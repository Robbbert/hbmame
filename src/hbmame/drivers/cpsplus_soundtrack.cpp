// license:BSD-3-Clause
// copyright-holders:strygo
/***************************************************************************

    CPS+ 2.0 soundtrack host for CPS-1, CPS-1.5 and CPS-2 boards.

    Bus events reach the contract in emulated order. Everything the machine
    can see changes from a bus access, a frame or a timer, never from the
    sound stream: the stream only renders the recording.

***************************************************************************/

#include "emu.h"
#include "cpsplus_soundtrack.h"

#define CPSPLUS2_NO_FOLDER_SOURCE
#include "cpsplus2_audio.h"

#include "config.h"
#include "emuopts.h"
#include "fileio.h"

#include "util/language.h"
#include "util/xmlfile.h"

#include <algorithm>


DEFINE_DEVICE_TYPE(CPSPLUS_SOUNDTRACK, cpsplus_soundtrack_device, "cpsplus_soundtrack", "CPS+ Soundtrack")

namespace {

// Pack Volume steps (V1) in contract order.
unsigned const s_percent[4] = { 100, 125, 150, 75 };

// A pack read through the emulator's file layer.
class file_blob : public cpsplus2::Blob
{
public:
	file_blob(std::unique_ptr<emu_file> &&file) : m_file(std::move(file)), m_size(m_file->size()) { }

	virtual u64 size() const override { return m_size; }

	virtual size_t read(u64 offset, u8 *dst, size_t length) override
	{
		if (offset >= m_size || m_file->seek(offset, SEEK_SET))
			return 0;
		return m_file->read(dst, u32(std::min<u64>(length, m_size - offset)));
	}

private:
	std::unique_ptr<emu_file> m_file;
	u64 m_size;
};

// The .cpk files on the soundtrack search path. A name found in more than
// one folder is the first folder's file.
class search_source : public cpsplus2::Source
{
public:
	search_source(std::string const &path) : m_path(path) { }

	virtual std::vector<std::string> names() override
	{
		std::vector<std::string> result;
		file_enumerator found(m_path);
		while (osd::directory::entry const *entry = found.next())
		{
			if (entry->type == osd::directory::entry::entry_type::FILE && cpsplus2::is_pack_name(entry->name))
				result.emplace_back(entry->name);
		}
		std::sort(result.begin(), result.end());
		result.erase(std::unique(result.begin(), result.end()), result.end());
		return result;
	}

	virtual std::unique_ptr<cpsplus2::Blob> open(std::string const &name) override
	{
		auto file = std::make_unique<emu_file>(m_path, OPEN_FLAG_READ);
		if (file->open(name))
			return nullptr;
		return std::make_unique<file_blob>(std::move(file));
	}

private:
	std::string m_path;
};

} // anonymous namespace


cpsplus_soundtrack_device::cpsplus_soundtrack_device(machine_config const &mconfig, char const *tag, device_t *owner, u32 clock)
	: device_t(mconfig, CPSPLUS_SOUNDTRACK, tag, owner, clock)
	, device_sound_interface(mconfig, *this)
	, device_soundtrack_interface(mconfig, *this)
	, m_session(std::make_unique<cpsplus2::Session>())
{
	static_assert(sizeof(m_state) == cpsplus2::Session::STATE_SIZE, "state size");
	std::fill(std::begin(m_state), std::end(m_state), 0);
	std::fill(std::begin(m_inject_address), std::end(m_inject_address), 0);
	std::fill(std::begin(m_inject_value), std::end(m_inject_value), 0);
}

cpsplus_soundtrack_device::~cpsplus_soundtrack_device()
{
}

void cpsplus_soundtrack_device::device_start()
{
	// The stream and the state always exist so that save states keep one layout.
	m_stream = stream_alloc(0, 2, 48000);
	m_inject_timer = timer_alloc(FUNC(cpsplus_soundtrack_device::inject), this);
	save_item(NAME(m_state));
	save_item(NAME(m_inject_count));
	save_item(NAME(m_inject_address));
	save_item(NAME(m_inject_value));
	machine().configuration().config_register("soundtrack",
			configuration_manager::load_delegate(&cpsplus_soundtrack_device::config_load, this),
			configuration_manager::save_delegate(&cpsplus_soundtrack_device::config_save, this));

	// Input recordings must replay exactly: no packs while recording or playing back.
	if (*machine().options().playback() || *machine().options().record())
		return;

	search_source source(machine().options().soundtrack_path());
	m_live = m_session->open(source, machine().system().name, m_family, 48000);
	report();
	if (m_live)
		install_taps();

	machine().add_notifier(MACHINE_NOTIFY_FRAME, machine_notify_delegate(&cpsplus_soundtrack_device::frame, this));
	machine().add_notifier(MACHINE_NOTIFY_PAUSE, machine_notify_delegate(&cpsplus_soundtrack_device::pause, this));
	machine().add_notifier(MACHINE_NOTIFY_RESUME, machine_notify_delegate(&cpsplus_soundtrack_device::resume, this));
}

// Every file and slot reason goes to the log. Packs that claim this set and
// were refused are also shown on screen once the machine runs.
void cpsplus_soundtrack_device::report()
{
	cpsplus2::Session const &s = *m_session;
	bool ours = !s.rejected.empty();
	for (auto const &r : s.rejected_files)
	{
		osd_printf_warning("CPS+ rejected %s (%s)\n", r.first, r.second);
		ours = ours || r.second[0] == 'B';   // the binding rules judge claims for this set
	}
	for (auto const &r : s.rejected)
		osd_printf_warning("CPS+ rejected slot %d (%s)\n", r.first, r.second);
	for (auto const &c : s.choices)
		osd_printf_verbose("CPS+ slot %d: %s (%s)\n", c.key, c.title, c.file);
	if (m_live && s.choices.empty())
		osd_printf_verbose("CPS+ device present with no admitted slot\n");
	m_notice = ours;
}

void cpsplus_soundtrack_device::install_taps()
{
	cpsplus2::Session &s = *m_session;
	address_space &main = subdevice<cpu_device>("^maincpu")->space(AS_PROGRAM);
	if (!s.choices.empty())
	{
		address_space &sound = subdevice<cpu_device>("^audiocpu")->space(AS_PROGRAM);
		if (m_family == CPS1)
		{
			// The Z80 reads the presented, blocked or game byte (X13, X6).
			m_latch_tap = sound.install_read_tap(0xf008, 0xf008, "cpsplus_latch",
					[this] (offs_t, u8 &data, u8) { data = m_session->host.z80(); });
		}
		else
		{
			m_shared = static_cast<u8 *>(memshare("^qsound_ram1")->ptr());
			u32 const home = cpsplus2::default_mailbox(m_family);
			u32 const first = 0xc000 + ((s.launcher.effective_mailbox() - home) >> 1);
			// A tap runs before the bus stores its own write, so an injection
			// released here would be overwritten: queue it for a timer.
			s.host.poke = [this] (u32 address, u8 value) { queue_injection(address, value); };
			// The sound CPU's acknowledge and counter writes.
			m_sound_tap = sound.install_write_tap(first, first + 15, "cpsplus_mailbox",
					[this, home] (offs_t offset, u8 &data, u8)
					{
						if (machine().side_effects_disabled())
							return;
						m_stream->update();
						m_session->host.sound_write(home + 2 * (offset - 0xc000) + 1, data);
					});
		}
	}
	if (s.has_device())
	{
		main.install_readwrite_handler(cpsplus2::PORT, cpsplus2::PORT + 0x1f,
				read16s_delegate(*this, FUNC(cpsplus_soundtrack_device::port_r)),
				write16s_delegate(*this, FUNC(cpsplus_soundtrack_device::port_w)));
		m_probe_write = main.install_write_tap(cpsplus2::PROBE, cpsplus2::PROBE + 1, "cpsplus_probe_w",
				[this] (offs_t, u16 &data, u16 mask)
				{
					if (!machine().side_effects_disabled())
						m_session->device.probe(true, data, mask == 0xffff ? 2 : 1);
				});
		m_probe_read = main.install_read_tap(cpsplus2::PROBE, cpsplus2::PROBE + 1, "cpsplus_probe_r",
				[this] (offs_t, u16 &data, u16 mask)
				{
					if (machine().side_effects_disabled())
						return;
					bool answered = false;
					u16 const value = m_session->device.probe(false, 0, mask == 0xffff ? 2 : 1, &answered);
					if (answered)
						data = value;
				});
	}
}

void cpsplus_soundtrack_device::device_reset()
{
	if (!m_live)
		return;
	m_stream->update();
	m_inject_count = 0;
	m_inject_timer->adjust(attotime::never);
	// X18: failed slots return, media lost clears, the selection stays.
	m_session->reset();
	// machine().paused() is also true while the machine resets; only the
	// user's pause (the notifiers) pauses the host.
	m_session->host.pause(m_user_paused);
	// Without configuration files (-noreadconfig) no FINAL load arrives.
	if (!m_chosen)
		apply_choice();
}

void cpsplus_soundtrack_device::device_pre_save()
{
	if (m_live)
		m_session->save(m_state);
}

void cpsplus_soundtrack_device::device_post_load()
{
	if (!m_live)
		return;
	m_session->load(m_state);
	m_session->host.paused = m_user_paused;
}

bool cpsplus_soundtrack_device::qsound_write(offs_t index, u8 data)
{
	if (!m_live || machine().side_effects_disabled())
		return true;
	m_stream->update();
	return m_session->host.game_write(cpsplus2::default_mailbox(m_family) + 2 * index + 1, data) != 0;
}

void cpsplus_soundtrack_device::latch_write(u8 data)
{
	if (!m_live || machine().side_effects_disabled())
		return;
	m_stream->update();
	m_session->host.game_write(cpsplus2::default_mailbox(m_family) + 1, data);
}

void cpsplus_soundtrack_device::queue_injection(u32 address, u8 value)
{
	if (m_inject_count < MAX_INJECT)
	{
		m_inject_address[m_inject_count] = address;
		m_inject_value[m_inject_count] = value;
		++m_inject_count;
	}
	m_inject_timer->adjust(attotime::zero);
}

// Runs once the bus access that released the injection has completed.
TIMER_CALLBACK_MEMBER(cpsplus_soundtrack_device::inject)
{
	u32 const home = cpsplus2::default_mailbox(m_family);
	for (u32 i = 0; i < m_inject_count; ++i)
		m_shared[(m_inject_address[i] - home) >> 1] = m_inject_value[i];
	m_inject_count = 0;
}

void cpsplus_soundtrack_device::frame()
{
	if (m_notice)
	{
		m_notice = false;
		machine().popmessage(_("Soundtrack packs for %s were rejected (see the log)"), machine().system().name);
	}
	if (!m_live || machine().paused())
		return;
	// The recording's end and failed pages found while rendering arrive here.
	m_stream->update();
	m_session->frame();
}

void cpsplus_soundtrack_device::pause()
{
	if (!m_live)
		return;
	m_user_paused = true;
	m_stream->update();
	m_session->host.pause(true);
}

void cpsplus_soundtrack_device::resume()
{
	if (!m_live)
		return;
	m_user_paused = false;
	m_stream->update();
	m_session->host.pause(false);
}

u16 cpsplus_soundtrack_device::port_r(offs_t offset, u16 mem_mask)
{
	// Reads change nothing. A debugger or Lua access (side effects disabled)
	// sees the whole register, so a byte dump shows its value.
	if (mem_mask == 0xffff || machine().side_effects_disabled())
		return m_session->device.read(offset * 2, 2);
	// A CPU byte read returns the contract's byte in whichever lane it reads.
	u16 const b = m_session->device.read(offset * 2, 1) & 0xff;
	return b << 8 | b;
}

void cpsplus_soundtrack_device::port_w(offs_t offset, u16 data, u16 mem_mask)
{
	if (machine().side_effects_disabled())
		return;
	m_session->device.write(offset * 2, data, mem_mask == 0xffff ? 2 : 1);
}

void cpsplus_soundtrack_device::sound_stream_update(sound_stream &stream)
{
	int const n = stream.samples();
	if (!m_live || !n)
	{
		stream.fill(0, 0);
		stream.fill(1, 0);
		return;
	}
	m_mix.assign(size_t(n) * 2, 0);
	m_session->render(m_mix.data(), n);
	for (int i = 0; i < n; ++i)
	{
		stream.put(0, i, m_mix[2 * i] / 32768.0f);
		stream.put(1, i, m_mix[2 * i + 1] / 32768.0f);
	}
}

// ------------------------------------------------------------------ menu --
int cpsplus_soundtrack_device::key_of(unsigned choice) const
{
	return (choice && choice <= m_session->choices.size()) ? m_session->choices[choice - 1].key : 0;
}

bool cpsplus_soundtrack_device::soundtrack_active() const
{
	return m_live && !m_session->choices.empty();
}

unsigned cpsplus_soundtrack_device::soundtrack_count() const
{
	// A companion recording plays automatically and has no menu.
	return (m_live && !m_session->automatic()) ? unsigned(m_session->choices.size()) + 1 : 1;
}

std::string cpsplus_soundtrack_device::soundtrack_name(unsigned choice) const
{
	return choice ? m_session->choices[choice - 1].title : "Original";
}

bool cpsplus_soundtrack_device::soundtrack_available(unsigned choice) const
{
	return !choice || !m_session->host.failed.count(key_of(choice));
}

unsigned cpsplus_soundtrack_device::selected_soundtrack() const
{
	int const key = m_session->shown_key();
	for (unsigned i = 0; i < m_session->choices.size(); ++i)
		if (m_session->choices[i].key == key)
			return i + 1;
	return 0;
}

void cpsplus_soundtrack_device::select_soundtrack(unsigned choice)
{
	if (!m_live)
		return;
	m_session->select(key_of(choice));
	m_preference = (choice && choice <= m_session->choices.size()) ? m_session->choices[choice - 1].recording : 0;
}

unsigned cpsplus_soundtrack_device::pack_volume() const
{
	return s_percent[m_session->pack_volume_step & 3];
}

void cpsplus_soundtrack_device::set_pack_volume(unsigned percent)
{
	for (unsigned i = 0; i < 4; ++i)
	{
		if (s_percent[i] == percent)
		{
			if (m_stream)
				m_stream->update();
			m_session->pack_volume_step = i;
		}
	}
}

// The saved choice is a recording ID (0 Original), so installing another pack
// does not move it; -soundtrack (a menu slot) overrides it.
void cpsplus_soundtrack_device::config_load(config_type type, config_level level, util::xml::data_node const *node)
{
	if (type == config_type::SYSTEM && node)
	{
		m_preference = node->get_attribute_int("recording", -1);
		set_pack_volume(node->get_attribute_int("volume", 100));
	}
	if (type == config_type::FINAL)
		apply_choice();
}

// The starting choice: -soundtrack, else the saved recording, else Original.
void cpsplus_soundtrack_device::apply_choice()
{
	m_chosen = true;
	if (!m_live || m_session->choices.empty() || m_session->automatic())
		return;
	std::string const option = machine().options().soundtrack();
	if (option == "original")
	{
		m_session->select(0);
		return;
	}
	if (!option.empty())
	{
		char *end = nullptr;
		long const key = strtol(option.c_str(), &end, 10);
		for (auto const &c : m_session->choices)
		{
			if (*end == 0 && option[0] != '-' && c.key == key)
			{
				m_session->select(c.key);
				return;
			}
		}
		osd_printf_warning("CPS+ soundtrack option '%s' is not an available menu slot, using Original\n", option);
		return;
	}
	if (m_preference <= 0)
		return;
	for (auto const &c : m_session->choices)
	{
		if (c.recording == m_preference)
		{
			m_session->select(c.key);
			return;
		}
	}
	osd_printf_verbose("CPS+ saved soundtrack (recording %d) not installed, using Original\n", m_preference);
}

void cpsplus_soundtrack_device::config_save(config_type type, util::xml::data_node *node)
{
	if (type != config_type::SYSTEM || !node)
		return;
	if (m_preference >= 0)
		node->set_attribute_int("recording", m_preference);
	if (pack_volume() != 100)
		node->set_attribute_int("volume", pack_volume());
}

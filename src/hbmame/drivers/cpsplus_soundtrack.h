// license:BSD-3-Clause
// copyright-holders:strygo
/***************************************************************************

    CPS+ 2.0 soundtrack host for CPS-1, CPS-1.5 and CPS-2 boards.

    Each pack lists the sets it supports.

***************************************************************************/
#ifndef MAME_HBMAME_DRIVERS_CPSPLUS_SOUNDTRACK_H
#define MAME_HBMAME_DRIVERS_CPSPLUS_SOUNDTRACK_H

#pragma once

#include "disoundtrack.h"

namespace cpsplus2 { class Session; }

class cpsplus_soundtrack_device : public device_t, public device_sound_interface, public device_soundtrack_interface
{
public:
	enum { CPS1 = 1, CPS15 = 2, CPS2 = 3 };

	cpsplus_soundtrack_device(machine_config const &mconfig, char const *tag, device_t *owner, u32 clock = 0);
	~cpsplus_soundtrack_device();

	// The board family whose sound bus the driver forwards.
	cpsplus_soundtrack_device &set_family(int family) { m_family = family; return *this; }

	// A 68000 byte write to QSound shared RAM (word index). Returns whether
	// the byte reaches shared RAM.
	bool qsound_write(offs_t index, u8 data);
	// A 68000 write to the CPS-1 sound latch.
	void latch_write(u8 data);

	// device_soundtrack_interface
	virtual bool soundtrack_active() const override;
	virtual unsigned soundtrack_count() const override;
	virtual std::string soundtrack_name(unsigned choice) const override;
	virtual bool soundtrack_available(unsigned choice) const override;
	virtual unsigned selected_soundtrack() const override;
	virtual void select_soundtrack(unsigned choice) override;
	virtual unsigned pack_volume() const override;
	virtual void set_pack_volume(unsigned percent) override;

protected:
	virtual void device_start() override ATTR_COLD;
	virtual void device_reset() override ATTR_COLD;
	virtual void device_pre_save() override ATTR_COLD;
	virtual void device_post_load() override ATTR_COLD;
	virtual void sound_stream_update(sound_stream &stream) override;

private:
	// Injected mailbox writes wait for the bus write that released them.
	static constexpr unsigned MAX_INJECT = 40;

	void install_taps();
	void report();
	void apply_choice();
	void frame();
	void pause();
	void resume();
	void queue_injection(u32 address, u8 value);
	TIMER_CALLBACK_MEMBER(inject);
	u16 port_r(offs_t offset, u16 mem_mask);
	void port_w(offs_t offset, u16 data, u16 mem_mask);
	void config_load(config_type type, config_level level, util::xml::data_node const *node);
	void config_save(config_type type, util::xml::data_node *node);
	int key_of(unsigned choice) const;

	std::unique_ptr<cpsplus2::Session> m_session;
	sound_stream *m_stream = nullptr;
	emu_timer *m_inject_timer = nullptr;
	int m_family = CPS2;
	bool m_live = false;        // a launcher was derived for this set and board
	u8 *m_shared = nullptr;
	int m_preference = -1;            // saved choice: recording ID, 0 Original, -1 none
	bool m_chosen = false;
	bool m_user_paused = false;
	bool m_notice = false;      // packs for this set were rejected: say so on screen
	memory_passthrough_handler m_latch_tap, m_sound_tap, m_probe_read, m_probe_write;
	std::vector<s16> m_mix;
	u8 m_state[1024];
	u32 m_inject_count = 0;
	u32 m_inject_address[MAX_INJECT];
	u8 m_inject_value[MAX_INJECT];
};

DECLARE_DEVICE_TYPE(CPSPLUS_SOUNDTRACK, cpsplus_soundtrack_device)

#endif // MAME_HBMAME_DRIVERS_CPSPLUS_SOUNDTRACK_H

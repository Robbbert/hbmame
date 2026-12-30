// license:BSD-3-Clause
// copyright-holders:strygo
/***************************************************************************

    CPS+ capacity extension to CPS-2.

    8 MiB program: the original encrypted 4 MiB window plus a plaintext
    4 MiB window at a00000..dfffff, for both data reads and opcode fetches.
    12 MiB program (selected by the size of the program region alone): two
    more plaintext read-only windows, E at e00000..feffff (region 800000)
    and F at 500000..5fffff (region a00000). Region 9f0000..9fffff and
    b00000..bfffff are unreachable padding. An 8 MiB set maps neither.
    64 MiB graphics: object-write alias A14 selects the extra 32 MiB;
    scroll attribute bit 9 selects that half after native bank mapping.
    256 KiB, 512 KiB or 1 MiB Z80 program/sequence ROM; up to 32 MiB QSound samples,
      with the original DSP and Z80 protocol.

    CPU/video clocks, palettes, priorities, object-list format, DSP program,
    sound voices and digital volume remain those of CPS-2. HLE and DSP are
    configurations of the same board, not separate capacity implementations.
    No external music-pack device is part of this implementation.

    Split off from cps2.cpp by Robbbert on 2026-12-24.

***************************************************************************/

#include "cps2.h"
#include "machine/bankdev.h"

namespace {

// qsound.h aliases the DSP type to HLE by default. Use the actual DSP type
// locally without changing the stock driver's finder or its configuration.
#pragma push_macro("qsound_device")
#undef qsound_device

class cps2plus_state : public cps2_state
{
public:
	cps2plus_state(const machine_config &mconfig, device_type type, const char *tag)
		: cps2_state(mconfig, type, tag)
		, m_qsound_dsp(*this, "qsound_dsp")
		, m_sample_rom(*this, "sample_rom")
		, m_objram1_ext(*this, "objram1_ext", OBJECT_ENTRIES, ENDIANNESS_LITTLE)
		, m_objram2_ext(*this, "objram2_ext", OBJECT_ENTRIES, ENDIANNESS_LITTLE)
		, m_objram_ext_latched(*this, "objram_ext_latched", OBJECT_ENTRIES, ENDIANNESS_LITTLE)
	{ }

	void cps2plus(machine_config &config);
	//void cps2plus_dsp(machine_config &config);
	void cps2plus_16(machine_config &config);
	//void cps2plus_16_dsp(machine_config &config);
	//void cps2plus_8(machine_config &config);
	//void cps2plus_8_dsp(machine_config &config);
	void init_cps2plus();

private:
	static constexpr u32 PROGRAM_SIZE = 0x800000;
	static constexpr u32 PROGRAM_SIZE_12M = 0xc00000; // adds CPU windows E and F
	static constexpr u32 ENCRYPTED_SIZE = 0x400000;
	static constexpr u32 GRAPHICS_SIZE = 0x4000000;
	static constexpr u32 OBJECT_TILE_BYTES = 128;
	static constexpr u32 SCROLL1_TILE_BYTES = 64; // two column-side views per 8x8 record
	static constexpr u32 SCROLL2_TILE_BYTES = OBJECT_TILE_BYTES;
	static constexpr u32 SCROLL3_TILE_BYTES = 4 * OBJECT_TILE_BYTES;
	static constexpr u32 OBJECT_ENTRIES = 0x2000 / 8;

	optional_device<qsound_device> m_qsound_dsp;
	required_device<address_map_bank_device> m_sample_rom;
	memory_share_creator<u8> m_objram1_ext;
	memory_share_creator<u8> m_objram2_ext;
	memory_share_creator<u8> m_objram_ext_latched;
	u32 m_sample_mask = 0x1ffffff; // immutable board configuration
	u8 m_sound_bank = 0;
	bool m_extended_sound_rom = false; // immutable ROM-board configuration
	bool m_sound_rom_1m = false; // 1 MiB sound program: 62 banks
	bool m_use_dsp = false; // address maps are built before device finders resolve

	void configure(machine_config &config, u8 sample_bits, bool dsp);
	void program_map(address_map &map);
	void opcodes_map(address_map &map);
	void sample_map(address_map &map);
	void sound_map(address_map &map);
	void sound_banksw_w(u8 data);
	u8 sound_status_r();
	void object_w(int window, u8 extension, offs_t offset, u16 data, u16 mem_mask);
	void objram1_w(offs_t offset, u16 data, u16 mem_mask = 0xffff);
	void objram1_alias_w(offs_t offset, u16 data, u16 mem_mask = 0xffff);
	void objram2_w(offs_t offset, u16 data, u16 mem_mask = 0xffff);
	void objram2_alias_w(offs_t offset, u16 data, u16 mem_mask = 0xffff);
	int cps2_scroll_code(cps2_scroll_layer layer, int code, int attr) const override;
	int cps2_sprite_code(int code, int index, int column, int row) const override;
	void cps2_objram_latch() override;
	void cps2_sound_gain(double gain) override;
	DECLARE_MACHINE_START(cps2plus);
	DECLARE_MACHINE_RESET(cps2plus);
};

#pragma push_macro("QSOUND")
#undef qsound_device
#undef QSOUND

void cps2plus_state::configure(machine_config &config, u8 sample_bits, bool dsp)
{
	cps2(config);
	m_sample_mask = (u32(1) << sample_bits) - 1;
	m_use_dsp = dsp;
	m_audiocpu->set_addrmap(AS_PROGRAM, &cps2plus_state::sound_map);
	m_maincpu->set_addrmap(AS_PROGRAM, &cps2plus_state::program_map);
	m_maincpu->set_addrmap(AS_OPCODES, &cps2plus_state::opcodes_map);
	MCFG_MACHINE_START_OVERRIDE(cps2plus_state, cps2plus)
	MCFG_MACHINE_RESET_OVERRIDE(cps2plus_state, cps2plus)

	// This is the board's sample-ROM address decoder. device_rom_interface
	// supports an external space; no change to the shared QSound devices is
	// needed. Explicit mirroring models unconnected address lines on controls.
	ADDRESS_MAP_BANK(config, m_sample_rom).set_options(ENDIANNESS_LITTLE, 8, 25);
	m_sample_rom->set_map(&cps2plus_state::sample_map);
	if (dsp)
	{
		config.device_remove("qsound");
		QSOUND(config, m_qsound_dsp);
		m_qsound_dsp->set_space(m_sample_rom, AS_PROGRAM);
		m_qsound_dsp->add_route(0, "lspeaker", 1.0);
		m_qsound_dsp->add_route(1, "rspeaker", 1.0);
	}
	else
		m_qsound->set_space(m_sample_rom, AS_PROGRAM);
}

void cps2plus_state::cps2plus(machine_config &config) { configure(config, 25, false); }
//void cps2plus_state::cps2plus_dsp(machine_config &config) { configure(config, 25, true); }
void cps2plus_state::cps2plus_16(machine_config &config) { configure(config, 24, false); }
//void cps2plus_state::cps2plus_16_dsp(machine_config &config) { configure(config, 24, true); }
//void cps2plus_state::cps2plus_8(machine_config &config) { configure(config, 23, false); }
//void cps2plus_state::cps2plus_8_dsp(machine_config &config) { configure(config, 23, true); }

void cps2plus_state::program_map(address_map &map)
{
	cps2_map(map);
	map(0xa00000, 0xdfffff).rom().region("maincpu", ENCRYPTED_SIZE);
	// A13 remains a mirror. A14 selects the entry's extension bit on writes.
	map(0x700000, 0x701fff).mirror(0x002000).rw(FUNC(cps2plus_state::cps2_objram1_r), FUNC(cps2plus_state::objram1_w));
	map(0x704000, 0x705fff).mirror(0x002000).rw(FUNC(cps2plus_state::cps2_objram1_r), FUNC(cps2plus_state::objram1_alias_w));
	map(0x708000, 0x709fff).mirror(0x002000).rw(FUNC(cps2plus_state::cps2_objram2_r), FUNC(cps2plus_state::objram2_w));
	map(0x70c000, 0x70dfff).mirror(0x002000).rw(FUNC(cps2plus_state::cps2_objram2_r), FUNC(cps2plus_state::objram2_alias_w));
}

void cps2plus_state::opcodes_map(address_map &map)
{
	decrypted_opcodes_map(map);
	map(0xa00000, 0xdfffff).rom().region("maincpu", ENCRYPTED_SIZE);
}

void cps2plus_state::sample_map(address_map &map)
{
	map(0, m_sample_mask).mirror(0x1ffffff ^ m_sample_mask).rom().region(":qsound", 0);
}

void cps2plus_state::sound_map(address_map &map)
{
	qsound_sub_map_common(map);
	map(0xd003, 0xd003).w(FUNC(cps2plus_state::sound_banksw_w));
	map(0xd007, 0xd007).r(FUNC(cps2plus_state::sound_status_r));
	if (m_use_dsp)
		map(0xd000, 0xd002).w(m_qsound_dsp, FUNC(qsound_device::qsound_w));
	else
		map(0xd000, 0xd002).w(m_qsound, FUNC(qsound_hle_device::qsound_w));
}

void cps2plus_state::sound_banksw_w(u8 data)
{
	if (!m_extended_sound_rom)
	{
		qsound_banksw_w(data);
		return;
	}
	// Bank 0 begins at linear ROM offset 0x8000. Banks 30/31 (512 KiB)
	// or 62/63 (1 MiB) are unpopulated: decode them to bank 0, never wrap
	// into fixed code.
	u8 const selected = data & (m_sound_rom_1m ? 0x3f : 0x1f);
	m_sound_bank = selected < (m_sound_rom_1m ? 62 : 30) ? selected : 0;
	membank("bank1")->set_entry(m_sound_bank);
}

u8 cps2plus_state::sound_status_r()
{
	u8 const status = m_use_dsp ? m_qsound_dsp->qsound_r() : m_qsound->qsound_r();
	return m_extended_sound_rom ? (status & 0x80) | (m_sound_rom_1m ? 0x40 : 0x60) | m_sound_bank : status;
}

void cps2plus_state::object_w(int window, u8 extension, offs_t offset, u16 data, u16 mem_mask)
{
	int const bank = (m_objram_bank & 1) ^ window;
	u16 *const ram = bank ? m_objram2.target() : m_objram1.target();
	COMBINE_DATA(&ram[offset]);
	(bank ? m_objram2_ext : m_objram1_ext)[offset >> 2] = extension;
}

void cps2plus_state::objram1_w(offs_t offset, u16 data, u16 mem_mask) { object_w(0, 0, offset, data, mem_mask); }
void cps2plus_state::objram1_alias_w(offs_t offset, u16 data, u16 mem_mask) { object_w(0, 1, offset, data, mem_mask); }
void cps2plus_state::objram2_w(offs_t offset, u16 data, u16 mem_mask) { object_w(1, 0, offset, data, mem_mask); }
void cps2plus_state::objram2_alias_w(offs_t offset, u16 data, u16 mem_mask) { object_w(1, 1, offset, data, mem_mask); }

void cps2plus_state::cps2_objram_latch()
{
	cps2_state::cps2_objram_latch();
	std::copy_n((cps2_objbase() == m_objram2.target() ? m_objram2_ext : m_objram1_ext).target(),
		OBJECT_ENTRIES, m_objram_ext_latched.target());
}

int cps2plus_state::cps2_scroll_code(cps2_scroll_layer layer, int code, int attr) const
{
	if (code < 0 || !BIT(attr, 9))
		return code;
	switch (layer)
	{
	case cps2_scroll_layer::SCROLL1: return code + GRAPHICS_SIZE / 2 / SCROLL1_TILE_BYTES;
	case cps2_scroll_layer::SCROLL2: return code + GRAPHICS_SIZE / 2 / SCROLL2_TILE_BYTES;
	case cps2_scroll_layer::SCROLL3: return code + GRAPHICS_SIZE / 2 / SCROLL3_TILE_BYTES;
	}
	return code;
}

int cps2plus_state::cps2_sprite_code(int, int index, int column, int row) const
{
	u16 const *const object = &m_cps2_buffered_obj[index * 4];
	// The native scanner expands the 16-bit row code, then wraps columns
	// within its low nibble. Bank wires remain those of the latched entry.
	u16 const row_code = object[2] + (row << 4);
	int const tile_code = (row_code & 0xfff0) | ((row_code + column) & 0x000f);
	return tile_code | ((object[1] & 0x6000) << 3) | (int(m_objram_ext_latched[index]) << 18);
}

void cps2plus_state::cps2_sound_gain(double gain)
{
	if (m_use_dsp)
	{
		m_qsound_dsp->set_output_gain(0, gain);
		m_qsound_dsp->set_output_gain(1, gain);
	}
	else
		cps2_state::cps2_sound_gain(gain);
}

MACHINE_START_MEMBER(cps2plus_state, cps2plus)
{
	MACHINE_START_CALL_MEMBER(cps2);
	if (memregion("maincpu")->bytes() == PROGRAM_SIZE_12M)
	{
		// The 12 MiB program board. Writes stay unmapped, as on the 4 MiB
		// extension; the windows hold plaintext for data and opcode reads.
		u8 *const program = memregion("maincpu")->base();
		for (int const spacenum : { AS_PROGRAM, AS_OPCODES })
		{
			address_space &space = m_maincpu->space(spacenum);
			space.install_rom(0xe00000, 0xfeffff, program + 0x800000);
			space.install_rom(0x500000, 0x5fffff, program + 0xa00000);
		}
	}
	u32 const sound_bytes = memregion("audiocpu")->bytes();
	// MAME's standard 0x50000 region includes the 0x8000 loading gap.
	// The expanded boards have exactly 0x80000 or 0x100000 linear bytes plus that gap.
	if (sound_bytes != QSOUND_SIZE && sound_bytes != 0x88000 && sound_bytes != 0x108000)
		fatalerror("cps2plus: expected standard, 512 KiB or 1 MiB sound ROM layout\n");
	m_extended_sound_rom = sound_bytes != QSOUND_SIZE;
	m_sound_rom_1m = sound_bytes == 0x108000;
	if (m_extended_sound_rom)
		membank("bank1")->configure_entries(0, m_sound_rom_1m ? 62 : 30, memregion("audiocpu")->base() + 0x10000, 0x4000);
	save_item(NAME(m_sound_bank));
	if (m_gfxdecode->gfx(2)->elements() != GRAPHICS_SIZE / OBJECT_TILE_BYTES)
		fatalerror("cps2plus: graphics decode must expose 64 MiB\n");
}

MACHINE_RESET_MEMBER(cps2plus_state, cps2plus)
{
	MACHINE_RESET_CALL_MEMBER(cps);
	m_sound_bank = 0;
	membank("bank1")->set_entry(0);
	std::fill_n(m_objram1_ext.target(), OBJECT_ENTRIES, 0);
	std::fill_n(m_objram2_ext.target(), OBJECT_ENTRIES, 0);
	std::fill_n(m_objram_ext_latched.target(), OBJECT_ENTRIES, 0);
}

void cps2plus_state::init_cps2plus()
{
	u32 const program = memregion("maincpu")->bytes();
	if ((program != PROGRAM_SIZE && program != PROGRAM_SIZE_12M) || memregion("gfx")->bytes() != GRAPHICS_SIZE)
		fatalerror("cps2plus: expected 8 or 12 MiB program and 64 MiB graphics\n");
	u32 const samples = memregion("qsound")->bytes();
	if ((samples != 0x800000 && samples != 0x1000000 && samples != 0x2000000) || samples <= m_sample_mask)
		fatalerror("cps2plus: sample region does not fit the configured address decoder\n");
	init_cps2crypt(ENCRYPTED_SIZE);
	init_cps2nc();
}

#pragma pop_macro("QSOUND")
#pragma pop_macro("qsound_device")

ROM_START( cybotsex )
	ROM_REGION( 0x800000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD_SWAP( "cybex.03", 0x0, 0x80000, CRC(509918ca) SHA1(e8bb8c977840e2b14b97233b49359bdc3099bf6e) )
	ROM_LOAD16_WORD_SWAP( "cybex.04", 0x80000, 0x80000, CRC(11dfc606) SHA1(4f3433aa5b59364ed4935ad35018029c2f6c6fa9) )
	ROM_LOAD16_WORD_SWAP( "cyb.05", 0x100000, 0x80000, CRC(ec40408e) SHA1(dd611c1708e7ef86e4f7cac4b7b0dff7baaee5ed) )
	ROM_LOAD16_WORD_SWAP( "cyb.06", 0x180000, 0x80000, CRC(1ad0bed2) SHA1(2ea005f3e73b05f8f0ec006cd9e95f7731a73897) )
	ROM_LOAD16_WORD_SWAP( "cyb.07", 0x200000, 0x80000, CRC(6245a39a) SHA1(4f607e733e2dea80211497522be6d0f09571928d) )
	ROM_LOAD16_WORD_SWAP( "cyb.08", 0x280000, 0x80000, CRC(4b48e223) SHA1(9714579a7a78b9716e44bca6c18bf1a93aa4e482) )
	ROM_LOAD16_WORD_SWAP( "cyb.09", 0x300000, 0x80000, CRC(e15238f6) SHA1(16abd92ebed921a6a7e8eac4b098dc61f7e5485c) )
	ROM_LOAD16_WORD_SWAP( "cybex.10", 0x380000, 0x80000, CRC(8cfbcc27) SHA1(0b7fde6a1181ef1e34feffd7c3c04e4ef265a792) )
	ROM_LOAD16_WORD_SWAP( "cybex.prg", 0x400000, 0x400000, CRC(adfc2c6a) SHA1(1edc65155f59db0cf0034b76fb0f300664778c03) )

	ROM_REGION( 0x4000000, "gfx", ROMREGION_ERASEFF )
	ROM_LOAD64_WORD( "cybex.13m", 0x0, 0x400000, CRC(c0e53c31) SHA1(606378cad5f5b33291e9639e4e1fbacbdda84052) )
	ROM_LOAD64_WORD( "cybex.15m", 0x2, 0x400000, CRC(28437e3f) SHA1(fc5f56182cba2dfea435b4a32ecd1cdf320cb5ee) )
	ROM_LOAD64_WORD( "cybex.17m", 0x4, 0x400000, CRC(b1c5db8c) SHA1(e75c5263415a1315638f9b7154fe1cd1200b9b2f) )
	ROM_LOAD64_WORD( "cybex.19m", 0x6, 0x400000, CRC(afcac21f) SHA1(8cb6c7f8e00eff92193e2856cde0605fb2e4401d) )
	ROM_LOAD64_WORD( "cybex.14m", 0x1000000, 0x400000, CRC(d34cf2ae) SHA1(577fce84a886accbcf5058e616f8328b295cff4b) )
	ROM_LOAD64_WORD( "cybex.16m", 0x1000002, 0x400000, CRC(edb473b0) SHA1(43bebbd8cc3f2fd0036fe90f716ba73c80c02e00) )
	ROM_LOAD64_WORD( "cybex.18m", 0x1000004, 0x400000, CRC(f8680b78) SHA1(a330dc266ac6805824bb63146d16405d929481fe) )
	ROM_LOAD64_WORD( "cybex.20m", 0x1000006, 0x400000, CRC(548f798f) SHA1(c10d1cce441e863962b66b0a13526037d1e9ab4f) )
	ROM_LOAD64_WORD( "cybex.21m", 0x2000000, 0x400000, CRC(fd3b19a8) SHA1(2c3140437c043f806782ac2719074230a532528a) )
	ROM_LOAD64_WORD( "cybex.23m", 0x2000002, 0x400000, CRC(85398ce4) SHA1(a95779ec49890c428dffd5a3ee5816da2c2f36e4) )
	ROM_LOAD64_WORD( "cybex.25m", 0x2000004, 0x400000, CRC(d0d0b89c) SHA1(94f5e8c3beef14d6ba91946a5baf99a79a27dff7) )
	ROM_LOAD64_WORD( "cybex.27m", 0x2000006, 0x400000, CRC(952e2367) SHA1(c28754f047e093c12087c014f11e5c28f99977d0) )
	ROM_LOAD64_WORD( "cybex.22m", 0x3000000, 0x400000, CRC(7d5b6975) SHA1(d92e064abb09a1a5a5f9f9ac6b165c82844668c8) )
	ROM_LOAD64_WORD( "cybex.24m", 0x3000002, 0x400000, CRC(7d5b6975) SHA1(d92e064abb09a1a5a5f9f9ac6b165c82844668c8) )
	ROM_LOAD64_WORD( "cybex.26m", 0x3000004, 0x400000, CRC(7d5b6975) SHA1(d92e064abb09a1a5a5f9f9ac6b165c82844668c8) )
	ROM_LOAD64_WORD( "cybex.28m", 0x3000006, 0x400000, CRC(7d5b6975) SHA1(d92e064abb09a1a5a5f9f9ac6b165c82844668c8) )

	ROM_REGION( QSOUND_SIZE, "audiocpu", 0 )
	ROM_LOAD( "cybex.01", 0x0, 0x8000, CRC(700711d5) SHA1(4ad4c11dd162894b563aaec50112e5656e9c4327) )
	ROM_CONTINUE( 0x10000, 0x18000 )
	ROM_LOAD( "cybex.02", 0x28000, 0x20000, CRC(82e5d79a) SHA1(5e99bd205e0ff29c9b117930217ceb628357e90f) )

	ROM_REGION( 0x2000000, "qsound", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD_SWAP( "cyb.11m", 0x0, 0x200000, CRC(362ccab2) SHA1(28e537067d4846f22657ee37166d18b8f05f4da1) )
	ROM_LOAD16_WORD_SWAP( "cyb.12m", 0x200000, 0x200000, CRC(7066e9cc) SHA1(eb6a9d4998b3311344d73bae88d661d81609c492) )
	ROM_LOAD16_WORD_SWAP( "cybex.q3", 0x400000, 0x200000, CRC(5860f5ce) SHA1(7421c64f5e7e1ce27cc290a61908cca2b0790317) )

	ROM_REGION( 0x20, "key", 0 )
	ROM_LOAD( "cybotsj.key", 0x0, 0x14, CRC(d4d560b7) SHA1(66f2d85a25140ab9071a0e192ee40e750381bffc) )
ROM_END

ROM_START( cybotsexj )
	ROM_REGION( 0x800000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD_SWAP( "cybexj.03", 0x0, 0x80000, CRC(ca74a44b) SHA1(ec1fd27bcfacd67aef7f06c3098be7ecf14f1cca) )
	ROM_LOAD16_WORD_SWAP( "cybexj.04", 0x80000, 0x80000, CRC(86b84938) SHA1(7b4e1d8f88185018c0e2b6499fc5f2aacd7b0aeb) )
	ROM_LOAD16_WORD_SWAP( "cyb.05", 0x100000, 0x80000, CRC(ec40408e) SHA1(dd611c1708e7ef86e4f7cac4b7b0dff7baaee5ed) )
	ROM_LOAD16_WORD_SWAP( "cyb.06", 0x180000, 0x80000, CRC(1ad0bed2) SHA1(2ea005f3e73b05f8f0ec006cd9e95f7731a73897) )
	ROM_LOAD16_WORD_SWAP( "cyb.07", 0x200000, 0x80000, CRC(6245a39a) SHA1(4f607e733e2dea80211497522be6d0f09571928d) )
	ROM_LOAD16_WORD_SWAP( "cyb.08", 0x280000, 0x80000, CRC(4b48e223) SHA1(9714579a7a78b9716e44bca6c18bf1a93aa4e482) )
	ROM_LOAD16_WORD_SWAP( "cyb.09", 0x300000, 0x80000, CRC(e15238f6) SHA1(16abd92ebed921a6a7e8eac4b098dc61f7e5485c) )
	ROM_LOAD16_WORD_SWAP( "cyb.10", 0x380000, 0x80000, CRC(75f4003b) SHA1(8a65026ae35247cda016ce85a34034c62b3aa1a6) )
	ROM_LOAD16_WORD_SWAP( "cybex.prg", 0x400000, 0x400000, CRC(adfc2c6a) SHA1(1edc65155f59db0cf0034b76fb0f300664778c03) )

	ROM_REGION( 0x4000000, "gfx", ROMREGION_ERASEFF )
	ROM_LOAD64_WORD( "cyb.13m", 0x0, 0x400000, CRC(f0dce192) SHA1(b743938dc8e772dc3f63ed88a4a54c34fffdba21) )
	ROM_LOAD64_WORD( "cyb.15m", 0x2, 0x400000, CRC(187aa39c) SHA1(80e3cf5c69f13343de667e1476bb716d45d3ff63) )
	ROM_LOAD64_WORD( "cyb.17m", 0x4, 0x400000, CRC(8a0e4b12) SHA1(40132f3cc79b0a74460ebd4e0d4ddbe240efc06f) )
	ROM_LOAD64_WORD( "cyb.19m", 0x6, 0x400000, CRC(34b62612) SHA1(154bbceb7d303a208abb1b2f3d507d5afacc71ed) )
	ROM_LOAD64_WORD( "cyb.14m", 0x1000000, 0x400000, CRC(c1537957) SHA1(bfb1cc6786277b94ce28bfd464e2bbb6f6d3486e) )
	ROM_LOAD64_WORD( "cyb.16m", 0x1000002, 0x400000, CRC(15349e86) SHA1(b0cde577d29a9f4e718b673c8645529ef0ababc9) )
	ROM_LOAD64_WORD( "cyb.18m", 0x1000004, 0x400000, CRC(d83e977d) SHA1(e03f4a120c95a2f476ffc8492bca85e0c5cea068) )
	ROM_LOAD64_WORD( "cyb.20m", 0x1000006, 0x400000, CRC(77cdad5c) SHA1(94d0cc5f05de4bc2d43977d91f887005dc10310c) )
	ROM_LOAD64_WORD( "cybex.21m", 0x2000000, 0x400000, CRC(fd3b19a8) SHA1(2c3140437c043f806782ac2719074230a532528a) )
	ROM_LOAD64_WORD( "cybex.23m", 0x2000002, 0x400000, CRC(85398ce4) SHA1(a95779ec49890c428dffd5a3ee5816da2c2f36e4) )
	ROM_LOAD64_WORD( "cybex.25m", 0x2000004, 0x400000, CRC(d0d0b89c) SHA1(94f5e8c3beef14d6ba91946a5baf99a79a27dff7) )
	ROM_LOAD64_WORD( "cybex.27m", 0x2000006, 0x400000, CRC(952e2367) SHA1(c28754f047e093c12087c014f11e5c28f99977d0) )
	ROM_LOAD64_WORD( "cybex.22m", 0x3000000, 0x400000, CRC(7d5b6975) SHA1(d92e064abb09a1a5a5f9f9ac6b165c82844668c8) )
	ROM_LOAD64_WORD( "cybex.24m", 0x3000002, 0x400000, CRC(7d5b6975) SHA1(d92e064abb09a1a5a5f9f9ac6b165c82844668c8) )
	ROM_LOAD64_WORD( "cybex.26m", 0x3000004, 0x400000, CRC(7d5b6975) SHA1(d92e064abb09a1a5a5f9f9ac6b165c82844668c8) )
	ROM_LOAD64_WORD( "cybex.28m", 0x3000006, 0x400000, CRC(7d5b6975) SHA1(d92e064abb09a1a5a5f9f9ac6b165c82844668c8) )

	ROM_REGION( QSOUND_SIZE, "audiocpu", 0 )
	ROM_LOAD( "cybex.01", 0x0, 0x8000, CRC(700711d5) SHA1(4ad4c11dd162894b563aaec50112e5656e9c4327) )
	ROM_CONTINUE( 0x10000, 0x18000 )
	ROM_LOAD( "cybex.02", 0x28000, 0x20000, CRC(82e5d79a) SHA1(5e99bd205e0ff29c9b117930217ceb628357e90f) )

	ROM_REGION( 0x2000000, "qsound", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD_SWAP( "cyb.11m", 0x0, 0x200000, CRC(362ccab2) SHA1(28e537067d4846f22657ee37166d18b8f05f4da1) )
	ROM_LOAD16_WORD_SWAP( "cyb.12m", 0x200000, 0x200000, CRC(7066e9cc) SHA1(eb6a9d4998b3311344d73bae88d661d81609c492) )
	ROM_LOAD16_WORD_SWAP( "cybex.q3", 0x400000, 0x200000, CRC(5860f5ce) SHA1(7421c64f5e7e1ce27cc290a61908cca2b0790317) )

	ROM_REGION( 0x20, "key", 0 )
	ROM_LOAD( "cybotsj.key", 0x0, 0x14, CRC(d4d560b7) SHA1(66f2d85a25140ab9071a0e192ee40e750381bffc) )
ROM_END


// Street Fighter Alpha / Zero 3 Upper backport
ROM_START( sfa3up )
	ROM_REGION( 0x800000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD_SWAP( "sz3upu.03c", 0x0, 0x80000, CRC(0d8e2d99) SHA1(f39156b6c8b9d4869cdc1d760a763732edf17cb8) )
	ROM_LOAD16_WORD_SWAP( "sz3upu.04c", 0x80000, 0x80000, CRC(d06abbf3) SHA1(3518be732d2ee4c80822bf6dc8cc8207ca8a0230) )
	ROM_LOAD16_WORD_SWAP( "sz3up.05c", 0x100000, 0x80000, CRC(e88579d0) SHA1(4fe08059aabf8f6526eb3090cc63caddf70181e0) )
	ROM_LOAD16_WORD_SWAP( "sz3up.06c", 0x180000, 0x80000, CRC(5d665555) SHA1(6ac1d1ce37c27c24e7d381928ed4cac871d27695) )
	ROM_LOAD16_WORD_SWAP( "sz3up.07c", 0x200000, 0x80000, CRC(1c11e502) SHA1(cb453a18f47c7bddba4d70b4982de388be5ce592) )
	ROM_LOAD16_WORD_SWAP( "sz3upu.08c", 0x280000, 0x80000, CRC(5b028e0b) SHA1(e65bb66431578508276d04cb0e526fa60cbe00c8) )
	ROM_LOAD16_WORD_SWAP( "sz3upu.09c", 0x300000, 0x80000, CRC(0394abf5) SHA1(c9110927fe7933efa3a50d2915c44c3015d9e35e) )
	ROM_LOAD16_WORD_SWAP( "sz3upu.10b", 0x380000, 0x80000, CRC(5fb3fca5) SHA1(9d3acf156896629832acb329ae9db064db768a5b) )
	ROM_LOAD16_WORD_SWAP( "sz3upu.prg", 0x400000, 0x400000, CRC(b1681587) SHA1(72d75410cbb1247f9d9092a97dec14cd1cfbb079) )

	ROM_REGION( 0x4000000, "gfx", ROMREGION_ERASEFF )
	ROM_LOAD64_WORD( "sz3upu.13m", 0x0, 0x400000, CRC(56286fbb) SHA1(30e3349b271b60f32903a234d3d14f847e4aaaf8) )
	ROM_LOAD64_WORD( "sz3upu.15m", 0x2, 0x400000, CRC(469c21ed) SHA1(b9d44176972b5a52856fe5e1ccc5e9c0cf871894) )
	ROM_LOAD64_WORD( "sz3upu.17m", 0x4, 0x400000, CRC(b46d1918) SHA1(060d0ed41352f845f777c747b99d4657e3d52383) )
	ROM_LOAD64_WORD( "sz3upu.19m", 0x6, 0x400000, CRC(100318a4) SHA1(a35053d1da839b9b635c476360f6dedca686cdf0) )
	ROM_LOAD64_WORD( "sz3upu.14m", 0x1000000, 0x400000, CRC(a464b71e) SHA1(6f5575b75320142d522e11234c85ba90c156d58a) )
	ROM_LOAD64_WORD( "sz3upu.16m", 0x1000002, 0x400000, CRC(9c27b2d3) SHA1(e1c0ac01de3dce80f8465de708c910e35ceaca9c) )
	ROM_LOAD64_WORD( "sz3upu.18m", 0x1000004, 0x400000, CRC(a9b270ee) SHA1(5153feb9b4ee81a19d381a9ad5c5c017a1633de9) )
	ROM_LOAD64_WORD( "sz3upu.20m", 0x1000006, 0x400000, CRC(cfd45e7b) SHA1(0188fc44929c78dcd08ee769b5f1dea324e81fa9) )
	ROM_LOAD( "sz3upu.gfx", 0x2000000, 0x2000000, CRC(c694e046) SHA1(5b119cc20078e210887f7f273a47d31f1b3de159) )

	ROM_REGION( 0x88000, "audiocpu", 0 )
	ROM_LOAD( "sz3up.01", 0x0, 0x8000, CRC(4fee2b31) SHA1(1c382585244ae91d0d4b91deb1be44b52e1b4abe) )
	ROM_CONTINUE( 0x10000, 0x18000 )
	ROM_LOAD( "sz3up.02", 0x28000, 0x20000, CRC(fed1a62c) SHA1(54d055ccd3879c6d39936e6369ea01030c5962cb) )
	ROM_LOAD( "sz3up.z80", 0x48000, 0x40000, CRC(53c78b7b) SHA1(3a88b938c1cbd19024df2aa8f7943deb401d0fb2) )

	ROM_REGION( 0x2000000, "qsound", 0 )
	ROM_LOAD16_WORD_SWAP( "sz3.11m", 0x0, 0x400000, CRC(1c89eed1) SHA1(649a0b0a3eb72e2e69e9fb1ac51a58b70daa39f3) )
	ROM_LOAD16_WORD_SWAP( "sz3.12m", 0x400000, 0x400000, CRC(f392b13a) SHA1(fa04ce0370144a49bd1d5acd873eef87b0dc9d15) )
	ROM_LOAD( "sz3up.snd", 0x800000, 0x1800000, CRC(7a7a5e0f) SHA1(f41c46c1cd6f11a435778c47ca650021b21ade28) )

	ROM_REGION( 0x20, "key", 0 )
	ROM_LOAD( "sfz3j.key", 0x0, 0x14, CRC(d30cca8d) SHA1(b05869902d4d5968d5f79ed6165eb4b78e1ddcdd) )
ROM_END

ROM_START( sfz3up )
	ROM_REGION( 0x800000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD_SWAP( "sz3upj.03c", 0x0, 0x80000, CRC(eb909e69) SHA1(a257a3ae4dff32591b896b725d79224f3942f5d9) )
	ROM_LOAD16_WORD_SWAP( "sz3upj.04c", 0x80000, 0x80000, CRC(74ebcfce) SHA1(231463768d8d6848fbb38f9723e83592abedabd7) )
	ROM_LOAD16_WORD_SWAP( "sz3up.05c", 0x100000, 0x80000, CRC(e88579d0) SHA1(4fe08059aabf8f6526eb3090cc63caddf70181e0) )
	ROM_LOAD16_WORD_SWAP( "sz3up.06c", 0x180000, 0x80000, CRC(5d665555) SHA1(6ac1d1ce37c27c24e7d381928ed4cac871d27695) )
	ROM_LOAD16_WORD_SWAP( "sz3up.07c", 0x200000, 0x80000, CRC(1c11e502) SHA1(cb453a18f47c7bddba4d70b4982de388be5ce592) )
	ROM_LOAD16_WORD_SWAP( "sz3upj.08c", 0x280000, 0x80000, CRC(9cb37289) SHA1(2684b739a307614ddc712fb6d5ba59bb598a3b29) )
	ROM_LOAD16_WORD_SWAP( "sz3upj.09c", 0x300000, 0x80000, CRC(a9a0f960) SHA1(59ab021180c0f9f17f5a4088efddb1c87d3c69c5) )
	ROM_LOAD16_WORD_SWAP( "sz3upj.10b", 0x380000, 0x80000, CRC(520195f8) SHA1(68089f6b570c4a396c1bab2b80f2af67f69b8214) )
	ROM_LOAD16_WORD_SWAP( "sz3upj.prg", 0x400000, 0x400000, CRC(1e9d4726) SHA1(c51f65c61c46413a97391b908177a21c9388dd1c) )

	ROM_REGION( 0x4000000, "gfx", ROMREGION_ERASEFF )
	ROM_LOAD64_WORD( "sz3upj.13m", 0x0, 0x400000, CRC(68bdebdc) SHA1(bdfc18596b64dc22383683594a66961b7ba29860) )
	ROM_LOAD64_WORD( "sz3upj.15m", 0x2, 0x400000, CRC(b8356d62) SHA1(a75318abcb13bd0b00e35138f2ecf25169bf3a55) )
	ROM_LOAD64_WORD( "sz3upj.17m", 0x4, 0x400000, CRC(c3581f88) SHA1(64402a70a1804d31b95a1b933c0b098747b8bdfd) )
	ROM_LOAD64_WORD( "sz3upj.19m", 0x6, 0x400000, CRC(e81c21c8) SHA1(72de92ec0c0a732131760685e10fe0fe944f9e7f) )
	ROM_LOAD64_WORD( "sz3upj.14m", 0x1000000, 0x400000, CRC(6847af51) SHA1(a8c22b311f7d200bb56384db518755ea46715ff4) )
	ROM_LOAD64_WORD( "sz3upj.16m", 0x1000002, 0x400000, CRC(30aebde8) SHA1(0d85903abc3218cdd8ee17d052e6bb146a7998e6) )
	ROM_LOAD64_WORD( "sz3upj.18m", 0x1000004, 0x400000, CRC(4baa5f38) SHA1(3fbb4226d63d391f990cc6d8dd889cdb142ab3e9) )
	ROM_LOAD64_WORD( "sz3upj.20m", 0x1000006, 0x400000, CRC(eae82f1b) SHA1(a1e6485b93ad2cfca4fde62418a8c959930ba07c) )
	ROM_LOAD( "sz3upj.gfx", 0x2000000, 0x2000000, CRC(6b5c3364) SHA1(90572443dd2c375d72e282bf83a4edf57424a22c) )

	ROM_REGION( 0x88000, "audiocpu", 0 )
	ROM_LOAD( "sz3up.01", 0x0, 0x8000, CRC(4fee2b31) SHA1(1c382585244ae91d0d4b91deb1be44b52e1b4abe) )
	ROM_CONTINUE( 0x10000, 0x18000 )
	ROM_LOAD( "sz3up.02", 0x28000, 0x20000, CRC(fed1a62c) SHA1(54d055ccd3879c6d39936e6369ea01030c5962cb) )
	ROM_LOAD( "sz3up.z80", 0x48000, 0x40000, CRC(53c78b7b) SHA1(3a88b938c1cbd19024df2aa8f7943deb401d0fb2) )

	ROM_REGION( 0x2000000, "qsound", 0 )
	ROM_LOAD16_WORD_SWAP( "sz3.11m", 0x0, 0x400000, CRC(1c89eed1) SHA1(649a0b0a3eb72e2e69e9fb1ac51a58b70daa39f3) )
	ROM_LOAD16_WORD_SWAP( "sz3.12m", 0x400000, 0x400000, CRC(f392b13a) SHA1(fa04ce0370144a49bd1d5acd873eef87b0dc9d15) )
	ROM_LOAD( "sz3up.snd", 0x800000, 0x1800000, CRC(7a7a5e0f) SHA1(f41c46c1cd6f11a435778c47ca650021b21ade28) )

	ROM_REGION( 0x20, "key", 0 )
	ROM_LOAD( "sfz3j.key", 0x0, 0x14, CRC(d30cca8d) SHA1(b05869902d4d5968d5f79ed6165eb4b78e1ddcdd) )
ROM_END

ROM_START( sfa3max )
	ROM_REGION( 0xc00000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD_SWAP( "sz3max.03c", 0x0, 0x80000, CRC(dbd41e74) SHA1(bdf8ebbc08c611baeeab28941ce00a61c1c23a46) )
	ROM_LOAD16_WORD_SWAP( "sz3max.04c", 0x80000, 0x80000, CRC(c1359942) SHA1(7ef5b826b0a7301d636aadf702b33420cba1d01b) )
	ROM_LOAD16_WORD_SWAP( "sz3max.05c", 0x100000, 0x80000, CRC(d3bcaac1) SHA1(f1b7e1abb436cacae9ffb752b1f2af285228b82b) )
	ROM_LOAD16_WORD_SWAP( "sz3up.06c", 0x180000, 0x80000, CRC(5d665555) SHA1(6ac1d1ce37c27c24e7d381928ed4cac871d27695) )
	ROM_LOAD16_WORD_SWAP( "sz3up.07c", 0x200000, 0x80000, CRC(1c11e502) SHA1(cb453a18f47c7bddba4d70b4982de388be5ce592) )
	ROM_LOAD16_WORD_SWAP( "sz3upu.08c", 0x280000, 0x80000, CRC(5b028e0b) SHA1(e65bb66431578508276d04cb0e526fa60cbe00c8) )
	ROM_LOAD16_WORD_SWAP( "sz3max.09c", 0x300000, 0x80000, CRC(b7aef8b6) SHA1(a2c09e3a8add062d867d66abf7a81bcc6eb87694) )
	ROM_LOAD16_WORD_SWAP( "sz3max.10b", 0x380000, 0x80000, CRC(ebd06bf4) SHA1(6b9813e0b59de101d5d123851190a57e3e2cc1da) )
	ROM_LOAD16_WORD_SWAP( "sz3max.prg", 0x400000, 0x400000, CRC(6e7a9dae) SHA1(2a536a231f9a7e1e158a2a69c4be23899ddf76bc) )
	ROM_LOAD16_WORD_SWAP( "sz3max.win", 0x800000, 0x400000, CRC(a9f04d2b) SHA1(58a23ae29ee062a599d73fb0271499679f7d5306) )

	ROM_REGION( 0x4000000, "gfx", ROMREGION_ERASEFF )
	ROM_LOAD64_WORD( "sz3max.13m", 0x0, 0x400000, CRC(3535c0ff) SHA1(6a48655bc2afe722871e43e4c9e8e0cb5e4c1283) )
	ROM_LOAD64_WORD( "sz3max.15m", 0x2, 0x400000, CRC(a6fb72c8) SHA1(4252c3adc7771e94aeb0150f7706cf3c4b5eaea9) )
	ROM_LOAD64_WORD( "sz3max.17m", 0x4, 0x400000, CRC(159d2b32) SHA1(a7a73e31f504bc76fef857626011729aeafc189a) )
	ROM_LOAD64_WORD( "sz3max.19m", 0x6, 0x400000, CRC(469943a4) SHA1(7709c01a2e8badc087727179b058db6e378fefb4) )
	ROM_LOAD64_WORD( "sz3upu.14m", 0x1000000, 0x400000, CRC(a464b71e) SHA1(6f5575b75320142d522e11234c85ba90c156d58a) )
	ROM_LOAD64_WORD( "sz3upu.16m", 0x1000002, 0x400000, CRC(9c27b2d3) SHA1(e1c0ac01de3dce80f8465de708c910e35ceaca9c) )
	ROM_LOAD64_WORD( "sz3upu.18m", 0x1000004, 0x400000, CRC(a9b270ee) SHA1(5153feb9b4ee81a19d381a9ad5c5c017a1633de9) )
	ROM_LOAD64_WORD( "sz3upu.20m", 0x1000006, 0x400000, CRC(cfd45e7b) SHA1(0188fc44929c78dcd08ee769b5f1dea324e81fa9) )
	ROM_LOAD( "sz3max.gfx", 0x2000000, 0x2000000, CRC(cb2199e1) SHA1(c980de5a57f0c088d674b642886767c5bffa4a92) )

	ROM_REGION( 0x88000, "audiocpu", 0 )
	ROM_LOAD( "sz3max.01", 0x0, 0x8000, CRC(96aaa9db) SHA1(ea0022bf816544909e6aa5380c1ff15ba269ac46) )
	ROM_CONTINUE( 0x10000, 0x18000 )
	ROM_LOAD( "sz3up.02", 0x28000, 0x20000, CRC(fed1a62c) SHA1(54d055ccd3879c6d39936e6369ea01030c5962cb) )
	ROM_LOAD( "sz3max.z80", 0x48000, 0x40000, CRC(ede3db47) SHA1(1f7d4c386a9b36419e9902629144b3b95245b1c8) )

	ROM_REGION( 0x2000000, "qsound", 0 )
	ROM_LOAD16_WORD_SWAP( "sz3.11m", 0x0, 0x400000, CRC(1c89eed1) SHA1(649a0b0a3eb72e2e69e9fb1ac51a58b70daa39f3) )
	ROM_LOAD16_WORD_SWAP( "sz3.12m", 0x400000, 0x400000, CRC(f392b13a) SHA1(fa04ce0370144a49bd1d5acd873eef87b0dc9d15) )
	ROM_LOAD( "sz3max.snd", 0x800000, 0x1800000, CRC(6eef473a) SHA1(95f9d6cd6d0f65c53e1065b38450471345c6e6d6) )

	ROM_REGION( 0x20, "key", 0 )
	ROM_LOAD( "sfz3j.key", 0x0, 0x14, CRC(d30cca8d) SHA1(b05869902d4d5968d5f79ed6165eb4b78e1ddcdd) )
ROM_END

ROM_START( sfa3ex )
	ROM_REGION( 0xc00000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD_SWAP( "sz3ex.03c", 0x0, 0x80000, CRC(a2493b3e) SHA1(f06f9cc25ebfd8e1a9a9be951a053190e1ab512e) )
	ROM_LOAD16_WORD_SWAP( "sz3ex.04c", 0x80000, 0x80000, CRC(ef814a92) SHA1(10102e1bcb19f0f92c97b62d21bcfddc56155fed) )
	ROM_LOAD16_WORD_SWAP( "sz3ex.05c", 0x100000, 0x80000, CRC(cdd2e3ef) SHA1(350b76acc47335c2fc3359cc2996f3383bbba9c3) )
	ROM_LOAD16_WORD_SWAP( "sz3up.06c", 0x180000, 0x80000, CRC(5d665555) SHA1(6ac1d1ce37c27c24e7d381928ed4cac871d27695) )
	ROM_LOAD16_WORD_SWAP( "sz3up.07c", 0x200000, 0x80000, CRC(1c11e502) SHA1(cb453a18f47c7bddba4d70b4982de388be5ce592) )
	ROM_LOAD16_WORD_SWAP( "sz3upu.08c", 0x280000, 0x80000, CRC(5b028e0b) SHA1(e65bb66431578508276d04cb0e526fa60cbe00c8) )
	ROM_LOAD16_WORD_SWAP( "sz3max.09c", 0x300000, 0x80000, CRC(b7aef8b6) SHA1(a2c09e3a8add062d867d66abf7a81bcc6eb87694) )
	ROM_LOAD16_WORD_SWAP( "sz3max.10b", 0x380000, 0x80000, CRC(ebd06bf4) SHA1(6b9813e0b59de101d5d123851190a57e3e2cc1da) )
	ROM_LOAD16_WORD_SWAP( "sz3ex.prg", 0x400000, 0x400000, CRC(01f56af5) SHA1(c4b5f61784daa80067e102a2918ed65abfc5302a) )
	ROM_LOAD16_WORD_SWAP( "sz3max.win", 0x800000, 0x400000, CRC(a9f04d2b) SHA1(58a23ae29ee062a599d73fb0271499679f7d5306) )

	ROM_REGION( 0x4000000, "gfx", ROMREGION_ERASEFF )
	ROM_LOAD64_WORD( "sz3ex.13m", 0x0, 0x400000, CRC(f230dc40) SHA1(ef137f95a6675d8e2aa3400c3bf84a59a8cbe9ae) )
	ROM_LOAD64_WORD( "sz3ex.15m", 0x2, 0x400000, CRC(16252379) SHA1(4bf9f55d4d8de691b71a3e505acfb1a891d3b1f5) )
	ROM_LOAD64_WORD( "sz3ex.17m", 0x4, 0x400000, CRC(7a429037) SHA1(ebc9fd02aa8f7f0f04f7aeaf7d569d10069d8c18) )
	ROM_LOAD64_WORD( "sz3ex.19m", 0x6, 0x400000, CRC(f9918534) SHA1(36e632bcec0dd02da260f26e922898e6e87e6054) )
	ROM_LOAD64_WORD( "sz3upu.14m", 0x1000000, 0x400000, CRC(a464b71e) SHA1(6f5575b75320142d522e11234c85ba90c156d58a) )
	ROM_LOAD64_WORD( "sz3upu.16m", 0x1000002, 0x400000, CRC(9c27b2d3) SHA1(e1c0ac01de3dce80f8465de708c910e35ceaca9c) )
	ROM_LOAD64_WORD( "sz3upu.18m", 0x1000004, 0x400000, CRC(a9b270ee) SHA1(5153feb9b4ee81a19d381a9ad5c5c017a1633de9) )
	ROM_LOAD64_WORD( "sz3upu.20m", 0x1000006, 0x400000, CRC(cfd45e7b) SHA1(0188fc44929c78dcd08ee769b5f1dea324e81fa9) )
	ROM_LOAD( "sz3ex.gfx", 0x2000000, 0x2000000, CRC(ca79f95a) SHA1(da9b908c69b2e9322856516883493defb00929c9) )

	ROM_REGION( 0x88000, "audiocpu", 0 )
	ROM_LOAD( "sz3ex.01", 0x0, 0x8000, CRC(71df1687) SHA1(8bf018ffdaaa7214f81c14275831174021074af5) )
	ROM_CONTINUE( 0x10000, 0x18000 )
	ROM_LOAD( "sz3ex.02", 0x28000, 0x20000, CRC(85f35068) SHA1(93f23f56917c3a53522545063c6cb2f066edc4c2) )
	ROM_LOAD( "sz3max.z80", 0x48000, 0x40000, CRC(ede3db47) SHA1(1f7d4c386a9b36419e9902629144b3b95245b1c8) )

	ROM_REGION( 0x2000000, "qsound", 0 )
	ROM_LOAD16_WORD_SWAP( "sz3ex.11m", 0x0, 0x400000, CRC(79e709a2) SHA1(5a159641352d367492a126c161d78fa7db053e09) )
	ROM_LOAD16_WORD_SWAP( "sz3ex.12m", 0x400000, 0x400000, CRC(3535ab78) SHA1(5da29c2c66719de20eea61a76ef013602870e76e) )
	ROM_LOAD( "sz3max.snd", 0x800000, 0x1800000, CRC(6eef473a) SHA1(95f9d6cd6d0f65c53e1065b38450471345c6e6d6) )

	ROM_REGION( 0x20, "key", 0 )
	ROM_LOAD( "sfz3j.key", 0x0, 0x14, CRC(d30cca8d) SHA1(b05869902d4d5968d5f79ed6165eb4b78e1ddcdd) )
ROM_END

ROM_START( sfz3exj )
	ROM_REGION( 0xc00000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD_SWAP( "sz3exj.03c", 0x0, 0x80000, CRC(3ddecd9b) SHA1(278f3b5435c4c2a66ee60541b72d3fb2ebeb17f1) )
	ROM_LOAD16_WORD_SWAP( "sz3exj.04c", 0x80000, 0x80000, CRC(033ea534) SHA1(32790f3b15b2470f771b958ad028561e2a47450c) )
	ROM_LOAD16_WORD_SWAP( "sz3ex.05c", 0x100000, 0x80000, CRC(cdd2e3ef) SHA1(350b76acc47335c2fc3359cc2996f3383bbba9c3) )
	ROM_LOAD16_WORD_SWAP( "sz3up.06c", 0x180000, 0x80000, CRC(5d665555) SHA1(6ac1d1ce37c27c24e7d381928ed4cac871d27695) )
	ROM_LOAD16_WORD_SWAP( "sz3up.07c", 0x200000, 0x80000, CRC(1c11e502) SHA1(cb453a18f47c7bddba4d70b4982de388be5ce592) )
	ROM_LOAD16_WORD_SWAP( "sz3upj.08c", 0x280000, 0x80000, CRC(9cb37289) SHA1(2684b739a307614ddc712fb6d5ba59bb598a3b29) )
	ROM_LOAD16_WORD_SWAP( "sz3dup.09c", 0x300000, 0x80000, CRC(a89c6229) SHA1(4332935a955df7a3c3ffa793041354151c4f22c0) )
	ROM_LOAD16_WORD_SWAP( "sz3dup.10b", 0x380000, 0x80000, CRC(b31c70c8) SHA1(c65c7495c153b85c02c97be7008951e7f482e59c) )
	ROM_LOAD16_WORD_SWAP( "sz3exj.prg", 0x400000, 0x400000, CRC(3a0eb962) SHA1(f6a2c46fb68c1e098eb7861f7f8c5ca99922f3ba) )
	ROM_LOAD16_WORD_SWAP( "sz3dup.win", 0x800000, 0x400000, CRC(c332a020) SHA1(7e25499de8f45410d6c5cfb4a9f95269a748aa59) )

	ROM_REGION( 0x4000000, "gfx", ROMREGION_ERASEFF )
	ROM_LOAD64_WORD( "sz3exj.13m", 0x0, 0x400000, CRC(b8c6f93c) SHA1(25ebe4e609e4077120c95b98475f68268fc1e0ac) )
	ROM_LOAD64_WORD( "sz3exj.15m", 0x2, 0x400000, CRC(5db84bd5) SHA1(2a6875036f0ee9685850862d8f4aa0693c73a5da) )
	ROM_LOAD64_WORD( "sz3exj.17m", 0x4, 0x400000, CRC(4fd2b535) SHA1(bacc6be7019bba87dfb01158e142b960d25a985a) )
	ROM_LOAD64_WORD( "sz3exj.19m", 0x6, 0x400000, CRC(9b3837a7) SHA1(868735359b7c03b13e767558a78d1f050a23ffd5) )
	ROM_LOAD64_WORD( "sz3upj.14m", 0x1000000, 0x400000, CRC(6847af51) SHA1(a8c22b311f7d200bb56384db518755ea46715ff4) )
	ROM_LOAD64_WORD( "sz3upj.16m", 0x1000002, 0x400000, CRC(30aebde8) SHA1(0d85903abc3218cdd8ee17d052e6bb146a7998e6) )
	ROM_LOAD64_WORD( "sz3upj.18m", 0x1000004, 0x400000, CRC(4baa5f38) SHA1(3fbb4226d63d391f990cc6d8dd889cdb142ab3e9) )
	ROM_LOAD64_WORD( "sz3upj.20m", 0x1000006, 0x400000, CRC(eae82f1b) SHA1(a1e6485b93ad2cfca4fde62418a8c959930ba07c) )
	ROM_LOAD( "sz3exj.gfx", 0x2000000, 0x2000000, CRC(cf6dd436) SHA1(aaa742ee5e7c64e2bf70d47011dfedbc510accf3) )

	ROM_REGION( 0x88000, "audiocpu", 0 )
	ROM_LOAD( "sz3exj.01", 0x0, 0x8000, CRC(68282005) SHA1(da9b579c9eadf201688cc4d19e8d38ebfa4d8592) )
	ROM_CONTINUE( 0x10000, 0x18000 )
	ROM_LOAD( "sz3exj.02", 0x28000, 0x20000, CRC(93060585) SHA1(2737d9f65ad57d86e9b36a22226ff25610e4fc9b) )
	ROM_LOAD( "sz3max.z80", 0x48000, 0x40000, CRC(ede3db47) SHA1(1f7d4c386a9b36419e9902629144b3b95245b1c8) )

	ROM_REGION( 0x2000000, "qsound", 0 )
	ROM_LOAD16_WORD_SWAP( "sz3exj.11m", 0x0, 0x400000, CRC(1e16d8e2) SHA1(5b85a526b5fb1df594b3fe316bbe14d329a18e7d) )
	ROM_LOAD16_WORD_SWAP( "sz3exj.12m", 0x400000, 0x400000, CRC(53129eeb) SHA1(ae4391e967e07347c52af7fe6b842c255e6f564f) )
	ROM_LOAD( "sz3max.snd", 0x800000, 0x1800000, CRC(6eef473a) SHA1(95f9d6cd6d0f65c53e1065b38450471345c6e6d6) )

	ROM_REGION( 0x20, "key", 0 )
	ROM_LOAD( "sfz3j.key", 0x0, 0x14, CRC(d30cca8d) SHA1(b05869902d4d5968d5f79ed6165eb4b78e1ddcdd) )
ROM_END

ROM_START( sfz3dup )
	ROM_REGION( 0xc00000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD_SWAP( "sz3dup.03c", 0x0, 0x80000, CRC(4443e8d1) SHA1(1900a4d03471ee6ce2b87f95ad7eb4aa04505d6f) )
	ROM_LOAD16_WORD_SWAP( "sz3dup.04c", 0x80000, 0x80000, CRC(2d8a76e4) SHA1(5a8a0dc1f88e37f7517e78bf5a5d346404858b7c) )
	ROM_LOAD16_WORD_SWAP( "sz3max.05c", 0x100000, 0x80000, CRC(d3bcaac1) SHA1(f1b7e1abb436cacae9ffb752b1f2af285228b82b) )
	ROM_LOAD16_WORD_SWAP( "sz3up.06c", 0x180000, 0x80000, CRC(5d665555) SHA1(6ac1d1ce37c27c24e7d381928ed4cac871d27695) )
	ROM_LOAD16_WORD_SWAP( "sz3up.07c", 0x200000, 0x80000, CRC(1c11e502) SHA1(cb453a18f47c7bddba4d70b4982de388be5ce592) )
	ROM_LOAD16_WORD_SWAP( "sz3upj.08c", 0x280000, 0x80000, CRC(9cb37289) SHA1(2684b739a307614ddc712fb6d5ba59bb598a3b29) )
	ROM_LOAD16_WORD_SWAP( "sz3dup.09c", 0x300000, 0x80000, CRC(a89c6229) SHA1(4332935a955df7a3c3ffa793041354151c4f22c0) )
	ROM_LOAD16_WORD_SWAP( "sz3dup.10b", 0x380000, 0x80000, CRC(b31c70c8) SHA1(c65c7495c153b85c02c97be7008951e7f482e59c) )
	ROM_LOAD16_WORD_SWAP( "sz3dup.prg", 0x400000, 0x400000, CRC(04b5e4dc) SHA1(0dca4b604d2a21c3d8c0a6578038d76dc1665f30) )
	ROM_LOAD16_WORD_SWAP( "sz3dup.win", 0x800000, 0x400000, CRC(c332a020) SHA1(7e25499de8f45410d6c5cfb4a9f95269a748aa59) )

	ROM_REGION( 0x4000000, "gfx", ROMREGION_ERASEFF )
	ROM_LOAD64_WORD( "sz3dup.13m", 0x0, 0x400000, CRC(7fc3e583) SHA1(9fb748fde4924fd769ac7cd8f63d274e3c94cd14) )
	ROM_LOAD64_WORD( "sz3dup.15m", 0x2, 0x400000, CRC(ed661a64) SHA1(443aaf56a1513f9414264fa7d5adb7eaf07a96c8) )
	ROM_LOAD64_WORD( "sz3dup.17m", 0x4, 0x400000, CRC(200d0e30) SHA1(402abdb58ecb2ee36b1f52a0dc5f7a97291a6594) )
	ROM_LOAD64_WORD( "sz3dup.19m", 0x6, 0x400000, CRC(2430f137) SHA1(d34546aec43a6400069472bab4677df8db2ce67d) )
	ROM_LOAD64_WORD( "sz3upj.14m", 0x1000000, 0x400000, CRC(6847af51) SHA1(a8c22b311f7d200bb56384db518755ea46715ff4) )
	ROM_LOAD64_WORD( "sz3upj.16m", 0x1000002, 0x400000, CRC(30aebde8) SHA1(0d85903abc3218cdd8ee17d052e6bb146a7998e6) )
	ROM_LOAD64_WORD( "sz3upj.18m", 0x1000004, 0x400000, CRC(4baa5f38) SHA1(3fbb4226d63d391f990cc6d8dd889cdb142ab3e9) )
	ROM_LOAD64_WORD( "sz3upj.20m", 0x1000006, 0x400000, CRC(eae82f1b) SHA1(a1e6485b93ad2cfca4fde62418a8c959930ba07c) )
	ROM_LOAD( "sz3dup.gfx", 0x2000000, 0x2000000, CRC(31159345) SHA1(8fd0cc32af04b9770fc7dbe71a8c1fb24d6056d3) )

	ROM_REGION( 0x88000, "audiocpu", 0 )
	ROM_LOAD( "sz3max.01", 0x0, 0x8000, CRC(96aaa9db) SHA1(ea0022bf816544909e6aa5380c1ff15ba269ac46) )
	ROM_CONTINUE( 0x10000, 0x18000 )
	ROM_LOAD( "sz3up.02", 0x28000, 0x20000, CRC(fed1a62c) SHA1(54d055ccd3879c6d39936e6369ea01030c5962cb) )
	ROM_LOAD( "sz3max.z80", 0x48000, 0x40000, CRC(ede3db47) SHA1(1f7d4c386a9b36419e9902629144b3b95245b1c8) )

	ROM_REGION( 0x2000000, "qsound", 0 )
	ROM_LOAD16_WORD_SWAP( "sz3.11m", 0x0, 0x400000, CRC(1c89eed1) SHA1(649a0b0a3eb72e2e69e9fb1ac51a58b70daa39f3) )
	ROM_LOAD16_WORD_SWAP( "sz3.12m", 0x400000, 0x400000, CRC(f392b13a) SHA1(fa04ce0370144a49bd1d5acd873eef87b0dc9d15) )
	ROM_LOAD( "sz3max.snd", 0x800000, 0x1800000, CRC(6eef473a) SHA1(95f9d6cd6d0f65c53e1065b38450471345c6e6d6) )

	ROM_REGION( 0x20, "key", 0 )
	ROM_LOAD( "sfz3j.key", 0x0, 0x14, CRC(d30cca8d) SHA1(b05869902d4d5968d5f79ed6165eb4b78e1ddcdd) )
ROM_END

ROM_START( hsf2ex )
	ROM_REGION( 0x800000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "hs2ex.03c", 0x0000000, 0x080000, CRC(63fffa26) SHA1(d4e0311d0e675d82d0b87c46f906db0badac6693) )
	ROM_LOAD16_WORD_SWAP( "hs2ex.04b", 0x0080000, 0x080000, CRC(b51f64a8) SHA1(6d0e57713e678475bf0e674959f4a3e3def22ce8) )
	ROM_LOAD16_WORD_SWAP( "hs2ex.05", 0x0100000, 0x080000, CRC(1d79426d) SHA1(625099ddc5c44f398e5ff6e2c4b4190c7054aecf) )
	ROM_LOAD16_WORD_SWAP( "hs2ex.06", 0x0180000, 0x080000, CRC(2e89d519) SHA1(85bb653c6190201ca6dc15cd21fbc6d2f08ce2b2) )
	ROM_LOAD16_WORD_SWAP( "hs2ex.07", 0x0200000, 0x080000, CRC(02a90db1) SHA1(17ffc8fad55c238b045fae861ef908a79d0425ed) )
	ROM_LOAD16_WORD_SWAP( "hs2ex.08", 0x0280000, 0x080000, CRC(ae2986bf) SHA1(8dfdf1d822774546e6f375d137b91922252c4e93) )
	ROM_LOAD16_WORD_SWAP( "hs2ex.09", 0x0300000, 0x080000, CRC(fb4b83ee) SHA1(e68151eff023682eaffa9926bfcc8ce7a672b256) )
	ROM_LOAD16_WORD_SWAP( "hs2ex.10", 0x0380000, 0x080000, CRC(232fc42b) SHA1(11a545238ef8e843ca5f719a9677d1fb7c2351ee) )
	ROM_LOAD16_WORD_SWAP( "hs2ex.full.prg", 0x0400000, 0x400000, CRC(730bc48f) SHA1(2ad6c61c87881281e02a30b1b607ab22b0d822a5) )

	ROM_REGION( 0x4000000, "gfx", 0 )
	ROM_LOAD64_WORD( "hs2ex.13m", 0x0000000, 0x800000, CRC(95048463) SHA1(9c3904d5f08fb676ef12a354b95341361b536afd) )
	ROM_LOAD64_WORD( "hs2ex.15m", 0x0000002, 0x800000, CRC(e4f0f320) SHA1(9b2adc258484497b2741264b8d199d1c7a96af7f) )
	ROM_LOAD64_WORD( "hs2ex.17m", 0x0000004, 0x800000, CRC(8c717b1c) SHA1(c97b770601e3d4411917cb10e1b46ac92b29e171) )
	ROM_LOAD64_WORD( "hs2ex.19m", 0x0000006, 0x800000, CRC(ba25ff1a) SHA1(37f0cdda1627cc7661966b9bca28d5e79558c720) )
	ROM_LOAD64_WORD( "hs2ex.14m", 0x2000000, 0x800000, CRC(300d1b51) SHA1(371e153065e3506a5b4883d3646107f93d21a47d) )
	ROM_LOAD64_WORD( "hs2ex.16m", 0x2000002, 0x800000, CRC(9c752993) SHA1(1d887e9fdbe5e7b31e40a48cfbe9baef109178b7) )
	ROM_LOAD64_WORD( "hs2ex.18m", 0x2000004, 0x800000, CRC(ba84afc6) SHA1(c7b19c175676891517064e7ae2452f9436b1d1b4) )
	ROM_LOAD64_WORD( "hs2ex.20m", 0x2000006, 0x800000, CRC(b9013450) SHA1(59eb95b815eb4dfef5cbfb24f804c4fbac0d4858) )

	ROM_REGION( QSOUND_SIZE, "audiocpu", 0 )
	ROM_LOAD( "hs2ex.01", 0x0000000, 0x008000, CRC(f25eb6dc) SHA1(050e963d9fae79acccb0bbef2454337fe1c5edcd) )
	ROM_CONTINUE( 0x10000, 0x18000 )
	ROM_LOAD( "hs2ex.02", 0x0028000, 0x020000, CRC(2062b482) SHA1(f80bd7414dca54eb6bddef105d8ba8c565e189db) )

	ROM_REGION( 0x1000000, "qsound", 0 )
	ROM_LOAD16_WORD_SWAP( "hs2ex.11m", 0x0000000, 0x800000, CRC(7a0d0285) SHA1(76d63aed07037bd50495ae648f75187671d2da36) )
	ROM_LOAD16_WORD_SWAP( "hs2ex.q3", 0x0800000, 0x800000, CRC(bfc7a971) SHA1(7045c6534ab8375c02ea5c6d533eb061cf5a7c29) )

	ROM_REGION( 0x20, "key", 0 )
	ROM_LOAD( "hsf2j.key", 0x0000000, 0x000014, CRC(19455a93) SHA1(925cee29b37cb7a4048383ac715ad96f83280d37) )
ROM_END

ROM_START( hsf2exj )
	ROM_REGION( 0x800000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "hs2exj.03c", 0x0000000, 0x080000, CRC(068c827e) SHA1(86fe74a16736bb33096ceb8a64f9e3c2f5c8acca) )
	ROM_LOAD16_WORD_SWAP( "hs2exj.04b", 0x0080000, 0x080000, CRC(72af19cc) SHA1(43a6336988d54a7da6b07130a90820f1eadf052a) )
	ROM_LOAD16_WORD_SWAP( "hs2exj.05", 0x0100000, 0x080000, CRC(c0747bd2) SHA1(8207e1d5eff60cc16cc1fc84ad3f4605c507679b) )
	ROM_LOAD16_WORD_SWAP( "hs2exj.06", 0x0180000, 0x080000, CRC(a0966882) SHA1(850adc7c403f7c3cb7c8aee0037de4036ae3d20f) )
	ROM_LOAD16_WORD_SWAP( "hs2exj.07", 0x0200000, 0x080000, CRC(0c1d0d7a) SHA1(532073fd7be1d87726fa4e299e72d63a7ab4f4ae) )
	ROM_LOAD16_WORD_SWAP( "hs2exj.08", 0x0280000, 0x080000, CRC(c7fd1976) SHA1(15e7ca86f2b34ccfb77267b823ca13235b8ce78e) )
	ROM_LOAD16_WORD_SWAP( "hs2exj.09", 0x0300000, 0x080000, CRC(2e0ea32e) SHA1(a0789419c9ec7124f00b5df015b3f7e3c9f4da9f) )
	ROM_LOAD16_WORD_SWAP( "hs2exj.10", 0x0380000, 0x080000, CRC(a1918d2f) SHA1(18079a5372da9bda0530b1de3d50a7d2a651de94) )
	ROM_LOAD16_WORD_SWAP( "hs2exj.full.prg", 0x0400000, 0x400000, CRC(231ae675) SHA1(2ed07bcbf8687c61742d126a22cf8183b15e25a5) )

	ROM_REGION( 0x4000000, "gfx", 0 )
	ROM_LOAD64_WORD( "hs2exj.13m", 0x0000000, 0x800000, CRC(96d0902e) SHA1(88a7ffb958f94fcde6270b456e8d5dfe85c42c77) )
	ROM_LOAD64_WORD( "hs2exj.15m", 0x0000002, 0x800000, CRC(f9b16b5b) SHA1(1e6bb4e72ce4e0c75c24b14ad12cd97e1c7309bc) )
	ROM_LOAD64_WORD( "hs2exj.17m", 0x0000004, 0x800000, CRC(0d34540f) SHA1(ed9427a61ce742edc1149b4e4be062a6b11c93da) )
	ROM_LOAD64_WORD( "hs2exj.19m", 0x0000006, 0x800000, CRC(1e378ffb) SHA1(4f049757e7c8b6ce1a782fe7b9168e3ae419a645) )
	ROM_LOAD64_WORD( "hs2exj.14m", 0x2000000, 0x800000, CRC(9c7a716a) SHA1(2381c31d4497931b850dd35436fbf7dde9bbf617) )
	ROM_LOAD64_WORD( "hs2exj.16m", 0x2000002, 0x800000, CRC(c45f274d) SHA1(05829d38800e66ef54f219bfc2b9a47836dd06b9) )
	ROM_LOAD64_WORD( "hs2exj.18m", 0x2000004, 0x800000, CRC(84692acd) SHA1(08f2370f53c9b4265319b57f068dc59f19c39025) )
	ROM_LOAD64_WORD( "hs2exj.20m", 0x2000006, 0x800000, CRC(4fd8def7) SHA1(950ca5a153591b0751c5dd9f3e5097bd71110807) )

	ROM_REGION( QSOUND_SIZE, "audiocpu", 0 )
	ROM_LOAD( "hs2exj.01", 0x0000000, 0x008000, CRC(aa05b0cc) SHA1(c5c2c951e40fc3bfa8c866718cfa842652a3b0c3) )
	ROM_CONTINUE( 0x10000, 0x18000 )
	ROM_LOAD( "hs2exj.02", 0x0028000, 0x020000, CRC(8ddddd60) SHA1(6c9e4119e83dd4ffd3a53711d2142fe635a51f12) )

	ROM_REGION( 0x1000000, "qsound", 0 )
	ROM_LOAD16_WORD_SWAP( "hs2ex.11m", 0x0000000, 0x800000, CRC(7a0d0285) SHA1(76d63aed07037bd50495ae648f75187671d2da36) )
	ROM_LOAD16_WORD_SWAP( "hs2exj.q3", 0x0800000, 0x800000, CRC(cdd9e6a2) SHA1(85ad6883eb2fe920f661bc9ebaaf2f45ea8241b1) )

	ROM_REGION( 0x20, "key", 0 )
	ROM_LOAD( "hsf2j.key", 0x0000000, 0x000014, CRC(19455a93) SHA1(925cee29b37cb7a4048383ac715ad96f83280d37) )
ROM_END

ROM_START( dstlkcex )
	ROM_REGION( 0xc00000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "dcex.03", 0x0000000, 0x080000, CRC(c97cfbfe) SHA1(e90d622f2cfc8f68bdd17d66c21d88660f7105b3) )
	ROM_LOAD16_WORD_SWAP( "dcex.04", 0x0080000, 0x080000, CRC(84d341f8) SHA1(0665370baabece104b533487bcb558278bd84b51) )
	ROM_LOAD16_WORD_SWAP( "dcex.05", 0x0100000, 0x080000, CRC(5fbed75f) SHA1(d3a2e9b8524d1e2d8ddd7df6cdc674b913278eab) )
	ROM_LOAD16_WORD_SWAP( "dcex.06", 0x0180000, 0x080000, CRC(253b76ef) SHA1(8ae803037f6036eec7628b5e903bba0ed38eda20) )
	ROM_LOAD16_WORD_SWAP( "vs2j.07", 0x0200000, 0x080000, CRC(8f885809) SHA1(69dac07e1f483b6478f792d20a137d6a081fbea3) )
	ROM_LOAD16_WORD_SWAP( "dcex.08", 0x0280000, 0x080000, CRC(44f0ac2a) SHA1(e40efa88923ed1ae96b79da25cd7f2ccc5a194b0) )
	ROM_LOAD16_WORD_SWAP( "vs2j.09", 0x0300000, 0x080000, CRC(fac3c217) SHA1(0e9dd54e401e6d7c4fe81107ffd27e42ca810fcb) )
	ROM_LOAD16_WORD_SWAP( "dcex.10", 0x0380000, 0x080000, CRC(3cdaeb38) SHA1(6839102ca37b2a33d44ac5598561497420a00040) )
	ROM_LOAD16_WORD_SWAP( "dcex.prg", 0x0400000, 0x400000, CRC(a93e3e65) SHA1(0fe553c4b225f490700589935ef3b00aeb2d759b) )
	ROM_LOAD16_WORD_SWAP( "dcex.prg2", 0x0800000, 0x400000, CRC(794365d8) SHA1(40cb1d042afca52415eee17a50560bca676abbb1) )

	ROM_REGION( 0x4000000, "gfx", 0 )
	ROM_LOAD64_WORD( "dcex.13m", 0x0000000, 0x400000, CRC(7260dc0f) SHA1(f112921f8574991226da8d237b0630af86c03fa6) )
	ROM_LOAD64_WORD( "dcex.15m", 0x0000002, 0x400000, CRC(5911bf1f) SHA1(e6eb34b8576db54f42dabbb74575c66321e87aed) )
	ROM_LOAD64_WORD( "dcex.17m", 0x0000004, 0x400000, CRC(93493112) SHA1(dfdb54a81aa6db65703f8a1b5b2dbe20a35bf470) )
	ROM_LOAD64_WORD( "dcex.19m", 0x0000006, 0x400000, CRC(b8d47549) SHA1(5eb17cb4490644cae5a83339e948f16f6c5d72e4) )
	ROM_LOAD64_WORD( "vs2.14m", 0x1000000, 0x400000, CRC(cd09bd63) SHA1(e582b20a948ae54f52590496051688dbfae2bc9c) )
	ROM_LOAD64_WORD( "vs2.16m", 0x1000002, 0x400000, CRC(e0182c15) SHA1(a924d53ab39f4d85173bdb92a197dde2db0dc3f7) )
	ROM_LOAD64_WORD( "vs2.18m", 0x1000004, 0x400000, CRC(778dc4f6) SHA1(8d0cd1c387b4b6ac7f92bb2e5a25983856328cdc) )
	ROM_LOAD64_WORD( "vs2.20m", 0x1000006, 0x400000, CRC(605d9d1d) SHA1(99bc27557741527ca678d7b6307164bc04ebedc6) )
	ROM_LOAD64_WORD( "dcex.21m", 0x2000000, 0x400000, CRC(79c60eeb) SHA1(6af781e84c9d32fe726b8b99694f7bff56500577) )
	ROM_LOAD64_WORD( "dcex.23m", 0x2000002, 0x400000, CRC(b881ae8f) SHA1(bd5116b00f9c778e549f888f14b98b7ecfb18f09) )
	ROM_LOAD64_WORD( "dcex.25m", 0x2000004, 0x400000, CRC(86239a83) SHA1(cc21d19f9f3d8d4ff05ed6de823700499132daf7) )
	ROM_LOAD64_WORD( "dcex.27m", 0x2000006, 0x400000, CRC(6e3c0c09) SHA1(4fd5392ca3c6a7c1b21c237a6b48e3918a3dbd43) )
	ROM_LOAD64_WORD( "dcex.22m", 0x3000000, 0x400000, CRC(a6f7163a) SHA1(1e5a03927d8b407f0ec7958b82c1a2c0b435412d) )
	ROM_LOAD64_WORD( "dcex.24m", 0x3000002, 0x400000, CRC(1a3345cb) SHA1(72ee7891a823eaf615f5365d1c29771d3564f1d6) )
	ROM_LOAD64_WORD( "dcex.26m", 0x3000004, 0x400000, CRC(1251bf0d) SHA1(3e13c2d56e54adf2b199d53c8c5b9dfbf634cc78) )
	ROM_LOAD64_WORD( "dcex.28m", 0x3000006, 0x400000, CRC(340cb873) SHA1(f09b55126676c605485219234801dd3a47468254) )

	ROM_REGION( 0x108000, "audiocpu", 0 )
	ROM_LOAD( "dcex.01", 0x0000000, 0x008000, CRC(0210d14a) SHA1(56e5bff706a5d367274b93bf6d5f0ed2a084190b) )
	ROM_CONTINUE( 0x10000, 0x18000 )
	ROM_LOAD( "dcex.02", 0x0028000, 0x020000, CRC(d5538518) SHA1(7d9490bb54993a2fb39edd38d75bd48eaa1ab4e6) )
	ROM_LOAD( "dcex.z80", 0x0048000, 0x040000, CRC(da599d57) SHA1(14d0be5517ac8cddd7df280e7bb4fc2e866ed4c5) )
	ROM_LOAD( "dcex.z80b", 0x0088000, 0x080000, CRC(0f966daa) SHA1(905b49f5639d610739f35f218b9ea62b671e323d) )

	ROM_REGION( 0x1000000, "qsound", 0 )
	ROM_LOAD16_WORD_SWAP( "vs2.11m", 0x0000000, 0x400000, CRC(d67e47b7) SHA1(15a3f6779eccb10551ed94edf7e6e406a79b3de7) )
	ROM_LOAD16_WORD_SWAP( "vs2.12m", 0x0400000, 0x400000, CRC(6d020a14) SHA1(e98f862fac1e357c90949768bb2646263d9981a0) )
	ROM_LOAD16_WORD_SWAP( "dcex.q3", 0x0800000, 0x800000, CRC(dd1394a2) SHA1(cc7bad01dba4c3d766233debb9ce6883e3b3b7b1) )

	ROM_REGION( 0x20, "key", 0 )
	ROM_LOAD( "vsav2.key", 0x0000000, 0x000014, CRC(289028ce) SHA1(35779f0284dc15591493c8ec75ecda801148f3e0) )
ROM_END

ROM_START( dstlkcexj )
	ROM_REGION( 0xc00000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "dcexj.03", 0x0000000, 0x080000, CRC(7a6be374) SHA1(15c8e7467b4c21c0b1afa4ed9dd71cec36e904e2) )
	ROM_LOAD16_WORD_SWAP( "dcexj.04", 0x0080000, 0x080000, CRC(24296cdb) SHA1(eb09028d47a85cfda9b5de59801f6c48e3f2e4a3) )
	ROM_LOAD16_WORD_SWAP( "dcex.05", 0x0100000, 0x080000, CRC(5fbed75f) SHA1(d3a2e9b8524d1e2d8ddd7df6cdc674b913278eab) )
	ROM_LOAD16_WORD_SWAP( "dcex.06", 0x0180000, 0x080000, CRC(253b76ef) SHA1(8ae803037f6036eec7628b5e903bba0ed38eda20) )
	ROM_LOAD16_WORD_SWAP( "vs2j.07", 0x0200000, 0x080000, CRC(8f885809) SHA1(69dac07e1f483b6478f792d20a137d6a081fbea3) )
	ROM_LOAD16_WORD_SWAP( "dcexj.08", 0x0280000, 0x080000, CRC(712cb746) SHA1(d6d3ef34a1b61152f51889797f81ac905a226786) )
	ROM_LOAD16_WORD_SWAP( "vs2j.09", 0x0300000, 0x080000, CRC(fac3c217) SHA1(0e9dd54e401e6d7c4fe81107ffd27e42ca810fcb) )
	ROM_LOAD16_WORD_SWAP( "dcex.10", 0x0380000, 0x080000, CRC(3cdaeb38) SHA1(6839102ca37b2a33d44ac5598561497420a00040) )
	ROM_LOAD16_WORD_SWAP( "dcexj.prg", 0x0400000, 0x400000, CRC(99fcc336) SHA1(d93b8491e59cbfc0a63355b7e94b7a73baaeae72) )
	ROM_LOAD16_WORD_SWAP( "dcexj.prg2", 0x0800000, 0x400000, CRC(b2db4bc8) SHA1(c9c5f7a406c1d317f9def5b595612e48d7f8719d) )

	ROM_REGION( 0x4000000, "gfx", 0 )
	ROM_LOAD64_WORD( "dcexj.13m", 0x0000000, 0x400000, CRC(cde2f873) SHA1(90da6a9488d915f2255f00f4f469504079dc3bf9) )
	ROM_LOAD64_WORD( "dcexj.15m", 0x0000002, 0x400000, CRC(a52f3cea) SHA1(6a63546eda9a5fd3593a4d37a2183e66fdf5be23) )
	ROM_LOAD64_WORD( "dcexj.17m", 0x0000004, 0x400000, CRC(c6a0a7ba) SHA1(1e2431ffb57b09bb092bf75f738b39ad191c74bb) )
	ROM_LOAD64_WORD( "dcexj.19m", 0x0000006, 0x400000, CRC(cb5a0c0a) SHA1(81a8c67ca8416aadd15c13db8e434573c04dc7a6) )
	ROM_LOAD64_WORD( "vs2.14m", 0x1000000, 0x400000, CRC(cd09bd63) SHA1(e582b20a948ae54f52590496051688dbfae2bc9c) )
	ROM_LOAD64_WORD( "vs2.16m", 0x1000002, 0x400000, CRC(e0182c15) SHA1(a924d53ab39f4d85173bdb92a197dde2db0dc3f7) )
	ROM_LOAD64_WORD( "vs2.18m", 0x1000004, 0x400000, CRC(778dc4f6) SHA1(8d0cd1c387b4b6ac7f92bb2e5a25983856328cdc) )
	ROM_LOAD64_WORD( "vs2.20m", 0x1000006, 0x400000, CRC(605d9d1d) SHA1(99bc27557741527ca678d7b6307164bc04ebedc6) )
	ROM_LOAD64_WORD( "dcex.21m", 0x2000000, 0x400000, CRC(79c60eeb) SHA1(6af781e84c9d32fe726b8b99694f7bff56500577) )
	ROM_LOAD64_WORD( "dcex.23m", 0x2000002, 0x400000, CRC(b881ae8f) SHA1(bd5116b00f9c778e549f888f14b98b7ecfb18f09) )
	ROM_LOAD64_WORD( "dcex.25m", 0x2000004, 0x400000, CRC(86239a83) SHA1(cc21d19f9f3d8d4ff05ed6de823700499132daf7) )
	ROM_LOAD64_WORD( "dcex.27m", 0x2000006, 0x400000, CRC(6e3c0c09) SHA1(4fd5392ca3c6a7c1b21c237a6b48e3918a3dbd43) )
	ROM_LOAD64_WORD( "dcexj.22m", 0x3000000, 0x400000, CRC(b1075ae9) SHA1(a42eddbd9d129ea2d79369f134d5e2a041fb9652) )
	ROM_LOAD64_WORD( "dcexj.24m", 0x3000002, 0x400000, CRC(b17c7d16) SHA1(954014c6768b48ab2defdc56ed534b6ec8fc6f12) )
	ROM_LOAD64_WORD( "dcexj.26m", 0x3000004, 0x400000, CRC(380f152e) SHA1(2d3a8c1cd0abd1161f26e972a07553e0ba863d29) )
	ROM_LOAD64_WORD( "dcexj.28m", 0x3000006, 0x400000, CRC(ed05926e) SHA1(5332e84a0cc7909845b50b8e1c12acdaff9f5461) )

	ROM_REGION( 0x108000, "audiocpu", 0 )
	ROM_LOAD( "dcex.01", 0x0000000, 0x008000, CRC(0210d14a) SHA1(56e5bff706a5d367274b93bf6d5f0ed2a084190b) )
	ROM_CONTINUE( 0x10000, 0x18000 )
	ROM_LOAD( "dcex.02", 0x0028000, 0x020000, CRC(d5538518) SHA1(7d9490bb54993a2fb39edd38d75bd48eaa1ab4e6) )
	ROM_LOAD( "dcex.z80", 0x0048000, 0x040000, CRC(da599d57) SHA1(14d0be5517ac8cddd7df280e7bb4fc2e866ed4c5) )
	ROM_LOAD( "dcex.z80b", 0x0088000, 0x080000, CRC(0f966daa) SHA1(905b49f5639d610739f35f218b9ea62b671e323d) )

	ROM_REGION( 0x1000000, "qsound", 0 )
	ROM_LOAD16_WORD_SWAP( "vs2.11m", 0x0000000, 0x400000, CRC(d67e47b7) SHA1(15a3f6779eccb10551ed94edf7e6e406a79b3de7) )
	ROM_LOAD16_WORD_SWAP( "vs2.12m", 0x0400000, 0x400000, CRC(6d020a14) SHA1(e98f862fac1e357c90949768bb2646263d9981a0) )
	ROM_LOAD16_WORD_SWAP( "dcex.q3", 0x0800000, 0x800000, CRC(dd1394a2) SHA1(cc7bad01dba4c3d766233debb9ce6883e3b3b7b1) )

	ROM_REGION( 0x20, "key", 0 )
	ROM_LOAD( "vsav2.key", 0x0000000, 0x000014, CRC(289028ce) SHA1(35779f0284dc15591493c8ec75ecda801148f3e0) )
ROM_END

ROM_START( vhunt2aru )
	ROM_REGION( 0x800000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "c75s02.p1", 0x0000000, 0x080000, CRC(176b31c6) SHA1(8616c2da83cc216e777dc0b55f62996de04e9424) )
	ROM_LOAD16_WORD_SWAP( "c75s02.p2", 0x0080000, 0x080000, CRC(f4be9788) SHA1(433694a11d755263202c9cf3cc97da929074a503) )
	ROM_LOAD16_WORD_SWAP( "c75s02.p3", 0x0100000, 0x080000, CRC(87edf306) SHA1(4ad190abe8d7f24dd6ffc0e270b738f0c88d10bc) )
	ROM_LOAD16_WORD_SWAP( "c75s02.p4", 0x0180000, 0x080000, CRC(94118a84) SHA1(6350de4c75e257cb8c078788029119833b78de79) )
	ROM_LOAD16_WORD_SWAP( "c75s02.p5", 0x0200000, 0x080000, CRC(a324ffeb) SHA1(9732792cc601f304e84f25539b3f4d0dfe8b4a9a) )
	ROM_LOAD16_WORD_SWAP( "c75s02.p6", 0x0280000, 0x080000, CRC(72f7271d) SHA1(ef43cfeb0548f0df712d259ace3951870e271986) )
	ROM_LOAD16_WORD_SWAP( "c75s02.p7", 0x0300000, 0x080000, CRC(f3159a3a) SHA1(7c2ffb325aeee514971ace282b8cfff0739ccc20) )
	ROM_LOAD16_WORD_SWAP( "c75s02.p8", 0x0380000, 0x080000, CRC(4876ee9c) SHA1(9e7c38f5d92d2a0e14f44eef97edebfa4fd69849) )
	ROM_LOAD16_WORD_SWAP( "c75s02.p9", 0x0400000, 0x400000, CRC(474142cd) SHA1(6bfc757824bd13789c82e61d8338a965e049e7d1) )

	ROM_REGION( 0x4000000, "gfx", 0 )
	ROM_LOAD64_WORD( "c75s02.c1", 0x0000000, 0x400000, CRC(ac0ce4f6) SHA1(97414d743a84635b9655350220fc3081518223ff) )
	ROM_LOAD64_WORD( "c75s02.c2", 0x0000002, 0x400000, CRC(e9a55721) SHA1(50cf9df6df40f857f4644008630be982ab30d1c1) )
	ROM_LOAD64_WORD( "c75s02.c3", 0x0000004, 0x400000, CRC(e089ed6a) SHA1(7ba7d8a7ed35b8575beef66dc25d55725a10e420) )
	ROM_LOAD64_WORD( "c75s02.c4", 0x0000006, 0x400000, CRC(61a131f7) SHA1(4652820e5e5144dc85c545cbc14cb0bbd4c0e4ca) )
	ROM_LOAD64_WORD( "c75.c5", 0x1000000, 0x400000, CRC(cd09bd63) SHA1(e582b20a948ae54f52590496051688dbfae2bc9c) )
	ROM_LOAD64_WORD( "c75.c6", 0x1000002, 0x400000, CRC(e0182c15) SHA1(a924d53ab39f4d85173bdb92a197dde2db0dc3f7) )
	ROM_LOAD64_WORD( "c75.c7", 0x1000004, 0x400000, CRC(778dc4f6) SHA1(8d0cd1c387b4b6ac7f92bb2e5a25983856328cdc) )
	ROM_LOAD64_WORD( "c75.c8", 0x1000006, 0x400000, CRC(605d9d1d) SHA1(99bc27557741527ca678d7b6307164bc04ebedc6) )
	ROM_LOAD64_WORD( "c75s02.c9", 0x2000000, 0x200000, CRC(b800e4e8) SHA1(d20a20269dd9455399147ef653ffbce747800888) )
	ROM_LOAD64_WORD( "c75s02.c10", 0x2000002, 0x200000, CRC(26221630) SHA1(401a892dc43c45c78bca3769b079cc6d6d986539) )
	ROM_LOAD64_WORD( "c75s02.c11", 0x2000004, 0x200000, CRC(fc786da5) SHA1(1e8420dbfba7670e84ee016cec519c2faf1b718e) )
	ROM_LOAD64_WORD( "c75s02.c12", 0x2000006, 0x200000, CRC(76766ce6) SHA1(8c6d1f5f48ccb052b0599b8383f4aba95fc86ecc) )
	ROM_FILL( 0x2800000, 0x1800000, 0xff )

	ROM_REGION( 0x88000, "audiocpu", 0 )
	ROM_LOAD( "c75s02.m1", 0x0000000, 0x008000, CRC(446a8e7f) SHA1(8064816ceb299b3e6d1f441ee52ce97c4c51618a) )
	ROM_CONTINUE( 0x10000, 0x18000 )
	ROM_LOAD( "c75s02.m2", 0x0028000, 0x020000, CRC(7c4fae46) SHA1(eea4f0fd0ac3db214362683e080c9dd9b0adcb28) )
	ROM_LOAD( "c75s02.m3", 0x0048000, 0x040000, CRC(488a0886) SHA1(37eda8a324a4774850a632ca58bb71413f4046ae) )

	ROM_REGION( 0x1000000, "qsound", 0 )
	ROM_LOAD16_WORD_SWAP( "c75.q1", 0x0000000, 0x400000, CRC(38922efd) SHA1(8cfb36bdce3a524d0a81fec12ca0cba82222fa30) )
	ROM_LOAD16_WORD_SWAP( "c75.q2", 0x0400000, 0x400000, CRC(6e2430af) SHA1(b475faf943bec4171ba0130f287e1948743ca273) )
	ROM_LOAD16_WORD_SWAP( "c75s02.q3", 0x0800000, 0x800000, CRC(24813909) SHA1(c2bd3606eed2277764553d8c75729667dfe27b99) )

	ROM_REGION( 0x20, "key", 0 )
	ROM_LOAD( "vhunt2.key", 0x0000000, 0x000014, CRC(61306b20) SHA1(f72cf44837f6d934dd6bc877c3c98db388e72a67) )
ROM_END

ROM_START( vhunt2arj )
	ROM_REGION( 0x800000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "c75s03.p1", 0x0000000, 0x080000, CRC(93c26472) SHA1(19c3ca4860ee9382d1def33cd5a49a67be8a8a53) )
	ROM_LOAD16_WORD_SWAP( "c75s03.p2", 0x0080000, 0x080000, CRC(2ef5de82) SHA1(d56f1f9a8d90dae26c3fbb7bd57d6024773af1e3) )
	ROM_LOAD16_WORD_SWAP( "c75s03.p3", 0x0100000, 0x080000, CRC(87edf306) SHA1(4ad190abe8d7f24dd6ffc0e270b738f0c88d10bc) )
	ROM_LOAD16_WORD_SWAP( "c75s03.p4", 0x0180000, 0x080000, CRC(94118a84) SHA1(6350de4c75e257cb8c078788029119833b78de79) )
	ROM_LOAD16_WORD_SWAP( "c75s03.p5", 0x0200000, 0x080000, CRC(a324ffeb) SHA1(9732792cc601f304e84f25539b3f4d0dfe8b4a9a) )
	ROM_LOAD16_WORD_SWAP( "c75s03.p6", 0x0280000, 0x080000, CRC(1c9f891b) SHA1(6b1ddab6f38b60429307393d2dabd5c686438a1f) )
	ROM_LOAD16_WORD_SWAP( "c75s03.p7", 0x0300000, 0x080000, CRC(f3159a3a) SHA1(7c2ffb325aeee514971ace282b8cfff0739ccc20) )
	ROM_LOAD16_WORD_SWAP( "c75s03.p8", 0x0380000, 0x080000, CRC(4876ee9c) SHA1(9e7c38f5d92d2a0e14f44eef97edebfa4fd69849) )
	ROM_LOAD16_WORD_SWAP( "c75s03.p9", 0x0400000, 0x400000, CRC(279eadb2) SHA1(998490df2881d5dbb2cd320b8f4f79f9bb602a4c) )

	ROM_REGION( 0x4000000, "gfx", 0 )
	ROM_LOAD64_WORD( "c75s03.c1", 0x0000000, 0x400000, CRC(44d9ba5a) SHA1(06ae29b080397f5512cdd4e22280f880d048b44b) )
	ROM_LOAD64_WORD( "c75s03.c2", 0x0000002, 0x400000, CRC(65e1ad49) SHA1(25fa719c7fcd75cd84f9c964796e69620ae879f2) )
	ROM_LOAD64_WORD( "c75s03.c3", 0x0000004, 0x400000, CRC(83e4da46) SHA1(3612d04ee640904c5dfb5268c2dc65bc1e9ee19b) )
	ROM_LOAD64_WORD( "c75s03.c4", 0x0000006, 0x400000, CRC(19f8eba3) SHA1(8cf3fa3b44e85c095b3c9b8017e1b1aad004ea19) )
	ROM_LOAD64_WORD( "c75.c5", 0x1000000, 0x400000, CRC(cd09bd63) SHA1(e582b20a948ae54f52590496051688dbfae2bc9c) )
	ROM_LOAD64_WORD( "c75.c6", 0x1000002, 0x400000, CRC(e0182c15) SHA1(a924d53ab39f4d85173bdb92a197dde2db0dc3f7) )
	ROM_LOAD64_WORD( "c75.c7", 0x1000004, 0x400000, CRC(778dc4f6) SHA1(8d0cd1c387b4b6ac7f92bb2e5a25983856328cdc) )
	ROM_LOAD64_WORD( "c75.c8", 0x1000006, 0x400000, CRC(605d9d1d) SHA1(99bc27557741527ca678d7b6307164bc04ebedc6) )
	ROM_LOAD64_WORD( "c75s03.c9", 0x2000000, 0x200000, CRC(ae36a899) SHA1(cb576fbfa10b44aaa4e54be1d21f2d3c0d0bddf8) )
	ROM_LOAD64_WORD( "c75s03.c10", 0x2000002, 0x200000, CRC(2df7cb0b) SHA1(1d959a1dcabe296ab83ba0ec83b84076df27f323) )
	ROM_LOAD64_WORD( "c75s03.c11", 0x2000004, 0x200000, CRC(766c6782) SHA1(7596355e8e0798c00e488872741fc5fe0297cd62) )
	ROM_LOAD64_WORD( "c75s03.c12", 0x2000006, 0x200000, CRC(fb4b2d38) SHA1(6ff6f6df0ac83c2f6ce8c27a7b98d3ad5a09f16e) )
	ROM_FILL( 0x2800000, 0x1800000, 0xff )

	ROM_REGION( 0x88000, "audiocpu", 0 )
	ROM_LOAD( "c75s03.m1", 0x0000000, 0x008000, CRC(446a8e7f) SHA1(8064816ceb299b3e6d1f441ee52ce97c4c51618a) )
	ROM_CONTINUE( 0x10000, 0x18000 )
	ROM_LOAD( "c75s03.m2", 0x0028000, 0x020000, CRC(7c4fae46) SHA1(eea4f0fd0ac3db214362683e080c9dd9b0adcb28) )
	ROM_LOAD( "c75s03.m3", 0x0048000, 0x040000, CRC(488a0886) SHA1(37eda8a324a4774850a632ca58bb71413f4046ae) )

	ROM_REGION( 0x1000000, "qsound", 0 )
	ROM_LOAD16_WORD_SWAP( "c75.q1", 0x0000000, 0x400000, CRC(38922efd) SHA1(8cfb36bdce3a524d0a81fec12ca0cba82222fa30) )
	ROM_LOAD16_WORD_SWAP( "c75.q2", 0x0400000, 0x400000, CRC(6e2430af) SHA1(b475faf943bec4171ba0130f287e1948743ca273) )
	ROM_LOAD16_WORD_SWAP( "c75s03.q3", 0x0800000, 0x800000, CRC(24813909) SHA1(c2bd3606eed2277764553d8c75729667dfe27b99) )

	ROM_REGION( 0x20, "key", 0 )
	ROM_LOAD( "vhunt2.key", 0x0000000, 0x000014, CRC(61306b20) SHA1(f72cf44837f6d934dd6bc877c3c98db388e72a67) )
ROM_END

ROM_START( vsavaru )
	ROM_REGION( 0x800000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "c71s01.p1", 0x0000000, 0x080000, CRC(33aaf198) SHA1(6bbfe3c3c31b267751253b51f8846244f316702f) )
	ROM_LOAD16_WORD_SWAP( "c71s01.p2", 0x0080000, 0x080000, CRC(2ac53b27) SHA1(b179017c422be8f5ceaef4350ce0d61762afdb80) )
	ROM_LOAD16_WORD_SWAP( "c71s01.p3", 0x0100000, 0x080000, CRC(2b02f280) SHA1(044e6a1f6d26402deaa12f04b6d4c464fc19f273) )
	ROM_LOAD16_WORD_SWAP( "c71j.p4", 0x0180000, 0x080000, CRC(2c4297e0) SHA1(3a7103456ba3937f63c28dd42020cac1955b5741) )
	ROM_LOAD16_WORD_SWAP( "c71s01.p5", 0x0200000, 0x080000, CRC(fd4c6caa) SHA1(d7c01f19d0fa20511d7f3b8573218f8d541d7823) )
	ROM_LOAD16_WORD_SWAP( "c71j.p6", 0x0280000, 0x080000, CRC(5773e5c9) SHA1(551afc5d921f9ef1fe928ca83d072b6a6105ab0e) )
	ROM_LOAD16_WORD_SWAP( "c71s01.p7", 0x0300000, 0x080000, CRC(6428a025) SHA1(1b683535e6d5f4ff81f66bbdf770e32a681d00cb) )
	ROM_LOAD16_WORD_SWAP( "c71s01.p8", 0x0380000, 0x080000, CRC(4a292380) SHA1(27b0c5bd3d3c7bd257c603743378a5ebe911d2eb) )
	ROM_LOAD16_WORD_SWAP( "c71s01.p9", 0x0400000, 0x400000, CRC(f0cd0c7f) SHA1(6628062bc8a1f049e290d1dcf03839598479e006) )

	ROM_REGION( 0x4000000, "gfx", 0 )
	ROM_LOAD64_WORD( "c71s01.c1", 0x0000000, 0x400000, CRC(a877a9ac) SHA1(f03764e33bb51a6e27afdefd17dac27cd5a3aa28) )
	ROM_LOAD64_WORD( "c71s01.c2", 0x0000002, 0x400000, CRC(3ef0220f) SHA1(a04a23c00fdf094b62d01e6b36f586dae5bb6b38) )
	ROM_LOAD64_WORD( "c71s01.c3", 0x0000004, 0x400000, CRC(350d3eac) SHA1(ba2e7e1b79522d06a0a293b3d415a8eb1c9194c8) )
	ROM_LOAD64_WORD( "c71s01.c4", 0x0000006, 0x400000, CRC(8965bd84) SHA1(f4635c4af85b0ea6f03ec236d09eedbbd74c0c45) )
	ROM_LOAD64_WORD( "c71.c5", 0x1000000, 0x400000, CRC(c1a28e6c) SHA1(012803af33174c0602649d2a2d84f6ee79f54ad2) )
	ROM_LOAD64_WORD( "c71.c6", 0x1000002, 0x400000, CRC(194a7304) SHA1(a19a9a6fb829953b054dc5c3b0dc017f60d37928) )
	ROM_LOAD64_WORD( "c71.c7", 0x1000004, 0x400000, CRC(df9a9f47) SHA1(ce29ff00cf4b6fdd9b3b1ed87823534f1d364eab) )
	ROM_LOAD64_WORD( "c71.c8", 0x1000006, 0x400000, CRC(c22fc3d9) SHA1(df7538c05b03a4ad94d369f8083799979e6fac42) )
	ROM_LOAD64_WORD( "c71s01.c9", 0x2000000, 0x200000, CRC(d015d692) SHA1(42977d9fb45b8348f2a97d0bee5c08a63f1ee936) )
	ROM_LOAD64_WORD( "c71s01.c10", 0x2000002, 0x200000, CRC(0fa94d8b) SHA1(be41190823b1e52ee5890e4a0e64b72e550bd822) )
	ROM_LOAD64_WORD( "c71s01.c11", 0x2000004, 0x200000, CRC(07f100d0) SHA1(89ed83e6def7d5cbebd6c3c50467da7765105d1d) )
	ROM_LOAD64_WORD( "c71s01.c12", 0x2000006, 0x200000, CRC(1ce74d45) SHA1(6125a266974735a30e69a89fdebacc31bcfec97c) )
	ROM_FILL( 0x2800000, 0x1800000, 0xff )

	ROM_REGION( 0x88000, "audiocpu", 0 )
	ROM_LOAD( "c71s01.m1", 0x0000000, 0x008000, CRC(b866c03c) SHA1(424bd8d86aad9b5c626cd9768bd21cd24bb6b453) )
	ROM_CONTINUE( 0x10000, 0x18000 )
	ROM_LOAD( "c71.m2", 0x0028000, 0x020000, CRC(cc09faa1) SHA1(2962ef0ceaf7e7279de3c421ea998763330eb43e) )
	ROM_LOAD( "c71s01.m3", 0x0048000, 0x040000, CRC(ad73c4e2) SHA1(47c05ab30e78807b24d3d0246b14ec2f7259733d) )

	ROM_REGION( 0x1000000, "qsound", 0 )
	ROM_LOAD16_WORD_SWAP( "c71.q1", 0x0000000, 0x400000, CRC(e80e956e) SHA1(74181fca4b764fb3c56ceef2cb4c6fd6c18ec4b6) )
	ROM_LOAD16_WORD_SWAP( "c71.q2", 0x0400000, 0x400000, CRC(9cd71557) SHA1(7059db25698a0b286314c5961c618f6d2e6f24a1) )
	ROM_LOAD16_WORD_SWAP( "c71s01.q3", 0x0800000, 0x800000, CRC(fd3a78ec) SHA1(6425997620ab41a857668534aa8b42ba836da1d4) )

	ROM_REGION( 0x20, "key", 0 )
	ROM_LOAD( "vsavj.key", 0x0000000, 0x000014, CRC(36d28ab8) SHA1(7de11dbe4a7ea0e8b68ab332f80e32cb6c1bf48e) )
ROM_END

ROM_START( vsavarj )
	ROM_REGION( 0x800000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "c71s02.p1", 0x0000000, 0x080000, CRC(05a12c78) SHA1(671d563428b6071d6681801f58e43ee4f8b4a6b3) )
	ROM_LOAD16_WORD_SWAP( "c71s02.p2", 0x0080000, 0x080000, CRC(2ac3ba3d) SHA1(66deb68427bfe6a6815101a9c798d24a16df9ee9) )
	ROM_LOAD16_WORD_SWAP( "c71s02.p3", 0x0100000, 0x080000, CRC(2b02f280) SHA1(044e6a1f6d26402deaa12f04b6d4c464fc19f273) )
	ROM_LOAD16_WORD_SWAP( "c71j.p4", 0x0180000, 0x080000, CRC(2c4297e0) SHA1(3a7103456ba3937f63c28dd42020cac1955b5741) )
	ROM_LOAD16_WORD_SWAP( "c71s02.p5", 0x0200000, 0x080000, CRC(0289e348) SHA1(dd65563b9de0e42a417a1721e23f173beb99c359) )
	ROM_LOAD16_WORD_SWAP( "c71j.p6", 0x0280000, 0x080000, CRC(5773e5c9) SHA1(551afc5d921f9ef1fe928ca83d072b6a6105ab0e) )
	ROM_LOAD16_WORD_SWAP( "c71s02.p7", 0x0300000, 0x080000, CRC(6428a025) SHA1(1b683535e6d5f4ff81f66bbdf770e32a681d00cb) )
	ROM_LOAD16_WORD_SWAP( "c71s02.p8", 0x0380000, 0x080000, CRC(4a292380) SHA1(27b0c5bd3d3c7bd257c603743378a5ebe911d2eb) )
	ROM_LOAD16_WORD_SWAP( "c71s02.p9", 0x0400000, 0x400000, CRC(b524c441) SHA1(fef7d0f1df2ea64155deb922306039e590f988fa) )

	ROM_REGION( 0x4000000, "gfx", 0 )
	ROM_LOAD64_WORD( "c71s02.c1", 0x0000000, 0x400000, CRC(a877a9ac) SHA1(f03764e33bb51a6e27afdefd17dac27cd5a3aa28) )
	ROM_LOAD64_WORD( "c71s02.c2", 0x0000002, 0x400000, CRC(3ef0220f) SHA1(a04a23c00fdf094b62d01e6b36f586dae5bb6b38) )
	ROM_LOAD64_WORD( "c71s02.c3", 0x0000004, 0x400000, CRC(350d3eac) SHA1(ba2e7e1b79522d06a0a293b3d415a8eb1c9194c8) )
	ROM_LOAD64_WORD( "c71s02.c4", 0x0000006, 0x400000, CRC(8965bd84) SHA1(f4635c4af85b0ea6f03ec236d09eedbbd74c0c45) )
	ROM_LOAD64_WORD( "c71.c5", 0x1000000, 0x400000, CRC(c1a28e6c) SHA1(012803af33174c0602649d2a2d84f6ee79f54ad2) )
	ROM_LOAD64_WORD( "c71.c6", 0x1000002, 0x400000, CRC(194a7304) SHA1(a19a9a6fb829953b054dc5c3b0dc017f60d37928) )
	ROM_LOAD64_WORD( "c71.c7", 0x1000004, 0x400000, CRC(df9a9f47) SHA1(ce29ff00cf4b6fdd9b3b1ed87823534f1d364eab) )
	ROM_LOAD64_WORD( "c71.c8", 0x1000006, 0x400000, CRC(c22fc3d9) SHA1(df7538c05b03a4ad94d369f8083799979e6fac42) )
	ROM_LOAD64_WORD( "c71s02.c9", 0x2000000, 0x200000, CRC(d015d692) SHA1(42977d9fb45b8348f2a97d0bee5c08a63f1ee936) )
	ROM_LOAD64_WORD( "c71s02.c10", 0x2000002, 0x200000, CRC(0fa94d8b) SHA1(be41190823b1e52ee5890e4a0e64b72e550bd822) )
	ROM_LOAD64_WORD( "c71s02.c11", 0x2000004, 0x200000, CRC(07f100d0) SHA1(89ed83e6def7d5cbebd6c3c50467da7765105d1d) )
	ROM_LOAD64_WORD( "c71s02.c12", 0x2000006, 0x200000, CRC(1ce74d45) SHA1(6125a266974735a30e69a89fdebacc31bcfec97c) )
	ROM_FILL( 0x2800000, 0x1800000, 0xff )

	ROM_REGION( 0x88000, "audiocpu", 0 )
	ROM_LOAD( "c71s02.m1", 0x0000000, 0x008000, CRC(b866c03c) SHA1(424bd8d86aad9b5c626cd9768bd21cd24bb6b453) )
	ROM_CONTINUE( 0x10000, 0x18000 )
	ROM_LOAD( "c71.m2", 0x0028000, 0x020000, CRC(cc09faa1) SHA1(2962ef0ceaf7e7279de3c421ea998763330eb43e) )
	ROM_LOAD( "c71s02.m3", 0x0048000, 0x040000, CRC(ad73c4e2) SHA1(47c05ab30e78807b24d3d0246b14ec2f7259733d) )

	ROM_REGION( 0x1000000, "qsound", 0 )
	ROM_LOAD16_WORD_SWAP( "c71.q1", 0x0000000, 0x400000, CRC(e80e956e) SHA1(74181fca4b764fb3c56ceef2cb4c6fd6c18ec4b6) )
	ROM_LOAD16_WORD_SWAP( "c71.q2", 0x0400000, 0x400000, CRC(9cd71557) SHA1(7059db25698a0b286314c5961c618f6d2e6f24a1) )
	ROM_LOAD16_WORD_SWAP( "c71s02.q3", 0x0800000, 0x800000, CRC(fd3a78ec) SHA1(6425997620ab41a857668534aa8b42ba836da1d4) )

	ROM_REGION( 0x20, "key", 0 )
	ROM_LOAD( "vsavj.key", 0x0000000, 0x000014, CRC(36d28ab8) SHA1(7de11dbe4a7ea0e8b68ab332f80e32cb6c1bf48e) )
ROM_END

ROM_START( vsavex )
	ROM_REGION( 0x800000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "vsex.03d", 0x0000000, 0x080000, CRC(f7d94059) SHA1(7851fe817116543d3580973198f187440529064b) )
	ROM_LOAD16_WORD_SWAP( "vsex.04d", 0x0080000, 0x080000, CRC(74a714be) SHA1(0a9a9d35abf88e86e55f926d8d15edca2c1efc17) )
	ROM_LOAD16_WORD_SWAP( "vsex.05a", 0x0100000, 0x080000, CRC(2b02f280) SHA1(044e6a1f6d26402deaa12f04b6d4c464fc19f273) )
	ROM_LOAD16_WORD_SWAP( "vm3j.06b", 0x0180000, 0x080000, CRC(2c4297e0) SHA1(3a7103456ba3937f63c28dd42020cac1955b5741) )
	ROM_LOAD16_WORD_SWAP( "vsex.07b", 0x0200000, 0x080000, CRC(fd4c6caa) SHA1(d7c01f19d0fa20511d7f3b8573218f8d541d7823) )
	ROM_LOAD16_WORD_SWAP( "vm3j.08a", 0x0280000, 0x080000, CRC(5773e5c9) SHA1(551afc5d921f9ef1fe928ca83d072b6a6105ab0e) )
	ROM_LOAD16_WORD_SWAP( "vsex.09b", 0x0300000, 0x080000, CRC(6428a025) SHA1(1b683535e6d5f4ff81f66bbdf770e32a681d00cb) )
	ROM_LOAD16_WORD_SWAP( "vsex.10b", 0x0380000, 0x080000, CRC(4c5ee04b) SHA1(9493deb9847f9976b4957431c88ee48cf75cdb05) )
	ROM_LOAD16_WORD_SWAP( "vsex.prg", 0x0400000, 0x400000, CRC(5d969a66) SHA1(75f87fcdb228213071fb396730dd0ed07198ac75) )

	ROM_REGION( 0x4000000, "gfx", 0 )
	ROM_LOAD64_WORD( "vsex.13m", 0x0000000, 0x400000, CRC(1d901e7d) SHA1(99aa6ff7098c048d831bbb5ef5a44065eb60caaa) )
	ROM_LOAD64_WORD( "vsex.15m", 0x0000002, 0x400000, CRC(a5faa579) SHA1(0b0d75a6f54a01499eedc361d52235d5220bdbea) )
	ROM_LOAD64_WORD( "vsex.17m", 0x0000004, 0x400000, CRC(ea73e873) SHA1(2015a82428486ae27f8b3a7d5f000b725e306d5b) )
	ROM_LOAD64_WORD( "vsex.19m", 0x0000006, 0x400000, CRC(d947063b) SHA1(2149d5cc6b5f16517b00b585d8c622778f6db177) )
	ROM_LOAD64_WORD( "vm3.14m", 0x1000000, 0x400000, CRC(c1a28e6c) SHA1(012803af33174c0602649d2a2d84f6ee79f54ad2) )
	ROM_LOAD64_WORD( "vm3.16m", 0x1000002, 0x400000, CRC(194a7304) SHA1(a19a9a6fb829953b054dc5c3b0dc017f60d37928) )
	ROM_LOAD64_WORD( "vm3.18m", 0x1000004, 0x400000, CRC(df9a9f47) SHA1(ce29ff00cf4b6fdd9b3b1ed87823534f1d364eab) )
	ROM_LOAD64_WORD( "vm3.20m", 0x1000006, 0x400000, CRC(c22fc3d9) SHA1(df7538c05b03a4ad94d369f8083799979e6fac42) )
	ROM_LOAD64_WORD( "vsex.21m", 0x2000000, 0x200000, CRC(d015d692) SHA1(42977d9fb45b8348f2a97d0bee5c08a63f1ee936) )
	ROM_LOAD64_WORD( "vsex.23m", 0x2000002, 0x200000, CRC(0fa94d8b) SHA1(be41190823b1e52ee5890e4a0e64b72e550bd822) )
	ROM_LOAD64_WORD( "vsex.25m", 0x2000004, 0x200000, CRC(07f100d0) SHA1(89ed83e6def7d5cbebd6c3c50467da7765105d1d) )
	ROM_LOAD64_WORD( "vsex.27m", 0x2000006, 0x200000, CRC(1ce74d45) SHA1(6125a266974735a30e69a89fdebacc31bcfec97c) )
	ROM_LOAD64_WORD( "vsex.22m", 0x2800000, 0x200000, CRC(a67246a8) SHA1(210730c57e749c03bb8efb6948575d1f10a081a9) )
	ROM_LOAD64_WORD( "vsex.24m", 0x2800002, 0x200000, CRC(e9d20a0c) SHA1(1fec012b67562530cc98e48ff66051c7500f170e) )
	ROM_LOAD64_WORD( "vsex.26m", 0x2800004, 0x200000, CRC(84ea669c) SHA1(7a205b47db67a0d20a1d56c449eeb406159d491d) )
	ROM_LOAD64_WORD( "vsex.28m", 0x2800006, 0x200000, CRC(89423a09) SHA1(1c7ba18604d7400e7122fe056209a5676a11faf2) )
	ROM_FILL( 0x3000000, 0x1000000, 0xff )

	ROM_REGION( 0x88000, "audiocpu", 0 )
	ROM_LOAD( "vsex.01", 0x0000000, 0x008000, CRC(577efbea) SHA1(004896d62d8ae5614fd5180bac466a5ea10a6ed8) )
	ROM_CONTINUE( 0x10000, 0x18000 )
	ROM_LOAD( "vm3.02", 0x0028000, 0x020000, CRC(cc09faa1) SHA1(2962ef0ceaf7e7279de3c421ea998763330eb43e) )
	ROM_LOAD( "vsex.z80", 0x0048000, 0x040000, CRC(96b3dca0) SHA1(5b302e45ed1f5cb591903351eddfc828b2b55265) )

	ROM_REGION( 0x1000000, "qsound", 0 )
	ROM_LOAD16_WORD_SWAP( "vm3.11m", 0x0000000, 0x400000, CRC(e80e956e) SHA1(74181fca4b764fb3c56ceef2cb4c6fd6c18ec4b6) )
	ROM_LOAD16_WORD_SWAP( "vm3.12m", 0x0400000, 0x400000, CRC(9cd71557) SHA1(7059db25698a0b286314c5961c618f6d2e6f24a1) )
	ROM_LOAD16_WORD_SWAP( "vsex.q3", 0x0800000, 0x800000, CRC(2b748676) SHA1(22f05e42136eeee50e3fb7d290634d5ca59264a6) )

	ROM_REGION( 0x20, "key", 0 )
	ROM_LOAD( "vsavj.key", 0x0000000, 0x000014, CRC(36d28ab8) SHA1(7de11dbe4a7ea0e8b68ab332f80e32cb6c1bf48e) )
ROM_END

ROM_START( vsavexj )
	ROM_REGION( 0x800000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "vsexj.03d", 0x0000000, 0x080000, CRC(c1d29db9) SHA1(b880aa89affb47749e1f2c904d224b37d5d6ff0a) )
	ROM_LOAD16_WORD_SWAP( "vsexj.04d", 0x0080000, 0x080000, CRC(74a195a4) SHA1(ec22a4f1b0765b1bf9f1294a1c7a089a6a79cbaa) )
	ROM_LOAD16_WORD_SWAP( "vsex.05a", 0x0100000, 0x080000, CRC(2b02f280) SHA1(044e6a1f6d26402deaa12f04b6d4c464fc19f273) )
	ROM_LOAD16_WORD_SWAP( "vm3j.06b", 0x0180000, 0x080000, CRC(2c4297e0) SHA1(3a7103456ba3937f63c28dd42020cac1955b5741) )
	ROM_LOAD16_WORD_SWAP( "vsexj.07b", 0x0200000, 0x080000, CRC(0289e348) SHA1(dd65563b9de0e42a417a1721e23f173beb99c359) )
	ROM_LOAD16_WORD_SWAP( "vm3j.08a", 0x0280000, 0x080000, CRC(5773e5c9) SHA1(551afc5d921f9ef1fe928ca83d072b6a6105ab0e) )
	ROM_LOAD16_WORD_SWAP( "vsex.09b", 0x0300000, 0x080000, CRC(6428a025) SHA1(1b683535e6d5f4ff81f66bbdf770e32a681d00cb) )
	ROM_LOAD16_WORD_SWAP( "vsex.10b", 0x0380000, 0x080000, CRC(4c5ee04b) SHA1(9493deb9847f9976b4957431c88ee48cf75cdb05) )
	ROM_LOAD16_WORD_SWAP( "vsexj.prg", 0x0400000, 0x400000, CRC(d3a6bd35) SHA1(4b3a6537c31c81fa14f7524efd361b9473bc2504) )

	ROM_REGION( 0x4000000, "gfx", 0 )
	ROM_LOAD64_WORD( "vsex.13m", 0x0000000, 0x400000, CRC(1d901e7d) SHA1(99aa6ff7098c048d831bbb5ef5a44065eb60caaa) )
	ROM_LOAD64_WORD( "vsex.15m", 0x0000002, 0x400000, CRC(a5faa579) SHA1(0b0d75a6f54a01499eedc361d52235d5220bdbea) )
	ROM_LOAD64_WORD( "vsex.17m", 0x0000004, 0x400000, CRC(ea73e873) SHA1(2015a82428486ae27f8b3a7d5f000b725e306d5b) )
	ROM_LOAD64_WORD( "vsex.19m", 0x0000006, 0x400000, CRC(d947063b) SHA1(2149d5cc6b5f16517b00b585d8c622778f6db177) )
	ROM_LOAD64_WORD( "vm3.14m", 0x1000000, 0x400000, CRC(c1a28e6c) SHA1(012803af33174c0602649d2a2d84f6ee79f54ad2) )
	ROM_LOAD64_WORD( "vm3.16m", 0x1000002, 0x400000, CRC(194a7304) SHA1(a19a9a6fb829953b054dc5c3b0dc017f60d37928) )
	ROM_LOAD64_WORD( "vm3.18m", 0x1000004, 0x400000, CRC(df9a9f47) SHA1(ce29ff00cf4b6fdd9b3b1ed87823534f1d364eab) )
	ROM_LOAD64_WORD( "vm3.20m", 0x1000006, 0x400000, CRC(c22fc3d9) SHA1(df7538c05b03a4ad94d369f8083799979e6fac42) )
	ROM_LOAD64_WORD( "vsex.21m", 0x2000000, 0x200000, CRC(d015d692) SHA1(42977d9fb45b8348f2a97d0bee5c08a63f1ee936) )
	ROM_LOAD64_WORD( "vsex.23m", 0x2000002, 0x200000, CRC(0fa94d8b) SHA1(be41190823b1e52ee5890e4a0e64b72e550bd822) )
	ROM_LOAD64_WORD( "vsex.25m", 0x2000004, 0x200000, CRC(07f100d0) SHA1(89ed83e6def7d5cbebd6c3c50467da7765105d1d) )
	ROM_LOAD64_WORD( "vsex.27m", 0x2000006, 0x200000, CRC(1ce74d45) SHA1(6125a266974735a30e69a89fdebacc31bcfec97c) )
	ROM_LOAD64_WORD( "vsex.22m", 0x2800000, 0x200000, CRC(a67246a8) SHA1(210730c57e749c03bb8efb6948575d1f10a081a9) )
	ROM_LOAD64_WORD( "vsex.24m", 0x2800002, 0x200000, CRC(e9d20a0c) SHA1(1fec012b67562530cc98e48ff66051c7500f170e) )
	ROM_LOAD64_WORD( "vsex.26m", 0x2800004, 0x200000, CRC(84ea669c) SHA1(7a205b47db67a0d20a1d56c449eeb406159d491d) )
	ROM_LOAD64_WORD( "vsex.28m", 0x2800006, 0x200000, CRC(89423a09) SHA1(1c7ba18604d7400e7122fe056209a5676a11faf2) )
	ROM_FILL( 0x3000000, 0x1000000, 0xff )

	ROM_REGION( 0x88000, "audiocpu", 0 )
	ROM_LOAD( "vsex.01", 0x0000000, 0x008000, CRC(577efbea) SHA1(004896d62d8ae5614fd5180bac466a5ea10a6ed8) )
	ROM_CONTINUE( 0x10000, 0x18000 )
	ROM_LOAD( "vm3.02", 0x0028000, 0x020000, CRC(cc09faa1) SHA1(2962ef0ceaf7e7279de3c421ea998763330eb43e) )
	ROM_LOAD( "vsex.z80", 0x0048000, 0x040000, CRC(96b3dca0) SHA1(5b302e45ed1f5cb591903351eddfc828b2b55265) )

	ROM_REGION( 0x1000000, "qsound", 0 )
	ROM_LOAD16_WORD_SWAP( "vm3.11m", 0x0000000, 0x400000, CRC(e80e956e) SHA1(74181fca4b764fb3c56ceef2cb4c6fd6c18ec4b6) )
	ROM_LOAD16_WORD_SWAP( "vm3.12m", 0x0400000, 0x400000, CRC(9cd71557) SHA1(7059db25698a0b286314c5961c618f6d2e6f24a1) )
	ROM_LOAD16_WORD_SWAP( "vsex.q3", 0x0800000, 0x800000, CRC(2b748676) SHA1(22f05e42136eeee50e3fb7d290634d5ca59264a6) )

	ROM_REGION( 0x20, "key", 0 )
	ROM_LOAD( "vsavj.key", 0x0000000, 0x000014, CRC(36d28ab8) SHA1(7de11dbe4a7ea0e8b68ab332f80e32cb6c1bf48e) )
ROM_END

ROM_START( vsav2aru )
	ROM_REGION( 0x800000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "c76s05.p1", 0x0000000, 0x080000, CRC(1a7bf990) SHA1(5724efddabc6fc77307c422512d6215b616cc03d) )
	ROM_LOAD16_WORD_SWAP( "c76s05.p2", 0x0080000, 0x080000, CRC(040899b2) SHA1(932a47517e42caba5ee87482a896dc681009b676) )
	ROM_LOAD16_WORD_SWAP( "c76s05.p3", 0x0100000, 0x080000, CRC(5fbed75f) SHA1(d3a2e9b8524d1e2d8ddd7df6cdc674b913278eab) )
	ROM_LOAD16_WORD_SWAP( "c76s05.p4", 0x0180000, 0x080000, CRC(253b76ef) SHA1(8ae803037f6036eec7628b5e903bba0ed38eda20) )
	ROM_LOAD16_WORD_SWAP( "c76.p5", 0x0200000, 0x080000, CRC(8f885809) SHA1(69dac07e1f483b6478f792d20a137d6a081fbea3) )
	ROM_LOAD16_WORD_SWAP( "c76s05.p6", 0x0280000, 0x080000, CRC(44f0ac2a) SHA1(e40efa88923ed1ae96b79da25cd7f2ccc5a194b0) )
	ROM_LOAD16_WORD_SWAP( "c76.p7", 0x0300000, 0x080000, CRC(fac3c217) SHA1(0e9dd54e401e6d7c4fe81107ffd27e42ca810fcb) )
	ROM_LOAD16_WORD_SWAP( "c76s05.p8", 0x0380000, 0x080000, CRC(50f6b5f0) SHA1(6b8671c8cf918c538e630a3d43aaaca9a6edf059) )
	ROM_LOAD16_WORD_SWAP( "c76s05.p9", 0x0400000, 0x400000, CRC(d5669927) SHA1(c7f4e16f76b8b1e9d3effc2b963c6d925df8ff65) )

	ROM_REGION( 0x4000000, "gfx", 0 )
	ROM_LOAD64_WORD( "c76s05.c1", 0x0000000, 0x400000, CRC(9e21a76b) SHA1(ecaeadee6af05f97ef3a140d14766761e6e0299d) )
	ROM_LOAD64_WORD( "c76s05.c2", 0x0000002, 0x400000, CRC(4b9cb90c) SHA1(476586483ecbdb4391a740ba409fc4740cf64c0f) )
	ROM_LOAD64_WORD( "c76s05.c3", 0x0000004, 0x400000, CRC(ff2cae80) SHA1(79ca6722eb5bb78f5280b9046152311555c9615a) )
	ROM_LOAD64_WORD( "c76s05.c4", 0x0000006, 0x400000, CRC(8d714dc4) SHA1(d845e76ee60eaa73af160f95ffb22a743eb520a7) )
	ROM_LOAD64_WORD( "c76.c5", 0x1000000, 0x400000, CRC(cd09bd63) SHA1(e582b20a948ae54f52590496051688dbfae2bc9c) )
	ROM_LOAD64_WORD( "c76.c6", 0x1000002, 0x400000, CRC(e0182c15) SHA1(a924d53ab39f4d85173bdb92a197dde2db0dc3f7) )
	ROM_LOAD64_WORD( "c76.c7", 0x1000004, 0x400000, CRC(778dc4f6) SHA1(8d0cd1c387b4b6ac7f92bb2e5a25983856328cdc) )
	ROM_LOAD64_WORD( "c76.c8", 0x1000006, 0x400000, CRC(605d9d1d) SHA1(99bc27557741527ca678d7b6307164bc04ebedc6) )
	ROM_LOAD64_WORD( "c76s05.c9", 0x2000000, 0x400000, CRC(f3ef4c9d) SHA1(5b677fe4d7d1f5e6caad662ff6366da6e7dbf488) )
	ROM_LOAD64_WORD( "c76s05.c10", 0x2000002, 0x400000, CRC(cf6f5c17) SHA1(26b2b3ff1a1f1a827e10a4057e8f7513a8f2f809) )
	ROM_LOAD64_WORD( "c76s05.c11", 0x2000004, 0x400000, CRC(9a6f4b62) SHA1(3eb030ac21d3c4a9eda657e320204cb55449093d) )
	ROM_LOAD64_WORD( "c76s05.c12", 0x2000006, 0x400000, CRC(04bd70d0) SHA1(817e5b6076b2c4e0af609f2d0e0f3fbdb1261ca2) )
	ROM_LOAD64_WORD( "c76s05.c13", 0x3000000, 0x400000, CRC(7d5b6975) SHA1(d92e064abb09a1a5a5f9f9ac6b165c82844668c8) )
	ROM_LOAD64_WORD( "c76s05.c14", 0x3000002, 0x400000, CRC(7d5b6975) SHA1(d92e064abb09a1a5a5f9f9ac6b165c82844668c8) )
	ROM_LOAD64_WORD( "c76s05.c15", 0x3000004, 0x400000, CRC(7d5b6975) SHA1(d92e064abb09a1a5a5f9f9ac6b165c82844668c8) )
	ROM_LOAD64_WORD( "c76s05.c16", 0x3000006, 0x400000, CRC(7d5b6975) SHA1(d92e064abb09a1a5a5f9f9ac6b165c82844668c8) )

	ROM_REGION( QSOUND_SIZE, "audiocpu", 0 )
	ROM_LOAD( "c76s05.m1", 0x0000000, 0x008000, CRC(7a687293) SHA1(4c72b6251eb93663bd41e59e1103eab4d26b1b9e) )
	ROM_CONTINUE( 0x10000, 0x18000 )
	ROM_LOAD( "c76.m2", 0x0028000, 0x020000, CRC(c32dba09) SHA1(1fe337ff334fab79847f9677ba0e168e93daa1c8) )

	ROM_REGION( 0x1000000, "qsound", 0 )
	ROM_LOAD16_WORD_SWAP( "c76.q1", 0x0000000, 0x400000, CRC(d67e47b7) SHA1(15a3f6779eccb10551ed94edf7e6e406a79b3de7) )
	ROM_LOAD16_WORD_SWAP( "c76.q2", 0x0400000, 0x400000, CRC(6d020a14) SHA1(e98f862fac1e357c90949768bb2646263d9981a0) )
	ROM_LOAD16_WORD_SWAP( "c76s05.q3", 0x0800000, 0x800000, CRC(eb50211e) SHA1(cca0a6a6f7c2d6f8c44dc730a43aff55adc62b2f) )

	ROM_REGION( 0x20, "key", 0 )
	ROM_LOAD( "vsav2.key", 0x0000000, 0x000014, CRC(289028ce) SHA1(35779f0284dc15591493c8ec75ecda801148f3e0) )
ROM_END

ROM_START( vsav2arj )
	ROM_REGION( 0x800000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "c76s06.p1", 0x0000000, 0x080000, CRC(dac2f7a6) SHA1(0ffb96b6d5db9e76d51f67f1bf7440100f54690a) )
	ROM_LOAD16_WORD_SWAP( "c76s06.p2", 0x0080000, 0x080000, CRC(6710ef3f) SHA1(15c56a353842ece81cdc627022122c539d3646f7) )
	ROM_LOAD16_WORD_SWAP( "c76s06.p3", 0x0100000, 0x080000, CRC(5fbed75f) SHA1(d3a2e9b8524d1e2d8ddd7df6cdc674b913278eab) )
	ROM_LOAD16_WORD_SWAP( "c76s06.p4", 0x0180000, 0x080000, CRC(253b76ef) SHA1(8ae803037f6036eec7628b5e903bba0ed38eda20) )
	ROM_LOAD16_WORD_SWAP( "c76.p5", 0x0200000, 0x080000, CRC(8f885809) SHA1(69dac07e1f483b6478f792d20a137d6a081fbea3) )
	ROM_LOAD16_WORD_SWAP( "c76s06.p6", 0x0280000, 0x080000, CRC(712cb746) SHA1(d6d3ef34a1b61152f51889797f81ac905a226786) )
	ROM_LOAD16_WORD_SWAP( "c76.p7", 0x0300000, 0x080000, CRC(fac3c217) SHA1(0e9dd54e401e6d7c4fe81107ffd27e42ca810fcb) )
	ROM_LOAD16_WORD_SWAP( "c76s06.p8", 0x0380000, 0x080000, CRC(50f6b5f0) SHA1(6b8671c8cf918c538e630a3d43aaaca9a6edf059) )
	ROM_LOAD16_WORD_SWAP( "c76s06.p9", 0x0400000, 0x400000, CRC(f0ca1f30) SHA1(8051c13e805540e415ecc15218743f225fc57378) )

	ROM_REGION( 0x4000000, "gfx", 0 )
	ROM_LOAD64_WORD( "c76s06.c1", 0x0000000, 0x400000, CRC(9991dcde) SHA1(30ef8445b602b02f40418f030d56709aee67d842) )
	ROM_LOAD64_WORD( "c76s06.c2", 0x0000002, 0x400000, CRC(28f657f0) SHA1(f79bf06aa34ed6f247cf72667e274e9900188439) )
	ROM_LOAD64_WORD( "c76s06.c3", 0x0000004, 0x400000, CRC(cfe6c822) SHA1(41db8e23878ee0621af7595fe789a7752fb3066e) )
	ROM_LOAD64_WORD( "c76s06.c4", 0x0000006, 0x400000, CRC(506e76e2) SHA1(10c3e07643fec6b414b4fba4848dffe23494f1bf) )
	ROM_LOAD64_WORD( "c76.c5", 0x1000000, 0x400000, CRC(cd09bd63) SHA1(e582b20a948ae54f52590496051688dbfae2bc9c) )
	ROM_LOAD64_WORD( "c76.c6", 0x1000002, 0x400000, CRC(e0182c15) SHA1(a924d53ab39f4d85173bdb92a197dde2db0dc3f7) )
	ROM_LOAD64_WORD( "c76.c7", 0x1000004, 0x400000, CRC(778dc4f6) SHA1(8d0cd1c387b4b6ac7f92bb2e5a25983856328cdc) )
	ROM_LOAD64_WORD( "c76.c8", 0x1000006, 0x400000, CRC(605d9d1d) SHA1(99bc27557741527ca678d7b6307164bc04ebedc6) )
	ROM_LOAD64_WORD( "c76s06.c9", 0x2000000, 0x400000, CRC(f3ef4c9d) SHA1(5b677fe4d7d1f5e6caad662ff6366da6e7dbf488) )
	ROM_LOAD64_WORD( "c76s06.c10", 0x2000002, 0x400000, CRC(cf6f5c17) SHA1(26b2b3ff1a1f1a827e10a4057e8f7513a8f2f809) )
	ROM_LOAD64_WORD( "c76s06.c11", 0x2000004, 0x400000, CRC(9a6f4b62) SHA1(3eb030ac21d3c4a9eda657e320204cb55449093d) )
	ROM_LOAD64_WORD( "c76s06.c12", 0x2000006, 0x400000, CRC(04bd70d0) SHA1(817e5b6076b2c4e0af609f2d0e0f3fbdb1261ca2) )
	ROM_LOAD64_WORD( "c76s06.c13", 0x3000000, 0x400000, CRC(7d5b6975) SHA1(d92e064abb09a1a5a5f9f9ac6b165c82844668c8) )
	ROM_LOAD64_WORD( "c76s06.c14", 0x3000002, 0x400000, CRC(7d5b6975) SHA1(d92e064abb09a1a5a5f9f9ac6b165c82844668c8) )
	ROM_LOAD64_WORD( "c76s06.c15", 0x3000004, 0x400000, CRC(7d5b6975) SHA1(d92e064abb09a1a5a5f9f9ac6b165c82844668c8) )
	ROM_LOAD64_WORD( "c76s06.c16", 0x3000006, 0x400000, CRC(7d5b6975) SHA1(d92e064abb09a1a5a5f9f9ac6b165c82844668c8) )

	ROM_REGION( QSOUND_SIZE, "audiocpu", 0 )
	ROM_LOAD( "c76s06.m1", 0x0000000, 0x008000, CRC(7a687293) SHA1(4c72b6251eb93663bd41e59e1103eab4d26b1b9e) )
	ROM_CONTINUE( 0x10000, 0x18000 )
	ROM_LOAD( "c76.m2", 0x0028000, 0x020000, CRC(c32dba09) SHA1(1fe337ff334fab79847f9677ba0e168e93daa1c8) )

	ROM_REGION( 0x1000000, "qsound", 0 )
	ROM_LOAD16_WORD_SWAP( "c76.q1", 0x0000000, 0x400000, CRC(d67e47b7) SHA1(15a3f6779eccb10551ed94edf7e6e406a79b3de7) )
	ROM_LOAD16_WORD_SWAP( "c76.q2", 0x0400000, 0x400000, CRC(6d020a14) SHA1(e98f862fac1e357c90949768bb2646263d9981a0) )
	ROM_LOAD16_WORD_SWAP( "c76s06.q3", 0x0800000, 0x800000, CRC(eb50211e) SHA1(cca0a6a6f7c2d6f8c44dc730a43aff55adc62b2f) )

	ROM_REGION( 0x20, "key", 0 )
	ROM_LOAD( "vsav2.key", 0x0000000, 0x000014, CRC(289028ce) SHA1(35779f0284dc15591493c8ec75ecda801148f3e0) )
ROM_END

} // anonymous namespace

// Cyberbots
GAME( 2026, cybotsex,   cybots,   cps2plus,    cybots,    cps2plus_state, init_cps2plus, ROT0, "strygo", "Cyberbots EX (950420U, 2026-12-27)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, cybotsexj,  cybots,   cps2plus,    cybots,    cps2plus_state, init_cps2plus, ROT0, "strygo", "Cyberbots EX (950420J, 2026-12-27)", MACHINE_SUPPORTS_SAVE )
// Hyper Street Fighter II
GAME( 2026, hsf2ex,     hsf2,     cps2plus_16, cps2_2p6b, cps2plus_state, init_cps2plus, ROT0, "strygo", "Hyper Street Fighter II EX (040202U, 2026-12-27)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, hsf2exj,    hsf2,     cps2plus_16, cps2_2p6b, cps2plus_state, init_cps2plus, ROT0, "strygo", "Hyper Street Fighter II EX (040202J, 2026-12-27)", MACHINE_SUPPORTS_SAVE )
// Street Fighter Alpha/Zero 3
GAME( 2026, sfa3up,     sfa3,     cps2plus,    cps2_2p6b, cps2plus_state, init_cps2plus, ROT0, "strygo", "Street Fighter Alpha 3 Upper (060613U, Backport, 2026-12-29)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sfz3up,     sfa3,     cps2plus,    cps2_2p6b, cps2plus_state, init_cps2plus, ROT0, "strygo", "Street Fighter Zero 3 Upper (060525J, Backport, 2026-12-29)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sfz3dup,    sfa3,     cps2plus,    cps2_2p6b, cps2plus_state, init_cps2plus, ROT0, "strygo", "Street Fighter Zero 3 Double Upper (060119J, Backport, 2026-12-29)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sfa3max,    sfa3,     cps2plus,    cps2_2p6b, cps2plus_state, init_cps2plus, ROT0, "strygo", "Street Fighter Alpha 3 MAX (060207U, Backport, 2026-12-29)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sfa3ex,     sfa3,     cps2plus,    cps2_2p6b, cps2plus_state, init_cps2plus, ROT0, "strygo", "Street Fighter Alpha 3 EX (060207U, 2026-12-29)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sfz3exj,    sfa3,     cps2plus,    cps2_2p6b, cps2plus_state, init_cps2plus, ROT0, "strygo", "Street Fighter Zero 3 EX (060119J, 2026-12-29)", MACHINE_SUPPORTS_SAVE )
// Vampire stuff
GAME( 2026, dstlkcex,   vsav2,    cps2plus_16, cps2_2p6b, cps2plus_state, init_cps2plus, ROT0, "strygo", "Darkstalkers Chronicle EX (970913U, 2026-12-27)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, dstlkcexj,  vsav2,    cps2plus_16, cps2_2p6b, cps2plus_state, init_cps2plus, ROT0, "strygo", "Vampire Chronicle EX (970913J, 2026-12-27)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, vhunt2aru,  vhunt2,   cps2plus_16, cps2_2p6b, cps2plus_state, init_cps2plus, ROT0, "strygo", "Night Warriors 2 Arrange (970929J, English, 2026-12-27)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, vhunt2arj,  vhunt2,   cps2plus_16, cps2_2p6b, cps2plus_state, init_cps2plus, ROT0, "strygo", "Vampire Hunter 2 Arrange (970929J, 2026-12-27)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, vsavaru,    vsav,     cps2plus_16, cps2_2p6b, cps2plus_state, init_cps2plus, ROT0, "strygo", "Vampire Savior Arrange (970519J, English, 2026-12-27)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, vsavarj,    vsav,     cps2plus_16, cps2_2p6b, cps2plus_state, init_cps2plus, ROT0, "strygo", "Vampire Savior Arrange (970519J, 2026-12-27)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, vsavex,     vsav,     cps2plus_16, cps2_2p6b, cps2plus_state, init_cps2plus, ROT0, "strygo", "Vampire Savior EX (970519U, 2026-12-29)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, vsavexj,    vsav,     cps2plus_16, cps2_2p6b, cps2plus_state, init_cps2plus, ROT0, "strygo", "Vampire Savior EX (970519J, 2026-12-29)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, vsav2aru,   vsav2,    cps2plus_16, cps2_2p6b, cps2plus_state, init_cps2plus, ROT0, "strygo", "Vampire Savior 2 Arrange (970913J, English, 2026-12-27)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, vsav2arj,   vsav2,    cps2plus_16, cps2_2p6b, cps2plus_state, init_cps2plus, ROT0, "strygo", "Vampire Savior 2 Arrange (970913J, 2026-12-27)", MACHINE_SUPPORTS_SAVE )


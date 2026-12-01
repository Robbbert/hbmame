// license:GPL_2.0
// copyright-holders:Robbbert
#include "../mame/galaxian/galaxian.cpp"
// This file not used yet until multiple-symbol issue is fixed
//----------------------------------------------- MULTI GAMES -------------------------------------------------

ROM_START( gmultib )
	ROM_REGION( 0x80000, "maincpu", 0 )
	ROM_LOAD( "b_code.bin",   0x00000, 0x80000, CRC(5635ed48) SHA1(703aa21c58f58902c56fa3710db2523ae84877e0) )

	ROM_REGION( 0x20000, "gfx1", 0 )
	ROM_LOAD( "b_gfx1.bin",   0x00000, 0x10000, CRC(63b8420d) SHA1(3cbc101165b02c0a64b8406bf91af42f9142512c) )
	ROM_LOAD( "b_gfx2.bin",   0x10000, 0x10000, CRC(f962d3f7) SHA1(bd9aab0a511a8679280a83a2f8bbd1e82faf64d1) )

	ROM_REGION( 0x20, "proms", ROMREGION_ERASEFF )

	ROM_REGION( 0x400, "user1", 0 )
	ROM_LOAD( "b_col.bin",    0x000, 0x400, CRC(c9320883) SHA1(814d42545a81f3316b564e52817c72b193f974ea) )
	//ROM_LOAD( "b_bigcol.bin",   0x000400, 0x10000, CRC(19f54955) SHA1(45f4361a1136ecb5e5297708bfe0a577812eab29) )
ROM_END

ROM_START( gmultic )
	ROM_REGION( 0x80000, "maincpu", 0 )
	ROM_LOAD( "c_code.bin",   0x00000, 0x80000, CRC(24f914a4) SHA1(8263722ea7b6a0a70d46e6543947aa04fbdcd5aa) )

	ROM_REGION( 0x20000, "gfx1", 0 )
	ROM_LOAD( "c_gfx1.bin",   0x00000, 0x10000, CRC(3216af7c) SHA1(226368d935c014e8ddfb9a1f16d6d3d663ccfa17) )
	ROM_LOAD( "c_gfx2.bin",   0x10000, 0x10000, CRC(cb68a779) SHA1(40abd97f83cf45d9d347ce4b24df657e3a25e99b) )

	ROM_REGION( 0x20, "proms", ROMREGION_ERASEFF )

	ROM_REGION( 0x400, "user1", 0 )
	ROM_LOAD( "c_col.bin",    0x000000, 0x400, CRC(945bece6) SHA1(3bcc18d17a93db0cc5e6ceb978623040b077e3ba) )
	//ROM_LOAD( "c_bigcol.bin",   0x000000, 0x10000, CRC(515132db) SHA1(0d099c70dbd50a7b792b88807f589bbc886e8e22) )
ROM_END

ROM_START( smulti )
	ROM_REGION( 0x80000, "maincpu", 0 )
	ROM_LOAD( "multi.main",     0x00000, 0x10000, CRC(26e8a444) SHA1(abf3b69076e9318f10c487a3bbe530fb74ee8290) )
	ROM_CONTINUE( 0x20000, 0x10000)
	ROM_CONTINUE( 0x40000, 0x10000)
	ROM_CONTINUE( 0x60000, 0x10000)
	ROM_CONTINUE( 0x10000, 0x10000)
	ROM_CONTINUE( 0x30000, 0x10000)
	ROM_CONTINUE( 0x50000, 0x10000)
	ROM_CONTINUE( 0x70000, 0x10000)
	//ROM_FILL(0x9b87,3,0)
	//ROM_FILL(0x9c6c,2,0)
	//ROM_FILL(0x9b80,2,0)

	ROM_REGION( 0x10000, "audiocpu", 0 )
	ROM_LOAD( "multi-sndz80.bin", 0x00000, 0x10000, CRC(25865125) SHA1(5bbbc6f5a0ad6c6b86dea7893e4e18195c37192e) )

	ROM_REGION( 0x20000, "gfx1", 0 )
	ROM_LOAD( "multi.gfx1",     0x00000, 0x10000, CRC(7d420a14) SHA1(e603c3cf8fd88fa09017269d4f9ce8d027e20eaf) )
	ROM_LOAD( "multi.gfx2",     0x10000, 0x10000, CRC(a5e17a10) SHA1(9208a74f1b46c31c6d95e2b2fad325258f2301b7) )

	ROM_REGION( 0x20, "proms", 0 )
	ROM_LOAD( "6l.bpr",       0x0000, 0x0020, CRC(c3ac9467) SHA1(f382ad5a34d282056c78a5ec00c30ec43772bae2) )

	ROM_REGION( 0x10000, "user1", 0 )
	ROM_LOAD( "multi-prom.6e",    0x00000, 0x10000, CRC(5760a4f5) SHA1(539f56cae010488f0c6e4ff8de43e7dfe9b34375) )

	//ROM_REGION( 0x100, "nvram", ROMREGION_ERASEFF )
	//ROM_LOAD( "multi-main-eep.bin", 0x000, 0x800, CRC(5b2feb51) SHA1(413fd60057cf3fcf6ad86463b2b814a4471d4882) )
ROM_END

class gmultib_state : public videight_state
{
public:
	gmultib_state(const machine_config &mconfig, device_type type, const char *tag)
		: videight_state(mconfig, type, tag)
		, m_rombank(*this, "rombank")
	{
	}

	void gmultib(machine_config &config);
	void init_gmultib();

private:
	void gmultib_extend_sprite_info(const uint8_t *base, uint8_t *sx, uint8_t *sy, uint8_t *flipx, uint8_t *flipy, uint16_t *code, uint8_t *color);
	void mem_map(address_map &map);

	required_memory_bank m_rombank;
	void gfxbank_w(offs_t, uint8_t);
	void rombank_w(offs_t, uint8_t);
	uint16_t m_oldprom = 0xff;
	uint8_t m_rom_bank = 0;
};


void gmultib_state::gfxbank_w(offs_t offset, uint8_t data)
{
	//printf("switching to gfxbank %d\n",data);
	data &= 31;
	galaxian_gfxbank_w(0, data);
}

void gmultib_state::rombank_w(offs_t offset, uint8_t data)
{
	data &= 31;
	//printf("switching to bank %d\n",data);
	m_rombank->set_entry(data);
	m_rom_bank = data;

	// choose prom
	u16 newprom = data * 0x20;
	if (newprom == m_oldprom)
		return;

	// Omega: stars on
	if (data == 2)
		galaxian_stars_enable_w(1);
	// Guttang: stars off
	if (data >= 22)
		galaxian_stars_enable_w(0);

	m_oldprom = newprom;
	//printf("prom = %X\n",newprom);
	uint8_t* srcregion = memregion("user1")->base() + newprom;
	uint8_t* dstregion = memregion("proms")->base();
	memcpy(dstregion, srcregion, 0x20);
	galaxian_palette(*m_palette);
}

void gmultib_state::gmultib_extend_sprite_info(const uint8_t *base, uint8_t *sx, uint8_t *sy, uint8_t *flipx, uint8_t *flipy, uint16_t *code, uint8_t *color)
{
	*code |= (m_gfxbank[0] << 6);
	// Ladybug, Devilfish, Guttang (2 banks)
	if ((m_rom_bank == 7) || (m_rom_bank == 13) || (m_rom_bank == 22) || (m_rom_bank == 23))
		*code += 0x40;
}

void gmultib_state::init_gmultib()
{
	m_rombank->configure_entries(0, 32, memregion("maincpu")->base(), 0x4000);

	/* video extensions */
	common_init(nullptr, nullptr, nullptr, nullptr);
	m_extend_tile_info_ptr = extend_tile_info_delegate(&gmultib_state::videight_extend_tile_info, this);
	m_extend_sprite_info_ptr = extend_sprite_info_delegate(&gmultib_state::gmultib_extend_sprite_info, this);
	rombank_w(0,0);
}

static GFXDECODE_START(gfx_gmultib)
	GFXDECODE_SCALE("gfx1", 0x0000, galaxian_charlayout,   0, 32*32, GALAXIAN_XSCALE,1)
	GFXDECODE_SCALE("gfx1", 0x0000, galaxian_spritelayout, 0, 32*32, GALAXIAN_XSCALE,1)
GFXDECODE_END

static INPUT_PORTS_START( gmultib )
	PORT_START("IN0")
	PORT_BIT( 0x01, IP_ACTIVE_HIGH, IPT_COIN1 )
	PORT_BIT( 0x02, IP_ACTIVE_HIGH, IPT_JOYSTICK_UP ) PORT_8WAY PORT_COCKTAIL
	PORT_BIT( 0x04, IP_ACTIVE_HIGH, IPT_JOYSTICK_LEFT ) PORT_8WAY
	PORT_BIT( 0x08, IP_ACTIVE_HIGH, IPT_JOYSTICK_RIGHT ) PORT_8WAY
	PORT_BIT( 0x10, IP_ACTIVE_HIGH, IPT_BUTTON1 )
	PORT_BIT( 0x20, IP_ACTIVE_HIGH, IPT_BUTTON2 ) // scramble bomb
	PORT_BIT( 0x40, IP_ACTIVE_HIGH, IPT_JOYSTICK_DOWN ) PORT_8WAY
	PORT_BIT( 0x80, IP_ACTIVE_HIGH, IPT_JOYSTICK_UP ) PORT_8WAY

	PORT_START("IN1")
	PORT_BIT( 0x01, IP_ACTIVE_HIGH, IPT_START1 )
	PORT_BIT( 0x02, IP_ACTIVE_HIGH, IPT_START2 )
	PORT_BIT( 0x04, IP_ACTIVE_HIGH, IPT_JOYSTICK_LEFT ) PORT_8WAY PORT_COCKTAIL
	PORT_BIT( 0x08, IP_ACTIVE_HIGH, IPT_JOYSTICK_RIGHT ) PORT_8WAY PORT_COCKTAIL
	PORT_BIT( 0x10, IP_ACTIVE_HIGH, IPT_BUTTON1 ) PORT_COCKTAIL
	PORT_BIT( 0x20, IP_ACTIVE_HIGH, IPT_JOYSTICK_DOWN ) PORT_8WAY PORT_COCKTAIL
	PORT_BIT( 0xc0, IP_ACTIVE_HIGH, IPT_UNUSED )

	PORT_START("IN2")
	PORT_DIPNAME( 0x01, 0x01, "Add Setup Option" )
	PORT_DIPSETTING(    0x01, "Yes" )
	PORT_DIPSETTING(    0x00, "No" )
	PORT_DIPNAME( 0x02, 0x02, "Memory Test at start" )
	PORT_DIPSETTING(    0x02, "No" )
	PORT_DIPSETTING(    0x00, "Yes" )
	PORT_DIPNAME( 0x04, 0x00, "Clear NVRAM" )
	PORT_DIPSETTING(    0x00, "No" )
	PORT_DIPSETTING(    0x04, "Yes" )
	PORT_BIT( 0xf8, IP_ACTIVE_HIGH, IPT_UNUSED )
INPUT_PORTS_END

void gmultib_state::mem_map(address_map &map)
{
	map(0x0000,0x3fff).bankr(m_rombank);
	map(0x4000,0x4fff).ram().share("nvram");
	map(0x5000,0x53ff).mirror(0x400).ram().w(FUNC(gmultib_state::galaxian_videoram_w)).share("videoram");
	map(0x5800,0x58ff).mirror(0x700).ram().w(FUNC(gmultib_state::galaxian_objram_w)).share("spriteram");
	map(0x6000,0x6000).portr("IN0");
	map(0x6800,0x6800).portr("IN1");
	map(0x7000,0x7000).portr("IN2");
	map(0x7800,0x7fff).r("watchdog",FUNC(watchdog_timer_device::reset_r));
	map(0x6000,0x6002).nopw();
	map(0x6003,0x6003).w(FUNC(gmultib_state::coin_count_0_w));
	map(0x6004,0x6007).w("cust",FUNC(galaxian_sound_device::lfo_freq_w));
	map(0x6800,0x6807).w("cust",FUNC(galaxian_sound_device::sound_w));
	map(0x6808,0x68ff).nopw();
	map(0x7001,0x7001).w(FUNC(gmultib_state::irq_enable_w));
	map(0x7002,0x7008).nopw();
	map(0x7004,0x7004).w(FUNC(gmultib_state::galaxian_stars_enable_w));
	map(0x7006,0x7006).w(FUNC(gmultib_state::galaxian_flip_screen_x_w));
	map(0x7007,0x7007).w(FUNC(gmultib_state::galaxian_flip_screen_y_w));
	map(0x7800,0x7800).w("cust",FUNC(galaxian_sound_device::pitch_w));
	map(0x8000,0x8000).w(FUNC(gmultib_state::rombank_w));
	map(0x8001,0x8001).w(FUNC(gmultib_state::gfxbank_w));
}

void gmultib_state::gmultib(machine_config &config)
{
	galaxian(config);

	m_maincpu->set_addrmap(AS_PROGRAM, &gmultib_state::mem_map);

	m_gfxdecode->set_info(gfx_gmultib);

	NVRAM(config, "nvram", nvram_device::DEFAULT_ALL_0);
}

GAME( 2022, gmultib, galnamco, gmultib, gmultib, gmultib_state, init_gmultib, ROT90, "Macro", "Galaxian Multigame (2022)", MACHINE_SUPPORTS_SAVE )
GAME( 2025, gmultic, galnamco, gmultib, gmultib, gmultib_state, init_gmultib, ROT90, "Macro", "Galaxian Multigame (2025)", MACHINE_SUPPORTS_SAVE )

//******************************************************************************************************
/* Problems:
- Need bankswitch info for main rom
- Super Cobra, Amidar, Turtles, The End - not working (runs Frogger)
- Colours might be wrong

* To get to setup menu: Hold down 1 and hit F3

* To get to games menu: While a game is running, hold down 1, wait for game to freeze, let go.

Game list: Scramble, Super Cobra, Anteater, Amidar, Frogger, Turtles, Armored Car, The End.
- The gfx roms and colour proms are segmented in the same order.
*/

#include "machine/galser.h"

class smulti_state : public videight_state
{
public:
	smulti_state(const machine_config &mconfig, device_type type, const char *tag)
		: videight_state(mconfig, type, tag)
		, m_rombank(*this, "rombank")
		, m_nvram(*this, "nvram")
	{
	}

	void smulti(machine_config &config);
	void init_smulti();

private:
	void rombank_w(offs_t offset, uint8_t data);
	void smulti_extend_tile_info(uint16_t *code, uint8_t *color, uint8_t attrib, uint8_t x, uint8_t y);
	void smulti_extend_sprite_info(const uint8_t *base, uint8_t *sx, uint8_t *sy, uint8_t *flipx, uint8_t *flipy, uint16_t *code, uint8_t *color);
	void mem_map(address_map &map);
	void sound_map(address_map &map);
	void sound_io_map(address_map &map);

	required_memory_bank m_rombank;
	required_device<galser_device> m_nvram;
};

void smulti_state::init_smulti()
{
	m_rombank->configure_entries(0, 8, memregion("maincpu")->base(), 0x10000);

	/* video extensions */
	common_init(&galaxian_state::scramble_draw_bullet, &galaxian_state::scramble_draw_background, nullptr, nullptr);
	m_extend_tile_info_ptr = extend_tile_info_delegate(&smulti_state::videight_extend_tile_info, this);
	m_extend_sprite_info_ptr = extend_sprite_info_delegate(&smulti_state::videight_extend_sprite_info, this);
	rombank_w(0,0);
}

void smulti_state::rombank_w(offs_t offset, uint8_t data)
{
	m_rombank->set_entry(0);
	galaxian_gfxbank_w(0, 0);
	//printf("switching to gfxbank %d\n",data);
	// Logo
	if (BIT(data, 0))
		galaxian_gfxbank_w(0, 30);
	else
	{
		data /= 18;
		galaxian_gfxbank_w(0, data<<2);
		m_rombank->set_entry(data);
	}
	//prom
	uint8_t* srcregion = memregion("user1")->base() + (data * 0x40);
	uint8_t* dstregion = memregion("proms")->base();

	// Frogger prom is scrambled, but making it right doesn't fix the colours
#if 0
	if (data == 4)
	{
		memcpy(dstregion, srcregion, 4);
		memcpy(dstregion+4, srcregion+8, 4);
		memcpy(dstregion+8, srcregion+16, 4);
		memcpy(dstregion+12, srcregion+24, 4);
		memcpy(dstregion+16, srcregion+4, 4);
		memcpy(dstregion+20, srcregion+12, 4);
		memcpy(dstregion+24, srcregion+20, 4);
		memcpy(dstregion+28, srcregion+28, 4);
	}
	else
#endif
		memcpy(dstregion, srcregion, 0x20);

	galaxian_palette(*m_palette);
}

static GFXDECODE_START(gfx_smulti)
	GFXDECODE_SCALE("gfx1", 0x0000, galaxian_charlayout,   0, 32*32, GALAXIAN_XSCALE,1)
	GFXDECODE_SCALE("gfx1", 0x0000, galaxian_spritelayout, 0, 32*32, GALAXIAN_XSCALE,1)
GFXDECODE_END

void smulti_state::mem_map(address_map &map)
{
	map.unmap_value_high();
	map(0x0000,0xffff).bankr(m_rombank);
	map(0x4000,0x47ff).ram();
	map(0x4800,0x4bff).mirror(0x400).ram().w(FUNC(galaxian_state::galaxian_videoram_w)).share("videoram");
	map(0x5000,0x50ff).ram().w(FUNC(galaxian_state::galaxian_objram_w)).share("spriteram");
	map(0x6801,0x6801).w(FUNC(galaxian_state::irq_enable_w));
	map(0x6802,0x6802).w(FUNC(galaxian_state::coin_count_0_w));
	map(0x6803,0x6803).w(FUNC(galaxian_state::scramble_background_enable_w));
	map(0x6804,0x6804).w(FUNC(galaxian_state::galaxian_stars_enable_w));
	map(0x6806,0x6806).w(FUNC(galaxian_state::galaxian_flip_screen_x_w));
	map(0x6807,0x6807).w(FUNC(galaxian_state::galaxian_flip_screen_y_w));
	map(0x7000,0x7000).r("watchdog", FUNC(watchdog_timer_device::reset_r));
	map(0x8100,0x8103).rw(m_ppi8255[0], FUNC(i8255_device::read), FUNC(i8255_device::write));
	map(0x8200,0x8203).rw(m_ppi8255[1], FUNC(i8255_device::read), FUNC(i8255_device::write));
	map(0x3600,0x3600).w(FUNC(smulti_state::rombank_w));
	map(0x7800,0x7800).lr8(NAME([this] () {return m_nvram->read_sda() ? 2 : 0; }));
	map(0x7800,0x7800).lw8(NAME([this] (u8 data) {m_nvram->write_en(data); }));
	map(0x7a00,0x7a00).lw8(NAME([this] (u8 data) {m_nvram->write_scl(data); }));
	map(0x7c00,0x7c00).lw8(NAME([this] (u8 data) {m_nvram->write_sda(data); }));
	map(0x7e00,0x7e00).noprw();   // unknown (bit 1 must be high when read)
}

void smulti_state::sound_map(address_map &map)
{
	map(0x0000,0xffff).rom();
	map(0x8000,0x83ff).ram();
	map(0x9000,0x9fff).w(FUNC(galaxian_state::konami_sound_filter_w));
}

void smulti_state::sound_io_map(address_map &map)
{
	map.global_mask(0xff);
	map.unmap_value_high();
	map(0x10, 0x10).w(m_ay8910[1], FUNC(ay8910_device::address_w));
	map(0x20, 0x20).rw(m_ay8910[1], FUNC(ay8910_device::data_r), FUNC(ay8910_device::data_w));
	map(0x40, 0x40).w(m_ay8910[0], FUNC(ay8910_device::address_w));
	map(0x80, 0x80).rw(m_ay8910[0], FUNC(ay8910_device::data_r), FUNC(ay8910_device::data_w));
}

void smulti_state::smulti(machine_config &config)
{
	scramble(config);

	// basic machine hardware
	m_maincpu->set_addrmap(AS_PROGRAM, &smulti_state::mem_map);
	m_audiocpu->set_addrmap(AS_PROGRAM, &smulti_state::sound_map);
	m_audiocpu->set_addrmap(AS_IO, &smulti_state::sound_io_map);

	/* video hardware */
	m_gfxdecode->set_info(gfx_smulti);

	GALSER(config, m_nvram);
}

GAME( 2022, smulti, 0, smulti, scramble, smulti_state, init_smulti, ROT90, "HighScoreSaves", "Scramble MultiKit v1.0", MACHINE_NOT_WORKING | MACHINE_SUPPORTS_SAVE )


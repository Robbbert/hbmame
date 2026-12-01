// license:BSD-3-Clause
// copyright-holders:Nicola Salmoria, Robbbert
#ifndef INCLUDES_PUCKMAN_H
#define INCLUDES_PUCKMAN_H

#pragma once

#include "emu.h"
#include "machine/74259.h"
#include "machine/watchdog.h"
#include "sound/namco.h"
#include "tilemap.h"
#include "emupal.h"

/*************************************************************************

    Namco PacMan

**************************************************************************/

class puckman_state : public driver_device
{
public:
	puckman_state(const machine_config &mconfig, device_type type, const char *tag)
		: driver_device(mconfig, type, tag)
		, m_maincpu(*this, "maincpu")
		, m_mainlatch(*this, "mainlatch")
		, m_namco_sound(*this, "namco")
		, m_watchdog(*this, "watchdog")
		, m_screen(*this, "screen")
		, m_spriteram(*this, "spriteram")
		, m_spriteram2(*this, "spriteram2")
		, m_s2650_spriteram(*this, "s2650_spriteram")
		, m_videoram(*this, "videoram")
		, m_colorram(*this, "colorram")
		, m_s2650games_tileram(*this, "s2650_tileram")
		, m_gfxdecode(*this, "gfxdecode")
		, m_palette(*this, "palette")
		, m_p_maincpu(*this, "maincpu")
		, m_io_fake(*this, "FAKE")
	{ }

	void mschamp_map(address_map &map);
	void mspacman_map(address_map &map);
	void pacman_map(address_map &map);
	void superabc_map(address_map &map);
	void woodpek_map(address_map &map);
	void otto1012_map(address_map &map);
	void init_maketrax();
	void init_drivfrcp();
	void init_mspacmbe();
	void init_ponpoko();
	void init_eyes();
	void init_woodpek();
	void init_cannonbp();
	void init_jumpshot();
	void init_mspacii();
	void init_pacplus();
	void init_rocktrv2();
	void init_superabc();
	void init_8bpm();
	void init_porky();
	void init_mspacman();
	void init_mschamp();
	void init_mbrush();
	void init_pengomc1();

protected:
	required_device<cpu_device> m_maincpu;
	optional_device<ls259_device> m_mainlatch;
	optional_device<namco_wsg_device> m_namco_sound;
	required_device<watchdog_timer_device> m_watchdog;
	required_device<screen_device> m_screen;
	optional_shared_ptr<u8> m_spriteram;
	optional_shared_ptr<u8> m_spriteram2;
	optional_shared_ptr<u8> m_s2650_spriteram;
	required_shared_ptr<u8> m_videoram;
	optional_shared_ptr<u8> m_colorram;
	optional_shared_ptr<u8> m_s2650games_tileram;
	required_device<gfxdecode_device> m_gfxdecode;
	required_device<palette_device> m_palette;
	optional_region_ptr<u8> m_p_maincpu;
	optional_ioport m_io_fake;

	tilemap_t *m_bg_tilemap = nullptr;
	u8 m_charbank = 0U;
	u8 m_spritebank = 0U;
	u8 m_palettebank = 0U;
	u8 m_colortablebank = 0U;
	u8 m_flipscreen = 0U;
	u8 m_bgpriority = 0U;
	int m_xoffsethack = 0;
	u8 m_inv_spr = 0U;
	u8 m_maketrax_counter = 0U;
	u8 m_maketrax_offset = 0U;
	int m_maketrax_disable_protection = 0;
	bool m_irq_mask = false;
	u8 m_interrupt_vector = 0U;

	void pacman_interrupt_vector_w(u8 data);
	void piranha_interrupt_vector_w(u8 data);
	void coin_counter_w(int state);
	void coin_lockout_global_w(int state);
	void maketrax_protection_w(u8 data);
	u8 maketrax_special_port2_r(offs_t offset);
	u8 maketrax_special_port3_r(offs_t offset);
	u8 pacman_read_nop();
	u8 in1_r();
	u8 mspacman_disable_decode_r_0x0038(offs_t offset);
	u8 mspacman_disable_decode_r_0x03b0(offs_t offset);
	u8 mspacman_disable_decode_r_0x1600(offs_t offset);
	u8 mspacman_disable_decode_r_0x2120(offs_t offset);
	u8 mspacman_disable_decode_r_0x3ff0(offs_t offset);
	u8 mspacman_disable_decode_r_0x8000(offs_t offset);
	u8 mspacman_disable_decode_r_0x97f0(offs_t offset);
	void mspacman_disable_decode_w(u8 data);
	u8 mspacman_enable_decode_r_0x3ff8(offs_t offset);
	void mspacman_enable_decode_w(u8 data);
	void irq_mask_w(int);
	void pacman_videoram_w(offs_t, u8);
	void pacman_colorram_w(offs_t, u8);
	void flipscreen_w(int state);
	void pengo_palettebank_w(int state);
	void pengo_colortablebank_w(int state);
	void pengo_gfxbank_w(int state);
	void s2650games_videoram_w(offs_t, u8);
	void s2650games_colorram_w(offs_t, u8);
	void s2650games_scroll_w(offs_t, u8);
	void s2650games_tilesbank_w(offs_t, u8);
	void jrpacman_videoram_w(offs_t, u8);
	void jrpacman_charbank_w(int state);
	void jrpacman_spritebank_w(int state);
	void jrpacman_scroll_w(u8);
	void jrpacman_bgpriority_w(int state);
	TILEMAP_MAPPER_MEMBER(pacman_scan_rows);
	TILE_GET_INFO_MEMBER(pacman_get_tile_info);
	TILE_GET_INFO_MEMBER(s2650_get_tile_info);
	TILEMAP_MAPPER_MEMBER(jrpacman_scan_rows);
	TILE_GET_INFO_MEMBER(jrpacman_get_tile_info);
	DECLARE_VIDEO_START(pacman);
	void pacman_palette(palette_device &palette) const;
	DECLARE_VIDEO_START(birdiy);
	DECLARE_VIDEO_START(s2650games);
	DECLARE_MACHINE_RESET(mschamp);
	DECLARE_MACHINE_RESET(maketrax);
	DECLARE_VIDEO_START(pengo);
	DECLARE_VIDEO_START(jrpacman);
	u32 screen_update_pacman(screen_device &screen, bitmap_ind16 &bitmap, const rectangle &cliprect);
	u32 screen_update_s2650games(screen_device &screen, bitmap_ind16 &bitmap, const rectangle &cliprect);
	void vblank_irq(int state);
	IRQ_CALLBACK_MEMBER(interrupt_vector_r);
	void init_save_state();
	void jrpacman_mark_tile_dirty( int offset );
	void eyes_decode(u8 *data);
	void mspacman_install_patches(u8 *ROM);

public:
	void mspacman(machine_config &config);
	void mschamp(machine_config &config);
	void woodpek(machine_config &config);
	void superabc(machine_config &config);
	void pacman(machine_config &config);
	void maketrax(machine_config &config);
	void korosuke(machine_config &config);
	void alibaba(machine_config &config);
	void drivfrcp(machine_config &config);
	void pengojpm(machine_config &config);
	void piranha(machine_config &config);

	// HBMAME extras
	void _96in1(machine_config &config);
	void _96in1b(machine_config &config);
	void hackypac(machine_config &config);
	void madpac(machine_config &config);
	void mspaceur(machine_config &config);
	void mschampx(machine_config &config);
	void multipac(machine_config &config);
	void pm4n1(machine_config &config);
	void pm4n1c(machine_config &config);
	void pm4n1d(machine_config &config);
	void mspacmnx(machine_config &config);
	void woodpekx(machine_config &config);
	void mspacii(machine_config &config);
	void zolapc(machine_config &config);
	void pachack(machine_config &config);
	void mspachi(machine_config &config);
	void widel(machine_config &config);
	void pacmanx(machine_config &config);
	void zolapac(machine_config &config);
	void otto1012(machine_config &config);
	void init_96in1();
	void init_madpac();
	void init_mspaceur();
	void init_multipac();
	void init_pm4n1();
	void init_pengo();
	void init_otto1029();
	DECLARE_INPUT_CHANGED_MEMBER(pacman_fake);

protected:
	void io_map(address_map &map);
	void mspachi_map(address_map &map);
	void mspacii_map(address_map &map);
	void widel_map(address_map &map);
	void zolapac_io(address_map &map);
	void _96in1_writeport(address_map &map);
	void _96in1b_writeport(address_map &map);
	void hackypac_map(address_map &map);
	void hackypac_writeport(address_map &map);
	void madpac_map(address_map &map);
	void madpac_writeport(address_map &map);
	void mspaceur_map(address_map &map);
	void multipac_map(address_map &map);
	void pm4n1_map(address_map &map);
	void pm4n1c_map(address_map &map);
	void pm4n1d_map(address_map &map);
	void piranha_writeport(address_map &map);
	DECLARE_VIDEO_START(pacmanx);
	DECLARE_VIDEO_START(multipac);
	u32 screen_update_pacmanx(screen_device &screen, bitmap_ind16 &bitmap, const rectangle &cliprect);
	u32 screen_update_multipac(screen_device &screen, bitmap_ind16 &bitmap, const rectangle &cliprect);
	u32 screen_update_pengo(screen_device &screen, bitmap_ind16 &bitmap, const rectangle &cliprect);
	void multipac_palette(palette_device &palette) const;
	void pengo_palette(palette_device &palette) const;
	void m96in1b_gfxbank_w(u8 gfxbank);
	void madpac_gfxbank_w(u8 gfxbank);
	void led1_w(int state);
	void led2_w(int state);
	void multipac_gfxbank_w(u8 data);
	void multipac_palbank_w(offs_t offset, u8 data);
	TILE_GET_INFO_MEMBER(multipac_get_tile_info);
	u8 m_speedcheat;
	void speedcheat();
	u8 m_timerthing = 0U;
	u8 mspacii_prot_r(offs_t offset);
	u8 zolatimer_r();
	void zolatimer_w(u8 data);
	DECLARE_MACHINE_RESET(mspacman);
	void m96in1_rombank_w(u8 data);
	void m96in1b_rombank_w(u8 data);
	void hackypac_rombank_w(u8 data);
	void madpac_rombank_w(u8 data);
	void multipac_rombank_w(u8 data);
	void pm4n1_rombank_w(offs_t offset, u8 data);
	void pm4n1d_rombank_w(offs_t offset, u8 data);
	void superabc_rombank_w(u8 data);
	DECLARE_MACHINE_RESET(96in1);
	DECLARE_MACHINE_RESET(hackypac);
	DECLARE_MACHINE_RESET(madpac);
	DECLARE_MACHINE_RESET(multipac);
	DECLARE_MACHINE_RESET(mspaceur);
	DECLARE_MACHINE_RESET(pm4n1);
	u8 hbmame_pacplus_decode(offs_t addr, u8 e);
// END HBMAME
};

#define PACMAN_SOUND_PROMS \
	ROM_REGION( 0x0200, "namco", 0 ) \
	ROM_LOAD( "82s126.1m",    0x0000, 0x0100, CRC(a9cc86bf) SHA1(bbcec0570aeceb582ff8238a4bc8546a23430081) ) \
	ROM_LOAD( "82s126.3m",    0x0100, 0x0100, CRC(77245b66) SHA1(0c4d0bee858b97632411c440bea6948a74759746) )

#define PACMAN_PROMS \
	ROM_REGION( 0x0120, "proms", 0 ) \
	ROM_LOAD( "82s123.7f",    0x0000, 0x0020, CRC(2fc650bd) SHA1(8d0268dee78e47c712202b0ec4f1f51109b1f2a5) ) \
	ROM_LOAD( "82s126.4a",    0x0020, 0x0100, CRC(3eb3a8e4) SHA1(19097b5f60d1030f8b82d9f1d3a241f93e5c75d6) ) \
	PACMAN_SOUND_PROMS

#define PACPLUS_PROMS \
	ROM_REGION( 0x0120, "proms", 0 ) \
	ROM_LOAD( "pacplus.7f",   0x0000, 0x0020, CRC(063dd53a) SHA1(2e43b46ec3b101d1babab87cdaddfa944116ec06) ) \
	ROM_LOAD( "pacplus.4a",   0x0020, 0x0100, CRC(e271a166) SHA1(cf006536215a7a1d488eebc1d8a2e2a8134ce1a6) ) \
	PACMAN_SOUND_PROMS

INPUT_PORTS_EXTERN( mspacman );
INPUT_PORTS_EXTERN( mspacpls );
INPUT_PORTS_EXTERN( pacman );
INPUT_PORTS_EXTERN( pacman0 );

#endif


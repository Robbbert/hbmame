// license:BSD-3-Clause
// copyright-holders:Paul Leaman
/***************************************************************************

   Capcom CPS1/2 hardware

***************************************************************************/

#ifndef _CPS1_H_
#define _CPS1_H_

#include "emu.h"
#include "cpu/m68000/m68000.h"
#include "cpu/z80/z80.h"
#include "cpu/pic16c5x/pic16c5x.h"
#include "machine/eepromser.h"
#include "machine/gen_latch.h"
#include "machine/74157.h"
#include "machine/timekpr.h"
#include "machine/timer.h"
#include "machine/upd4701.h"
#include "../mame/capcom/kabuki.h"
#include "sound/msm5205.h"
#include "sound/qsound.h"
#include "sound/okim6295.h"
#include "sound/ymopm.h"
#include "tilemap.h"
#include "emupal.h"
#include "screen.h"
#include "speaker.h"

// Video raw params
// measured clocks:
// CPS2(Guru): V = 59.6376Hz, H = 15,4445kHz *H is probably measured too low!
// CPS1 GNG: V = 59.61Hz
/* CPS1(Charles MacDonald):
    Pixel clock: 8.00 MHz
    Total pixel clocks per scanline: 512 clocks
    Horizontal sync pulse width : 36 clocks
    Horizontal display and blanking period: 476 clocks
    Frame size: 262 scanlines
    Refresh rate: 59.63 MHz.
*/
#define CPS_PIXEL_CLOCK  (XTAL(16'000'000)/2)

#define CPS_HTOTAL       (512)
#define CPS_HBEND        (64)
#define CPS_HBSTART      (448)

#define CPS_VTOTAL       (262)
#define CPS_VBEND        (16)
#define CPS_VBSTART      (240)


struct gfx_range
{
	// start and end are as passed by the game (shift adjusted to be all
	// in the same scale a 8x8 tiles): they don't necessarily match the
	// position in ROM.
	int type = 0;
	int start = 0;
	int end = 0;
	int bank = 0;
};

struct CPS1config
{
	const char *name = nullptr;             /* game driver name */

	/* Some games interrogate a couple of registers on bootup. */
	/* These are CPS1 board B self test checks. They wander from game to */
	/* game. */
	int cpsb_addr = 0;        /* CPS board B test register address */
	int cpsb_value = 0;       /* CPS board B test register expected value */

	/* some games use as a protection check the ability to do 16-bit multiplies */
	/* with a 32-bit result, by writing the factors to two ports and reading the */
	/* result from two other ports. */
	/* It looks like this feature was introduced with 3wonders (CPSB ID = 08xx) */
	int mult_factor1 = 0;
	int mult_factor2 = 0;
	int mult_result_lo = 0;
	int mult_result_hi = 0;

	/* unknown registers which might be related to the multiply protection */
	int unknown1 = 0;
	int unknown2 = 0;
	int unknown3 = 0;

	int layer_control = 0;
	int priority[4]{};
	int palette_control = 0;

	/* ideally, the layer enable masks should consist of only one bit, */
	/* but in many cases it is unknown which bit is which. */
	int layer_enable_mask[5]{};

	/* these depend on the B-board model and PAL */
	int bank_sizes[4]{};
	const struct gfx_range *bank_mapper;

	/* some C-boards have additional I/O for extra buttons/extra players */
	int in2_addr = 0;
	int in3_addr = 0;
	int out2_addr = 0;

	int bootleg_kludge = 0;
};


class cps_state : public driver_device
{
public:
	cps_state(const machine_config &mconfig, device_type type, const char *tag)
		: driver_device(mconfig, type, tag),
		m_mainram(*this, "mainram"),
		m_gfxram(*this, "gfxram"),
		m_cps_a_regs(*this, "cps_a_regs"),
		m_cps_b_regs(*this, "cps_b_regs"),
		m_qsound_sharedram1(*this, "qsound_ram1"),
		m_qsound_sharedram2(*this, "qsound_ram2"),
		m_io_in0(*this, "IN0"),
		m_io_in1(*this, "IN1"),
		m_maincpu(*this, "maincpu"),
		m_audiocpu(*this, "audiocpu"),
		m_oki(*this, "oki"),
		m_m48t35(*this,"m48t35"),
		m_msm_1(*this, "msm1"),
		m_msm_2(*this, "msm2"),
		m_gfxdecode(*this, "gfxdecode"),
		m_screen(*this, "screen"),
		m_palette(*this, "palette"),
		m_soundlatch(*this, "soundlatch"),
		m_soundlatch2(*this, "soundlatch2"),
		m_decrypted_opcodes(*this, "decrypted_opcodes"),
		m_region_key(*this, "key"),
		m_region_stars(*this, "stars")
	{ }

	//HBMAME start
	// cps config for new
	int m_cpsb_addr = 0;
	int m_cpsb_value = 0;
	int m_mult_factor1 = 0;
	int m_mult_factor2 = 0;
	int m_mult_result_lo = 0;
	int m_mult_result_hi = 0;
	int m_layer_control = 0;
	int m_priority[4]{};
	int m_palette_control = 0;
	int m_layer_enable_mask[5]{};
	int m_bank_sizes[4]{};
	int m_in2_addr = 0;
	int m_in3_addr = 0;
	int m_out2_addr = 0;
	int m_bootleg_kludge = 0;
	u8 m_scrollx1 = 0;
	u8 m_scrollx2 = 0;
	u8 m_scrollx3 = 0;
	u32 m_bank_type[32]{};
	//HBMAME end

	/* memory pointers */
	// cps1
	bitmap_ind16 m_dummy_bitmap = 0;
	optional_shared_ptr<u16 > m_mainram;
	required_shared_ptr<u16 > m_gfxram;
	required_shared_ptr<u16 > m_cps_a_regs;
	required_shared_ptr<u16 > m_cps_b_regs;
	u16  *     m_scroll1 = nullptr;
	u16  *     m_scroll2 = nullptr;
	u16  *     m_scroll3 = nullptr;
	u16  *     m_obj = nullptr;
	u16  *     m_other = nullptr;
	std::unique_ptr<u16 []>     m_buffered_obj{};
	optional_shared_ptr<u8> m_qsound_sharedram1;
	optional_shared_ptr<u8> m_qsound_sharedram2;
	std::unique_ptr<u8[]> m_decrypt_kabuki{};

	optional_ioport m_io_in0;
	optional_ioport m_io_in1;
	// game-specific
	u16   sf2ceblp_prot = 0U;
	uint16_t m_pang3b4_prot = 0;

	/* video-related */
	tilemap_t      *m_bg_tilemap[3]{};
	int          m_scanline1 = 0;
	int          m_scanline2 = 0;
	int          m_scancalls = 0;

	int          m_scroll1x = 0;
	int          m_scroll1y = 0;
	int          m_scroll2x = 0;
	int          m_scroll2y = 0;
	int          m_scroll3x = 0;
	int          m_scroll3y = 0;

	int          m_stars_enabled[2]{};        /* Layer enabled [Y/N] */
	int          m_stars1x = 0;
	int          m_stars1y = 0;
	int          m_stars2x = 0;
	int          m_stars2y = 0;
	int          m_last_sprite_offset = 0;      /* Offset of the last sprite */
	int          m_pri_ctrl = 0;                /* Sprite layer priorities */
	int          m_objram_bank = 0;

	/* misc */
	int          m_readpaddle = 0;  // pzloop2

	/* fcrash sound hw */
	int          m_sample_buffer1 = 0;
	int          m_sample_buffer2 = 0;
	int          m_sample_select1 = 0;
	int          m_sample_select2 = 0;

	/* video config (never changed after video_start) */
	const struct CPS1config *m_game_config = nullptr;
	int          m_scroll_size = 0;
	int          m_obj_size = 0;
	int          m_other_size = 0;
	int          m_palette_align = 0;
	int          m_palette_size = 0;
	int          m_stars_rom_size = 0;
	u8     m_empty_tile[32*32]{};

	/* fcrash video config */
	u8        m_layer_enable_reg = 0;
	u8        m_layer_mask_reg[4]{};
	int          m_layer_scroll1x_offset = 0;
	int          m_layer_scroll2x_offset = 0;
	int          m_layer_scroll3x_offset = 0;
	int          m_sprite_base = 0;
	int          m_sprite_list_end_marker = 0;
	int          m_sprite_x_offset = 0;
	std::unique_ptr<u16 []> m_bootleg_sprite_ram{};
	std::unique_ptr<u16 []> m_bootleg_work_ram{};

	/* devices */
	required_device<m68000_base_device> m_maincpu;
	optional_device<cpu_device> m_audiocpu;
	optional_device<okim6295_device> m_oki;
	optional_device<m48t35_device> m_m48t35;
	optional_device<msm5205_device> m_msm_1;    // fcrash
	optional_device<msm5205_device> m_msm_2;    // fcrash
	required_device<gfxdecode_device> m_gfxdecode;
	required_device<screen_device> m_screen;
	required_device<palette_device> m_palette;
	optional_device<generic_latch_8_device> m_soundlatch;
	optional_device<generic_latch_8_device> m_soundlatch2;
	optional_shared_ptr<u16 > m_decrypted_opcodes;
	optional_memory_region m_region_key;
	optional_memory_region m_region_stars;

	u16 cps1_hack_dsw_r(offs_t offset);
	u16 cps1_in1_r();
	u16 cps1_in2_r();
	u16 cps1_in3_r();
	void cps1_snd_bankswitch_w(u8 data);
	void cps1_soundlatch_w(offs_t offset, u16 data, u16 mem_mask = ~0);
	void cps1_soundlatch2_w(offs_t offset, u16 data, u16 mem_mask = ~0);
	void cpsq_coinctrl2_w(offs_t offset, u16 data, u16 mem_mask = ~0);
	u16 qsound_rom_r(offs_t offset);
	u16 qsound_sharedram2_r(offs_t offset);
	void qsound_sharedram2_w(offs_t offset, u16 data, u16 mem_mask = ~0);
	void qsound_banksw_w(u8 data);
	u16 sf2rb_prot_r(offs_t offset);
	u16 sf2rb2_prot_r(offs_t offset);
	u16 sf2dongb_prot_r(offs_t offset);
	u16 sf2ceblp_prot_r();
	void sf2ceblp_prot_w(u16 data);
	u16 cps1_dsw_r(offs_t offset);
	void cps1_coinctrl_w(offs_t offset, u16 data, u16 mem_mask = ~0);
	u16 qsound_sharedram1_r(offs_t offset);
	void qsound_sharedram1_w(offs_t offset, u16 data, u16 mem_mask = ~0);
	u16 ganbare_ram_r(offs_t offset, u16 mem_mask = ~0);
	void ganbare_ram_w(offs_t offset, u16 data, u16 mem_mask = ~0);
	void cps1_cps_a_w(offs_t offset, u16 data, u16 mem_mask = ~0);
	u16 cps1_cps_b_r(offs_t offset);
	void cps1_cps_b_w(offs_t offset, u16 data, u16 mem_mask = ~0);
	void cps1_gfxram_w(offs_t offset, u16 data, u16 mem_mask = ~0);
	void cps1_oki_pin7_w(u8 data);
	void sf2m1_layer_w(offs_t offset, u16 data);
	void sf2m3_layer_w(offs_t offset, u16 data);
	u16 dinohunt_sound_r();
	void init_sf2rb();
	void init_sf2rb2();
	void init_sf2thndr();
	void init_dinohunt();
	void init_sf2hack();
	void init_slammast();
	void init_pang3b();
	void init_pang3();
	void init_sf2ee();
	void init_sf2m8();
	void init_cps1();
	void init_dino();
	void init_punisher();
	void init_wof();
	void init_ganbare();
	void init_sf2dongb();
	void init_sf2ceblp();
	TILEMAP_MAPPER_MEMBER(tilemap0_scan);
	TILEMAP_MAPPER_MEMBER(tilemap1_scan);
	TILEMAP_MAPPER_MEMBER(tilemap2_scan);
	TILE_GET_INFO_MEMBER(get_tile0_info);
	TILE_GET_INFO_MEMBER(get_tile1_info);
	TILE_GET_INFO_MEMBER(get_tile2_info);
	DECLARE_MACHINE_START(cps1);
	DECLARE_VIDEO_START(cps1);
	DECLARE_MACHINE_START(common);
	DECLARE_MACHINE_START(qsound);
	DECLARE_MACHINE_START(ganbare);
	DECLARE_MACHINE_RESET(cps);
	DECLARE_VIDEO_START(cps);
	DECLARE_MACHINE_START(sf2m1);
	u32 screen_update_cps1(screen_device &screen, bitmap_ind16 &bitmap, const rectangle &cliprect);
	void screen_vblank_cps1(int state);
	INTERRUPT_GEN_MEMBER(cps1_interrupt);
	TIMER_DEVICE_CALLBACK_MEMBER(ganbare_interrupt);
	void cpu_space_map(address_map &map);
	void kabuki_setup(void (*decode)(u8 *src, u8 *dst));

	/* fcrash handlers */
	void init_kodb();
	void init_cawingbl();
	void init_dinopic();
	void init_knightsb();
	void init_punipic();
	void init_punipic3();
	void init_sf2m1();
	void init_sf2mdt();
	void init_sf2mdta();
	void init_sf2mdtb();
	void init_sf2b();
	void init_slampic();
	DECLARE_MACHINE_START(fcrash);
	DECLARE_MACHINE_RESET(fcrash);
	DECLARE_MACHINE_START(cawingbl);
	DECLARE_MACHINE_START(dinopic);
	DECLARE_MACHINE_START(knightsb);
	DECLARE_MACHINE_START(kodb);
	DECLARE_MACHINE_START(punipic);
	DECLARE_MACHINE_START(sf2mdt);
	DECLARE_MACHINE_START(slampic);
	DECLARE_MACHINE_START(sgyxz);
	void cawingbl_soundlatch_w(offs_t offset, u16 data, u16 mem_mask = ~0);
	void dinopic_layer_w(offs_t offset, u16 data);
	void dinopic_layer2_w(u16 data);
	void knightsb_layer_w(offs_t offset, u16 data);
	void kodb_layer_w(offs_t offset, u16 data);
	void punipic_layer_w(offs_t offset, u16 data);
	void sf2mdt_layer_w(offs_t offset, u16 data);
	void sf2mdta_layer_w(offs_t offset, u16 data);
	void slampic_layer_w(offs_t offset, u16 data);
	void fcrash_soundlatch_w(offs_t offset, u16 data, u16 mem_mask = ~0);
	void fcrash_snd_bankswitch_w(u8 data);
	void sf2mdt_snd_bankswitch_w(u8 data);
	void knightsb_snd_bankswitch_w(u8 data);
	void fcrash_msm5205_0_data_w(u8 data);
	void fcrash_msm5205_1_data_w(u8 data);
	u32 screen_update_fcrash(screen_device &screen, bitmap_ind16 &bitmap, const rectangle &cliprect);
	void fcrash_update_transmasks();
	void fcrash_render_sprites(screen_device &screen, bitmap_ind16 &bitmap, const rectangle &cliprect);
	void fcrash_render_layer(screen_device &screen, bitmap_ind16 &bitmap, const rectangle &cliprect, int layer, int primask);
	void fcrash_render_high_layer(screen_device &screen, bitmap_ind16 &bitmap, const rectangle &cliprect, int layer);
	void fcrash_build_palette();


	/* cps video */
	inline u16  *cps1_base( int offset, int boundary );
	void cps1_get_video_base();
	int gfxrom_bank_mapper(int type, int code);
	void cps1_update_transmasks();
	void cps1_build_palette(const u16 * const palette_base);
	void cps1_find_last_sprite();
	void cps1_render_sprites(screen_device &screen, bitmap_ind16 &bitmap, const rectangle &cliprect);
	void cps1_render_stars(screen_device &screen, bitmap_ind16 &bitmap, const rectangle &cliprect);
	void cps1_render_layer(screen_device &screen, bitmap_ind16 &bitmap, const rectangle &cliprect, int layer, int primask);
	void cps1_render_high_layer(screen_device &screen, bitmap_ind16 &bitmap, const rectangle &cliprect, int layer);
	void cawingbl(machine_config &config);
	void sf2mdt(machine_config &config);
	void sf2m1(machine_config &config);
	void kodb(machine_config &config);
	void varthb(machine_config &config);
	void sgyxz(machine_config &config);
	void punipic(machine_config &config);
	void dinopic(machine_config &config);
	void dinopic4(machine_config &config);
	void slampic(machine_config &config);
	void sf2b(machine_config &config);
	void knightsb(machine_config &config);
	void fcrash(machine_config &config);
	void sf2m10(machine_config &config);
	void sf2m3(machine_config &config);
	void forgottn(machine_config &config);
	void ganbare(machine_config &config);
	void qsound(machine_config &config);
	void cps1_12MHz(machine_config &config);
	void wofhfh(machine_config &config);
	void cps1_10MHz(machine_config &config);
	void pang3(machine_config &config);
	void dinopic_map(address_map &map);
	void fcrash_map(address_map &map);
	void forgottn_map(address_map &map);
	void knightsb_map(address_map &map);
	void knightsb_z80map(address_map &map);
	void kodb_sound_map(address_map &map);
	void main_map(address_map &map);
	void punipic_map(address_map &map);
	void qsound_decrypted_opcodes_map(address_map &map);
	void qsound_main_map(address_map &map);
	void qsound_sub_map(address_map &map);
	void sf2b_map(address_map &map);
	void sf2m10_map(address_map &map);
	void sf2m1_map(address_map &map);
	void sf2m3_map(address_map &map);
	void sf2mdt_map(address_map &map);
	void sf2mdt_z80map(address_map &map);
	void sgyxz_map(address_map &map);
	void sgyxz_sound_map(address_map &map);
	void wofabl_map(address_map &map);
	void slampic_map(address_map &map);
	void sound_map(address_map &map);
	void sub_map(address_map &map);
	void varthb_map(address_map &map);
	void varthb2_map(address_map &map);
	void varthb3_map(address_map &map);
	void sf2cems6_map(address_map &map);
// HBMAME start

	void wofsf2(machine_config &config);
	void daimakb(machine_config &config);
	void sk2h3(machine_config &config);
	void sk2h31(machine_config &config);
	void sk2h35(machine_config &config);
	void cps1frog(machine_config &config);
	void sk2h1q(machine_config &config);
	void sk2h31q(machine_config &config);
	void cawingb(machine_config &config);
	void captcommb2(machine_config &config);
	void varthb2(machine_config &config);
	void varthb3(machine_config &config);
	void sf2cems6(machine_config &config);
	void daimakb_map(address_map &map);
	void sk2h35_map(address_map &map);
	void cps1frog_map(address_map &map);
	void sk2h1q_map(address_map &map);
	void sk2h3_map(address_map &map);
	void sk2h31q_map(address_map &map);
	void sk2h31_map(address_map &map);
	void wofsf2_map(address_map &map);
	void captcommb2_map(address_map &map);
	void dinoh_sound_command_w(u16 data);
	void daimakb_layer_w(offs_t offset, u16 data);
	void daimakb_palctrl_w(u16 data);
	void init_dinoeh();
	void init_dinoh();
	void init_dinoz();
	void init_dinohb();
	void init_punisherb();
	void init_sf2rk();
	void init_sk2a2();
	void init_sk2f1();
	void init_sf2h9();
	void init_sf2h13();
	void init_sk2h1();
	void init_sk2h1q();
	void init_sk2h3();
	void init_sk2h21();
	void init_sk2h22();
	void init_sk2h31();
	void init_sk2k9();
	void init_pang3b4();
	void varthb2_cps_a_w(offs_t offset, uint16_t data);
	uint16_t pang3b4_prot_r();
	void pang3b4_prot_w(uint16_t data);

	DECLARE_MACHINE_START(captcommb2);

// HBMAME end
};

/*----------- defined in cps1.cpp -----------*/

extern gfx_decode_entry const gfx_cps1[];

#define CPS1_COINAGE_1(diploc) \
	PORT_DIPNAME( 0x07, 0x07, DEF_STR( Coin_A ) ) PORT_DIPLOCATION(diploc ":1,2,3") \
	PORT_DIPSETTING(    0x00, DEF_STR( 4C_1C ) ) \
	PORT_DIPSETTING(    0x01, DEF_STR( 3C_1C ) ) \
	PORT_DIPSETTING(    0x02, DEF_STR( 2C_1C ) ) \
	PORT_DIPSETTING(    0x07, DEF_STR( 1C_1C ) ) \
	PORT_DIPSETTING(    0x06, DEF_STR( 1C_2C ) ) \
	PORT_DIPSETTING(    0x05, DEF_STR( 1C_3C ) ) \
	PORT_DIPSETTING(    0x04, DEF_STR( 1C_4C ) ) \
	PORT_DIPSETTING(    0x03, DEF_STR( 1C_6C ) ) \
	PORT_DIPNAME( 0x38, 0x38, DEF_STR( Coin_B ) ) PORT_DIPLOCATION(diploc ":4,5,6") \
	PORT_DIPSETTING(    0x00, DEF_STR( 4C_1C ) ) \
	PORT_DIPSETTING(    0x08, DEF_STR( 3C_1C ) ) \
	PORT_DIPSETTING(    0x10, DEF_STR( 2C_1C ) ) \
	PORT_DIPSETTING(    0x38, DEF_STR( 1C_1C ) ) \
	PORT_DIPSETTING(    0x30, DEF_STR( 1C_2C ) ) \
	PORT_DIPSETTING(    0x28, DEF_STR( 1C_3C ) ) \
	PORT_DIPSETTING(    0x20, DEF_STR( 1C_4C ) ) \
	PORT_DIPSETTING(    0x18, DEF_STR( 1C_6C ) )

#define CPS1_COINAGE_2(diploc) \
	PORT_DIPNAME( 0x07, 0x07, DEF_STR( Coinage ) ) PORT_DIPLOCATION(diploc ":1,2,3") \
	PORT_DIPSETTING(    0x00, DEF_STR( 4C_1C ) ) \
	PORT_DIPSETTING(    0x01, DEF_STR( 3C_1C ) ) \
	PORT_DIPSETTING(    0x02, DEF_STR( 2C_1C ) ) \
	PORT_DIPSETTING(    0x07, DEF_STR( 1C_1C ) ) \
	PORT_DIPSETTING(    0x06, DEF_STR( 1C_2C ) ) \
	PORT_DIPSETTING(    0x05, DEF_STR( 1C_3C ) ) \
	PORT_DIPSETTING(    0x04, DEF_STR( 1C_4C ) ) \
	PORT_DIPSETTING(    0x03, DEF_STR( 1C_6C ) )

#define CPS1_COINAGE_3(diploc) \
	PORT_DIPNAME( 0x07, 0x07, DEF_STR( Coin_A ) ) PORT_DIPLOCATION(diploc ":1,2,3") \
	PORT_DIPSETTING(    0x01, DEF_STR( 4C_1C ) ) \
	PORT_DIPSETTING(    0x02, DEF_STR( 3C_1C ) ) \
	PORT_DIPSETTING(    0x03, DEF_STR( 2C_1C ) ) \
	PORT_DIPSETTING(    0x00, "2 Coins/1 Credit (1 to continue)" ) \
	PORT_DIPSETTING(    0x07, DEF_STR( 1C_1C ) ) \
	PORT_DIPSETTING(    0x06, DEF_STR( 1C_2C ) ) \
	PORT_DIPSETTING(    0x05, DEF_STR( 1C_3C ) ) \
	PORT_DIPSETTING(    0x04, DEF_STR( 1C_4C ) ) \
	PORT_DIPNAME( 0x38, 0x38, DEF_STR( Coin_B ) ) PORT_DIPLOCATION(diploc ":4,5,6") \
	PORT_DIPSETTING(    0x08, DEF_STR( 4C_1C ) ) \
	PORT_DIPSETTING(    0x10, DEF_STR( 3C_1C ) ) \
	PORT_DIPSETTING(    0x18, DEF_STR( 2C_1C ) ) \
	PORT_DIPSETTING(    0x00, "2 Coins/1 Credit (1 to continue)" ) \
	PORT_DIPSETTING(    0x38, DEF_STR( 1C_1C ) ) \
	PORT_DIPSETTING(    0x30, DEF_STR( 1C_2C ) ) \
	PORT_DIPSETTING(    0x28, DEF_STR( 1C_3C ) ) \
	PORT_DIPSETTING(    0x20, DEF_STR( 1C_4C ) )

#define CPS1_DIFFICULTY_1(diploc) \
	PORT_DIPNAME( 0x07, 0x04, DEF_STR( Difficulty ) ) PORT_DIPLOCATION(diploc ":1,2,3") \
	PORT_DIPSETTING(    0x07, "0 (Easiest)" ) \
	PORT_DIPSETTING(    0x06, "1" ) \
	PORT_DIPSETTING(    0x05, "2" ) \
	PORT_DIPSETTING(    0x04, "3 (Normal)" ) \
	PORT_DIPSETTING(    0x03, "4" ) \
	PORT_DIPSETTING(    0x02, "5" ) \
	PORT_DIPSETTING(    0x01, "6" ) \
	PORT_DIPSETTING(    0x00, "7 (Hardest)" )

#define CPS1_DIFFICULTY_2(diploc) \
	PORT_DIPNAME( 0x07, 0x07, DEF_STR( Difficulty ) ) PORT_DIPLOCATION(diploc ":1,2,3") \
	PORT_DIPSETTING(    0x04, "1 (Easiest)" ) \
	PORT_DIPSETTING(    0x05, "2" ) \
	PORT_DIPSETTING(    0x06, "3" ) \
	PORT_DIPSETTING(    0x07, "4 (Normal)" ) \
	PORT_DIPSETTING(    0x03, "5" ) \
	PORT_DIPSETTING(    0x02, "6" ) \
	PORT_DIPSETTING(    0x01, "7" ) \
	PORT_DIPSETTING(    0x00, "8 (Hardest)" )

INPUT_PORTS_EXTERN( 3wonders );
INPUT_PORTS_EXTERN( captcomm );
INPUT_PORTS_EXTERN( cawing );
INPUT_PORTS_EXTERN( cps1_3players );
INPUT_PORTS_EXTERN( daimakai );
INPUT_PORTS_EXTERN( dino );
INPUT_PORTS_EXTERN( forgottn );
INPUT_PORTS_EXTERN( ffight );
INPUT_PORTS_EXTERN( ffightae );
INPUT_PORTS_EXTERN( ghouls );
INPUT_PORTS_EXTERN( ghoulsu );
INPUT_PORTS_EXTERN( knights );
INPUT_PORTS_EXTERN( kod );
INPUT_PORTS_EXTERN( megaman );
INPUT_PORTS_EXTERN( mercs );
INPUT_PORTS_EXTERN( mtwins );
INPUT_PORTS_EXTERN( pnickj );
INPUT_PORTS_EXTERN( punisher );
INPUT_PORTS_EXTERN( rockmanj );
INPUT_PORTS_EXTERN( sf2 );
INPUT_PORTS_EXTERN( sf2j );
INPUT_PORTS_EXTERN( sf2rb );
INPUT_PORTS_EXTERN( sfzch );
INPUT_PORTS_EXTERN( slammast );
INPUT_PORTS_EXTERN( strider );
INPUT_PORTS_EXTERN( stridrua );
INPUT_PORTS_EXTERN( unsquad );
INPUT_PORTS_EXTERN( varth );
INPUT_PORTS_EXTERN( willow );
INPUT_PORTS_EXTERN( wof );
INPUT_PORTS_EXTERN( wofch );
INPUT_PORTS_EXTERN( wofhfh );
#define CODE_SIZE 0x400000


#endif

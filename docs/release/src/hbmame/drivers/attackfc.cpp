// license:GPL_2.0
// copyright-holders:Robbbert

#include "invcomm.h"
#include "machine/timer.h"
#include "attackfc.lh"

namespace {

class attackfc_state : public invcomm_class
{
public:
	attackfc_state(const machine_config &mconfig, device_type type, const char *tag)
		: invcomm_class(mconfig, type, tag)
	{ }

	void attackfc(machine_config &config);
	void init_attackfc();

private:

	void port06_w(uint8_t data);
	uint32_t screen_update(screen_device &screen, bitmap_rgb32 &bitmap, const rectangle &cliprect);
	void mem_map(address_map &map);
	void io_map(address_map &map);
};


uint32_t attackfc_state::screen_update(screen_device &screen, bitmap_rgb32 &bitmap, const rectangle &cliprect)
{
	uint8_t x = 0;
	uint8_t y = MW8080BW_VCOUNTER_START_NO_VBLANK;
	uint8_t data = 0;
	pen_t pens[2] = { rgb_t(0,0,0), rgb_t(255,255,255) };

	while (1)
	{
		// plot the current pixel
		bitmap.pix(y - MW8080BW_VCOUNTER_START_NO_VBLANK, x) = pens[data & 1];

		// next pixel
		data >>= 1;
		x++;

		// end of line?
		if (x == 0)
		{
			// yes, flush out the shift register
			for (int i = 0; i < 4; i++)
			{
				bitmap.pix(y - MW8080BW_VCOUNTER_START_NO_VBLANK, 256 + i) = pens[data & 1];

				data >>= 1;
			}

			// next row, video_data is now 0, so the next line will start with 4 blank pixels
			y++;

			// end of screen?
			if (y == 0)
				break;
		}
		else
		if ((x & 0x07) == 0x04) // the video RAM is read at every 8 pixels starting with pixel 4
		{
			offs_t const offs = (offs_t(y) << 5) | (x >> 3);
			data = m_main_ram[offs];
		}
	}

	return 0;
}

static const char *const attackfc_sample_names[] =
{
	"*invaders",
	"6",
	"5",
	"7",
	"2",
	"4",
	0
};

void attackfc_state::port06_w(uint8_t data)
{
	if (m_sound_en)
	{
		if (data == 1)
			m_samples->start(0,0);
		else
		if (data == 2)
			m_samples->start(1,1);
		else
		if (data == 3)
			m_samples->start(2,2);
		else
		if (data == 8)
			m_samples->start(3,3);
		else
		if (data == 0x10)
			m_samples->start(4,4);
	}
}

void attackfc_state::mem_map(address_map &map)
{
	map.global_mask(0x7fff);
	map(0x0000, 0x1fff).rom();
	map(0x2000, 0x3fff).ram().share("main_ram");
	map(0x4000, 0x4fff).noprw();
}

void attackfc_state::io_map(address_map &map)
{
	map(0x00, 0x00).portr("IN0");
	map(0x02, 0x02).nopw(); // lamp?
	map(0x03, 0x03).rw(m_mb14241, FUNC(mb14241_device::shift_result_r), FUNC(mb14241_device::shift_data_w));
	map(0x04, 0x04).lw8(NAME([this] (u8 data) {m_sound_en = data; }));
	map(0x05, 0x05).w(m_watchdog, FUNC(watchdog_timer_device::reset_w));
	map(0x06, 0x06).w(FUNC(attackfc_state::port06_w));
	map(0x07, 0x07).w(m_mb14241, FUNC(mb14241_device::shift_count_w));
}

static INPUT_PORTS_START( attackfc )
	PORT_START("IN0")
	PORT_BIT( 0x01, IP_ACTIVE_LOW, IPT_JOYSTICK_RIGHT ) PORT_2WAY
	PORT_BIT( 0x02, IP_ACTIVE_LOW, IPT_JOYSTICK_LEFT ) PORT_2WAY
	PORT_BIT( 0x04, IP_ACTIVE_LOW, IPT_BUTTON1 )
	PORT_BIT( 0x08, IP_ACTIVE_LOW, IPT_UNKNOWN )
	PORT_BIT( 0x10, IP_ACTIVE_LOW, IPT_UNKNOWN )
	PORT_BIT( 0x20, IP_ACTIVE_LOW, IPT_UNKNOWN )
	PORT_BIT( 0x40, IP_ACTIVE_LOW, IPT_UNKNOWN )
	PORT_BIT( 0x80, IP_ACTIVE_LOW, IPT_COIN1 )
INPUT_PORTS_END

void attackfc_state::attackfc(machine_config &config)
{
	/* basic machine hardware */
	I8080(config, m_maincpu, MW8080BW_CPU_CLOCK);
	m_maincpu->set_addrmap(AS_PROGRAM, &attackfc_state::mem_map);
	m_maincpu->set_addrmap(AS_IO, &attackfc_state::io_map);
	m_maincpu->set_irq_acknowledge_callback(FUNC(attackfc_state::interrupt_vector));
	m_maincpu->out_inte_func().set(FUNC(attackfc_state::int_enable_w));

	/* video hardware */
	SCREEN(config, m_screen);
	m_screen->set_raw(MW8080BW_PIXEL_CLOCK, MW8080BW_HTOTAL, MW8080BW_HBEND, MW8080BW_HPIXCOUNT, MW8080BW_VTOTAL, MW8080BW_VBEND, MW8080BW_VBSTART);
	m_screen->set_screen_update(FUNC(attackfc_state::screen_update));

	/* sound hardware */
	SPEAKER(config, "mono").front_center();
	SAMPLES(config, m_samples);
	m_samples->set_channels(5);
	m_samples->set_samples_names(attackfc_sample_names);
	m_samples->add_route(ALL_OUTPUTS, "mono", 0.50);

	WATCHDOG_TIMER(config, m_watchdog).set_time(555 * attotime::from_hz(MW8080BW_60HZ));
	MB14241(config, m_mb14241);
}

void attackfc_state::init_attackfc()
{
	uint8_t *rom = memregion("maincpu")->base();
	uint32_t len = memregion("maincpu")->bytes();
	std::vector<uint8_t> buffer(len);

	// swap a8/a9
	for (uint32_t i = 0; i < len; i++)
		buffer[bitswap<16>(i, 15,14,13,12,11,10,8,9, 7,6,5,4,3,2,1,0)] = rom[i];

	memcpy(rom, &buffer[0], len);
}

ROM_START( attackfc )
	ROM_REGION( 0x2000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD( "30a.bin",       0x0000, 0x0400, CRC(c12e3386) SHA1(72b1d3d67a83edf0be0b0c37ef6dcffba450f16f) )
	ROM_LOAD( "36a.bin",       0x0400, 0x0400, CRC(6738dcb9) SHA1(e4c68553fc3f2d3db3d251b9cb325e2409d9c02a) )
	ROM_LOAD( "31a.bin",       0x0800, 0x0400, CRC(787a4658) SHA1(5be3143bdba6a32256603be94400034a8ea1fda6) )
	ROM_LOAD( "37a.bin",       0x0c00, 0x0400, CRC(ad6bfbbe) SHA1(5f5437b6c8e7dfe9649b25040862f8a51d8c43ed) )
	ROM_LOAD( "32a.bin",       0x1000, 0x0400, CRC(cbe0a711) SHA1(6e5f4214a4b48b70464005f4263c9b1ec3cbbeb1) )
	ROM_LOAD( "33a.bin",       0x1800, 0x0400, CRC(53147393) SHA1(57e078f1734e382e8a46be09c133daab30c75681) )
	ROM_LOAD( "39a.bin",       0x1c00, 0x0400, CRC(f538cf08) SHA1(4a375a41ab5d9f0d9f9a2ebef4c448038c139204) )
ROM_END

} // anonymous namespace

GAMEL(1979?,attackfc,  0, attackfc, attackfc,  attackfc_state, init_attackfc, ROT0, "Electronic Games Systems", "Attack Force (Extra Sounds)", MACHINE_SUPPORTS_SAVE, layout_attackfc )


// license:GPL_2.0
// copyright-holders:Robbbert
/*****************************************************
  This adds support for .neo files, as used in the
  NeoSD Pro. This format is becoming increasingly
  popular in the homebrew scene.

  The system "ngneo" uses the quickload facility
  to load and run loose files and software-list items.

  Specific games can be set up to use downloaded
  neo files, so it is no longer necessary to convert
  them to roms.

  If you want to convert neo to roms, uncomment the
  define just below, compile, and load your neo rom
  with "ngneo". On exit, you'll find the extracted
  roms in your hbmame folder. The files names start
  with 000.
******************************************************/
#include "neogeo.h"
#include "softlist_dev.h"

//#define DUMP_NEO_ROMS
//#define PRINT_INFO

namespace {

class neosd_class : public neogeo_state
{
public:
	neosd_class(const machine_config &mconfig, device_type type, const char *tag)
		: neogeo_state(mconfig, type, tag)
		, m_user(*this, "user")
	{ }

	void ngneo(machine_config &config);
	[[maybe_unused]]void init_neosd();

private:
	DECLARE_QUICKLOAD_LOAD_MEMBER(neo_q_cb);
	optional_memory_region m_user;
};

void neosd_class::ngneo(machine_config &config)
{
	mvs(config);
	m_maincpu->set_addrmap(AS_PROGRAM, &neosd_class::main_map_noslot);

	// quickload
	quickload_image_device &quickload(QUICKLOAD(config, "quickload", "neo", attotime::from_seconds(1)));
	quickload.set_load_callback(FUNC(neosd_class::neo_q_cb));
	quickload.set_interface("neo_quik");
	SOFTWARE_LIST(config, "quik_list").set_original("neo_quik");
}

QUICKLOAD_LOAD_MEMBER(neosd_class::neo_q_cb)
{
	if (image.length() < 0x60000)
	{
		printf("File too short\n");
		return std::make_pair(image_error::INVALIDLENGTH, "File too short");
	}

	// check header
	u8 header[0x1000];
	image.fread( &header, 0x1000);

	if ((header[0] == 'N') && (header[1] == 'E') && (header[2] == 'O'))
	{
	}
	else
	{
		printf("NEO header missing\n");
		return std::make_pair(image_error::UNSPECIFIED, "NEO header missing");
	}

	// Get file sizes
	u32 psize = header[4] + header[5]*0x100 + header[6]*0x10000 + header[7]*0x1000000;
	u32 ssize = header[8] + header[9]*0x100 + header[10]*0x10000 + header[11]*0x1000000;
	u32 msize = header[12] + header[13]*0x100 + header[14]*0x10000 + header[15]*0x1000000;
	u32 vsize = header[16] + header[17]*0x100 + header[18]*0x10000 + header[19]*0x1000000;
	u32 v2size = header[20] + header[21]*0x100 + header[22]*0x10000 + header[23]*0x1000000;
	u32 csize = header[24] + header[25]*0x100 + header[26]*0x10000 + header[27]*0x1000000;

	// Make sure file is big enough
	u64 total = 0x1000 + psize + ssize + msize + vsize + v2size + csize;
	if (total > image.length())
	{
		printf("File is corrupt.\n");
		return std::make_pair(image_error::UNSPECIFIED, "File is corrupt");
	}

	// Make sure regions are big enough
	if (psize > cpuregion_size)
	{
		printf("CPU size requested (%08X) is greater than available (%08X)\n",psize,cpuregion_size);
		return std::make_pair(image_error::UNSPECIFIED, "CPU region in NEO file is larger than supported");
	}

	if (ssize > fix_region_size)
	{
		printf("FIX size requested (%08X) is greater than available (%08X)\n",ssize,fix_region_size);
		return std::make_pair(image_error::UNSPECIFIED, "FIX region in NEO file is larger than supported");
	}

	if (vsize > ym_region_size)
	{
		printf("ADPCMA size requested (%08X) is greater than available (%08X)\n",vsize,ym_region_size);
		return std::make_pair(image_error::UNSPECIFIED, "ADPCMA region in NEO file is larger than supported");
	}

	u32 ym2_region_size = memregion("ymsnd:adpcmb")->bytes();
	if ((v2size > ym2_region_size) || (ym_region_size > ym2_region_size))
	{
		printf("ADPCMB size requested (%08X) is greater than available (%08X)\n",v2size,ym2_region_size);
		return std::make_pair(image_error::UNSPECIFIED, "ADPCMB region in NEO file is larger than supported");
	}

	if (msize > (audio_region_size - 0x10000))
	{
		printf("AUDIO region (%08X) in NEO file is larger than supported\n",msize);
		return std::make_pair(image_error::UNSPECIFIED, "AUDIO region in NEO file is larger than supported");
	}

	if (csize > spr_region_size)
	{
		printf("SPR size requested (%08X) is greater than available (%08X)\n",csize,spr_region_size);
		return std::make_pair(image_error::UNSPECIFIED, "SPR region in NEO file is larger than supported");
	}

	// copy the data from the NEO file to the regions
	printf("psize=%X\n",psize);fflush(stdout);
	if (psize)
		image.fread(&cpuregion[0],psize);

	printf("ssize=%X\n",ssize);fflush(stdout);
	if (ssize)
		image.fread(&fix_region[0],ssize);

	printf("msize=%X\n",msize);fflush(stdout);
	if (msize)
	{
		image.fread(&audiocpu_region[0x10000],msize);
		std::copy(&audiocpu_region[0x10000], &audiocpu_region[0x1ffff], &audiocpu_region[0]);
	}

	printf("vsize=%X\n",vsize);fflush(stdout);
	if (vsize)
	{
		image.fread(&ym_region[0],vsize);
		std::copy(&ym_region[0], &ym_region[vsize-1], &memregion("ymsnd:adpcmb")->base()[0]); // fix totc,rotd
	}

	printf("v2size=%X\n",v2size);fflush(stdout);
	if (v2size)
		image.fread(&memregion("ymsnd:adpcmb")->base()[0],v2size);

	printf("csize=%X\n",csize);fflush(stdout);
	if (csize)
		image.fread(&spr_region[0],csize);

// Save the file parts if needed
#ifdef DUMP_NEO_ROMS
	FILE *f;
	if (psize)
	{
		f = fopen("000.p1", "wb");
		if (!f)
		{
			printf("Error opening file '000.p1'\n");
			return std::make_pair(image_error::UNSPECIFIED, " ");
		}
		fwrite(&cpuregion[0], 1, psize, f);
		fclose(f);
	}

	if (ssize)
	{
		f = fopen("000.s1", "wb");
		if (!f)
		{
			printf("Error opening file '000.s1'\n");
			return std::make_pair(image_error::UNSPECIFIED, " ");
		}
		fwrite(&fix_region[0], 1, ssize, f);
		fclose(f);
	}

	if (msize)
	{
		f = fopen("000.m1", "wb");
		if (!f)
		{
			printf("Error opening file '000.m1'\n");
			return std::make_pair(image_error::UNSPECIFIED, " ");
		}
		fwrite(&audiocpu_region[0x10000], 1, msize, f);
		fclose(f);
	}

	if (vsize)
	{
		f = fopen("000.v1", "wb");
		if (!f)
		{
			printf("Error opening file '000.v1'\n");
			return std::make_pair(image_error::UNSPECIFIED, " ");
		}
		fwrite(&ym_region[0], 1, vsize, f);
		fclose(f);
	}

	if (v2size)
	{
		f = fopen("000.v21", "wb");
		if (!f)
		{
			printf("Error opening file '000.v21'\n");
			return std::make_pair(image_error::UNSPECIFIED, " ");
		}
		fwrite(&memregion("ymsnd:adpcmb")->base()[0], 1, v2size, f);
		fclose(f);
	}

	if (csize)
	{
		uint32_t i;
		f = fopen("000.c1", "wb");
		if (!f)
		{
			printf("Error opening file '000.c1'\n");
			return std::make_pair(image_error::UNSPECIFIED, " ");
		}
		for (i = 0; i < csize; i+=2)
			fwrite(&spr_region[i], 1, 1, f);
		fclose(f);

		f = fopen("000.c2", "wb");
		if (!f)
		{
			printf("Error opening file '000.c2'\n");
			return std::make_pair(image_error::UNSPECIFIED, " ");
		}
		for (i = 1; i < csize; i+=2)
			fwrite(&spr_region[i], 1, 1, f);
		if (csize & 1)
			fwrite(&spr_region[i], 1, 1, f); // extra byte to keep both files the same size
		fclose(f);
	}
#endif

	// Prepare the system
	printf("Ready to start\n");fflush(stdout);
	init_neogeo();
	m_sprgen->set_sprite_region(m_region_sprites->base(), csize); // fix wh2
	m_sprgen->set_fixed_regions(m_region_fixed->base(), ssize, m_region_fixedbios);
	m_sprgen->optimize_sprite_data(); // fix sprites

	// Fix the 512k text with horrible game-specific stuff
	if (ssize > 0x20000)
	{
		u16 game = cpuregion[0x109] * 256 + cpuregion[0x108];
		// identify kof2000, matrim, svc, kof2003
		if ((game == 0x257) || (game == 0x266) || (game == 0x269) || (game == 0x271))
			m_sprgen->m_fixed_layer_bank_type = 2;
		else
			m_sprgen->m_fixed_layer_bank_type = 1;
	}

	m_audiocpu->reset();
	machine_reset();

	return std::make_pair(std::error_condition(), std::string());
}

void neosd_class::init_neosd()
{
	if (!m_user)
	{
		printf("NEOSD region not found\n");
		return;
	}

	if (m_user->bytes() < 0x60000)
	{
		printf("File too short\n");
		return;
	}

	// check header
	u8 header[0x1000];
	memcpy(header, m_user->base(), 0x1000);

	if ((header[0] == 'N') && (header[1] == 'E') && (header[2] == 'O'))
	{
	}
	else
	{
		printf("NEO header missing\n");
		return;
	}

	// Get file sizes
	u32 psize = header[4] + header[5]*0x100 + header[6]*0x10000 + header[7]*0x1000000;
	u32 ssize = header[8] + header[9]*0x100 + header[10]*0x10000 + header[11]*0x1000000;
	u32 msize = header[12] + header[13]*0x100 + header[14]*0x10000 + header[15]*0x1000000;
	u32 vsize = header[16] + header[17]*0x100 + header[18]*0x10000 + header[19]*0x1000000;
	u32 v2size = header[20] + header[21]*0x100 + header[22]*0x10000 + header[23]*0x1000000;
	u32 csize = header[24] + header[25]*0x100 + header[26]*0x10000 + header[27]*0x1000000;

	// Make sure file is big enough
	u64 total = 0x1000 + psize + ssize + msize + vsize + v2size + csize;
	if (total > m_user->bytes())
	{
		printf("File is corrupt.\n");
		return;
	}

	// Make sure regions are big enough
	if (psize > cpuregion_size)
	{
		printf("CPU size requested (%08X) is greater than available (%08X)\n",psize,cpuregion_size);
		return;
	}

	if (ssize > fix_region_size)
	{
		printf("FIX size requested (%08X) is greater than available (%08X)\n",ssize,fix_region_size);
		return;
	}

	if (vsize > ym_region_size)
	{
		printf("ADPCMA size requested (%08X) is greater than available (%08X)\n",vsize,ym_region_size);
		return;
	}

	u32 ym2_region_size = memregion("ymsnd:adpcmb")->bytes();
	if ((v2size > ym2_region_size) || (ym_region_size > ym2_region_size))
	{
		printf("ADPCMB size requested (%08X) is greater than available (%08X)\n",v2size,ym2_region_size);
		return;
	}

	if (msize > (audio_region_size - 0x10000))
	{
		printf("AUDIO region (%08X) in NEO file is larger than supported\n",msize);
		return;
	}

	if (csize > spr_region_size)
	{
		printf("SPR size requested (%08X) is greater than available (%08X)\n",csize,spr_region_size);
		return;
	}

	uint32_t user_ptr = 0x1000;

	// copy the data from the NEO file to the regions
#ifdef PRINT_INFO
	printf("psize=%X\n",psize);fflush(stdout);
#endif
	if (psize)
	{
		memcpy(&cpuregion[0], &m_user->base()[user_ptr], psize);
		user_ptr += psize;
	}

#ifdef PRINT_INFO
	printf("ssize=%X\n",ssize);fflush(stdout);
#endif
	if (ssize)
	{
		memcpy(&fix_region[0], &m_user->base()[user_ptr], ssize);
		user_ptr += ssize;
	}

#ifdef PRINT_INFO
	printf("msize=%X\n",msize);fflush(stdout);
#endif
	if (msize)
	{
		memcpy(&audiocpu_region[0x10000], &m_user->base()[user_ptr], msize);
		std::copy(&audiocpu_region[0x10000], &audiocpu_region[0x1ffff], &audiocpu_region[0]);
		user_ptr += msize;
	}

#ifdef PRINT_INFO
	printf("vsize=%X\n",vsize);fflush(stdout);
#endif
	if (vsize)
	{
		memcpy(&ym_region[0], &m_user->base()[user_ptr], vsize);
		std::copy(&ym_region[0], &ym_region[vsize-1], &memregion("ymsnd:adpcmb")->base()[0]); // fix totc,rotd
		user_ptr += vsize;
	}

#ifdef PRINT_INFO
	printf("v2size=%X\n",v2size);fflush(stdout);
#endif
	if (v2size)
	{
		memcpy(&memregion("ymsnd:adpcmb")->base()[0], &m_user->base()[user_ptr], v2size);
		user_ptr += v2size;
	}

#ifdef PRINT_INFO
	printf("csize=%X\n",csize);fflush(stdout);
#endif
	if (csize)
		memcpy(&spr_region[0], &m_user->base()[user_ptr], csize);

	// Prepare the system
#ifdef PRINT_INFO
	printf("Ready to start\n");fflush(stdout);
#endif
	init_neogeo();
	m_sprgen->set_sprite_region(m_region_sprites->base(), csize); // fix wh2
	m_sprgen->set_fixed_regions(m_region_fixed->base(), ssize, m_region_fixedbios);
	m_sprgen->optimize_sprite_data(); // fix sprites

	// Fix the 512k text with horrible game-specific stuff
	if (ssize > 0x20000)
	{
		u16 game = cpuregion[0x109] * 256 + cpuregion[0x108];
		// identify kof2000, matrim, svc, kof2003
		if ((game == 0x257) || (game == 0x266) || (game == 0x269) || (game == 0x271))
			m_sprgen->m_fixed_layer_bank_type = 2;
		else
			m_sprgen->m_fixed_layer_bank_type = 1;
	}

	return;
}

#define NEOSD_BASE \
	NEOGEO_BIOS \
	ROM_REGION( 0x900000, "maincpu", ROMREGION_ERASEFF ) \
	ROM_REGION( 0x20000, "audiobios", 0 ) \
	ROM_LOAD( "sm1.sm1", 0x00000, 0x20000, CRC(94416d67) SHA1(42f9d7ddd6c0931fd64226a60dc73602b2819dcf) ) \
	ROM_REGION( 0x90000, "audiocpu", 0 ) \
	ROM_LOAD( "sm1.sm1", 0x00000, 0x20000, CRC(94416d67) SHA1(42f9d7ddd6c0931fd64226a60dc73602b2819dcf) ) \
	ROM_Y_ZOOM \
	ROM_REGION( 0x80000, "fixed", ROMREGION_ERASEFF ) \
	ROM_REGION( 0x20000, "fixedbios", 0 ) \
	ROM_LOAD( "sfix.sfix", 0x000000, 0x20000, CRC(c2ea0cfd) SHA1(fd4a618cdcdbf849374f0a50dd8efe9dbab706c3) ) \
	ROM_REGION( 0x1000000, "ymsnd:adpcma", ROMREGION_ERASEFF ) \
	ROM_REGION( 0x1000000, "ymsnd:adpcmb", ROMREGION_ERASEFF ) \
	ROM_REGION( 0x8000000, "sprites", ROMREGION_ERASEFF )

ROM_START( ngneo )
	NEOSD_BASE
ROM_END

ROM_START( sd_agony ) // #0AA1 French - will change to English if it becomes available
	NEOSD_BASE
	ROM_REGION( 0x5241000, "user", 0 )
	ROM_LOAD( "agony.neo", 0, 0x5241000, CRC(caaf3889) SHA1(b1bb65d5164bdbaa024e034f975858494730fd3b) ) // wip version
ROM_END

ROM_START( sd_arena2 ) // #2602
	NEOSD_BASE
	ROM_REGION( 0x5c1000, "user", 0 )
	ROM_LOAD( "arena2.neo", 0, 0x5c1000, CRC(4bdbeef4) SHA1(7596b8a9f5235ceb162f4c35069dd2c73c8f76e8) )
ROM_END

ROM_START( sd_bbusters ) // #0BB5
	NEOSD_BASE
	ROM_REGION( 0xa41000, "user", 0 )
	ROM_LOAD( "bbusters.neo", 0, 0xa41000, CRC(422f1321) SHA1(1e5f000a3728e1a27a3c92ee47e3dbd938f4e396) ) // v1.0
ROM_END

ROM_START( sd_blazstarx ) // #0535
	NEOSD_BASE
	ROM_REGION( 0x2c41000, "user", 0 )
	ROM_LOAD( "blazstarx.neo", 0, 0x2c41000, CRC(b3146e6b) SHA1(f1317d15c34cf906602325d7ba488c47f7ffad9e) )
ROM_END

ROM_START( sd_bublbobl ) // #0778
	NEOSD_BASE
	ROM_REGION( 0xf41000, "user", 0 )
	ROM_LOAD( "bublbobl.neo", 0, 0xf41000, CRC(c211654c) SHA1(98abebbf93e979f33fb201f72f00f1e1371d9ab0) ) // v1.0
ROM_END

ROM_START( sd_chepi ) // #0539
	NEOSD_BASE
	ROM_REGION( 0x2d1000, "user", 0 )
	ROM_LOAD( "chepi.neo", 0, 0x2d1000, CRC(fea95a8f) SHA1(ab8beb16359c009f4afa82bcff9973f027150300) )
ROM_END

ROM_START( sd_ffightn ) // #0772
	NEOSD_BASE
	ROM_REGION( 0x2141000, "user", 0 )
	ROM_LOAD( "ffightn.neo", 0, 0x2141000, CRC(90cf85ba) SHA1(bef40700cf278e4cf0a57053b17df71dbd2ccf07) ) // beta-1.0.1
ROM_END

ROM_START( sd_ginganin ) // #0777
	NEOSD_BASE
	ROM_REGION( 0xc61000, "user", 0 )
	ROM_LOAD( "ginganin.neo", 0, 0xc61000, CRC(272f842b) SHA1(ae29f6091e3a3fa67736385813c1740351361ad0) )
ROM_END

ROM_START( sd_kodn ) // #0927
	NEOSD_BASE
	ROM_REGION( 0x1641000, "user", 0 )
	ROM_LOAD( "kodn.neo", 0, 0x1641000, CRC(e59a428a) SHA1(0797a8f8b394e5e3a30e83b5c173e4684c9398c5) ) // v1.5
ROM_END

ROM_START( sd_lresortx ) // #0527
	NEOSD_BASE
	ROM_REGION( 0x841000, "user", 0 )
	ROM_LOAD( "lresortx.neo", 0, 0x841000, CRC(cc4b08d4) SHA1(60c53ea45600afa285709d3b2b903dcfed45d04e) )
ROM_END

ROM_START( sd_mechatt ) // #0BB6
	NEOSD_BASE
	ROM_REGION( 0x5c1000, "user", 0 )
	ROM_LOAD( "mechatt.neo", 0, 0x5c1000, CRC(02fd75f4) SHA1(370d1572ffb0df2a0303b13257b1c4601eee3ac4) )
ROM_END

ROM_START( sd_perfectf ) // #7026
	NEOSD_BASE
	ROM_REGION( 0x3241000, "user", 0 )
	ROM_LOAD( "perfectf.neo", 0, 0x3241000, CRC(99fbdc8e) SHA1(33290ec40a5fd4db30def787f742014aa51581cd) ) // demo-v8
ROM_END

ROM_START( sd_pulstarx ) // #0536
	NEOSD_BASE
	ROM_REGION( 0x4241000, "user", 0 )
	ROM_LOAD( "pulstarx.neo", 0, 0x4241000, CRC(b22f90b0) SHA1(3f72474efd62ce6eaba640104c64b89ee3752148) )
ROM_END

ROM_START( sd_samsho2x ) // #0532
	NEOSD_BASE
	ROM_REGION( 0x1a41000, "user", 0 )
	ROM_LOAD( "samsho2x.neo", 0, 0x1a41000, CRC(e5ae8cf2) SHA1(bcb6c2556667375163ebaf7bd4799fc5b9746462) )
ROM_END

ROM_START( sd_shadowlf ) // #0781
	NEOSD_BASE
	ROM_REGION( 0x1b41000, "user", 0 )
	ROM_LOAD( "shadowlf.neo", 0, 0x1b41000, CRC(9138a0e7) SHA1(fdca9a3da1b59a209592a49eea9f39e88693428c) )
ROM_END

ROM_START( sd_sslamjam ) // #0079
	NEOSD_BASE
	ROM_REGION( 0x1941000, "user", 0 )
	ROM_LOAD( "sslamjam.neo", 0, 0x1941000, CRC(081c99ab) SHA1(4033c017dd498fb9bd488827baf7b4b768fc9781) )
ROM_END

ROM_START( sd_streetsm ) // #0555
	NEOSD_BASE
	ROM_REGION( 0xa61000, "user", 0 )
	ROM_LOAD( "streetsm.neo", 0, 0xa61000, CRC(548e5612) SHA1(b84533d60ca4f7d2ae2f975eeb323fb91b71bc26) )
ROM_END

ROM_START( sd_tigeroad ) // #0779
	NEOSD_BASE
	ROM_REGION( 0xd61000, "user", 0 )
	ROM_LOAD( "tigeroad.neo", 0, 0xd61000, CRC(ce27c749) SHA1(8d20066dbecddc66d7c41ab4e0bbd0d2f264138f) )
ROM_END

ROM_START( sd_warriorm ) // #0001
	NEOSD_BASE
	ROM_REGION( 0x20ce374, "user", 0 )
	//ROM_LOAD( "warriorm.neo", 0, 0x20cea9c, CRC(6780e12a) SHA1(e582d8af30960a2385982d201cdf16488355fa1f) )  // v5
	ROM_LOAD( "warriorm.neo", 0, 0x20ce374, CRC(e1621077) SHA1(6eda351b1a07a08c9978b54abc72c8a3bfe1fa7e) )  // v6
ROM_END

ROM_START( sd_viewpoinx ) // #053F
	NEOSD_BASE
	ROM_REGION( 0x1b41000, "user", 0 )
	ROM_LOAD( "viewpoinx.neo", 0, 0xb41000, CRC(6148505c) SHA1(25ff55fcb54a2082cb3695f15c6047fbd2034f84) )
ROM_END


} // anonymous namespace

/*    YEAR  NAME          PARENT    MACHINE   INPUT    CLASS         INIT    */
GAME( 1990, ngneo,        neogeo,   ngneo,    neogeo,  neosd_class,  empty_init,  ROT0, "SNK", "Neo-Geo .neo support", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sd_agony,     neogeo,   neogeo,   neogeo,  neosd_class,  init_neosd,  ROT0, "No-Talent Team", "Agony Reborn (WIP)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sd_arena2,    neogeo,   neogeo,   neogeo,  neosd_class,  init_neosd,  ROT0, "Delarfab", "Arena 2 (v3)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sd_bbusters,  neogeo,   neogeo,   neogeo,  neosd_class,  init_neosd,  ROT0, "PepAlacant", "Beast Busters (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sd_blazstarx, neogeo,   neogeo,   neogeo,  neosd_class,  init_neosd,  ROT0, "Nasprich", "Blazing Star X", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sd_bublbobl,  neogeo,   neogeo,   neogeo,  neosd_class,  init_neosd,  ROT0, "PepAlacant", "Bubble Bobble (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sd_chepi,     neogeo,   neogeo,   neogeo,  neosd_class,  init_neosd,  ROT0, "Mixerjdp", "Super Chepi Bros", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sd_ffightn,   neogeo,   neogeo,   neogeo,  neosd_class,  init_neosd,  ROT0, "Vendza", "Final Fight Neo (beta-1.0.1)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sd_ginganin,  neogeo,   neogeo,   neogeo,  neosd_class,  init_neosd,  ROT0, "PepAlacant", "Ginga Ninkyouden (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sd_kodn,      neogeo,   neogeo,   neogeo,  neosd_class,  init_neosd,  ROT0, "Teo Tormo", "King of Dragons, the (Neo-Geo port, v1.5)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sd_lresortx,  neogeo,   neogeo,   neogeo,  neosd_class,  init_neosd,  ROT0, "Nasprich", "Last Resort X", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sd_mechatt,   neogeo,   neogeo,   neogeo,  neosd_class,  init_neosd,  ROT0, "PepAlacant", "Mechanized Attack (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sd_perfectf,  neogeo,   neogeo,   neogeo,  neosd_class,  init_neosd,  ROT0, "Towea Studio", "Perfect Fighter, the (demo v8)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sd_pulstarx,  neogeo,   neogeo,   neogeo,  neosd_class,  init_neosd,  ROT0, "Nasprich", "Pulstar X", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sd_samsho2x,  neogeo,   neogeo,   neogeo,  neosd_class,  init_neosd,  ROT0, "Nasprich", "Samurai Shodown II X", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sd_shadowlf,  neogeo,   neogeo,   neogeo,  neosd_class,  init_neosd,  ROT0, "Eagle Software", "Shadow League Fighting (v3.1)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sd_sslamjam,  neogeo,   neogeo,   neogeo,  neosd_class,  init_neosd,  ROT0, "FourCo-OpPOP", "Sreet Slam, Jam Edition (v1.13)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sd_streetsm,  neogeo,   neogeo,   neogeo,  neosd_class,  init_neosd,  ROT0, "PepAlacant", "Street Smart (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sd_tigeroad,  neogeo,   neogeo,   neogeo,  neosd_class,  init_neosd,  ROT0, "PepAlacant", "Tiger Road (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sd_warriorm,  neogeo,   neogeo,   neogeo,  neosd_class,  init_neosd,  ROT0, "NK Home Entertainment", "Warrior Man (v6)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sd_viewpoinx, neogeo,   neogeo,   neogeo,  neosd_class,  init_neosd,  ROT0, "Nasprich", "Viewpoint X", MACHINE_SUPPORTS_SAVE )


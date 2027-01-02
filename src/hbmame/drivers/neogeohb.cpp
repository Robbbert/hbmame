// license:CC BY-NC-ND 3.0 (copying this code into another project is not permitted)
// copyright-holders:Robbbert
/*********************************************************************************************************

neogeohb.cpp - started 2014-06-02

HBMAME list of protos, unreleased, and homebrews. This number system is to make the categorisation
of non-official NeoGeo sets easier. 300-399 is for unreleased commercial sets, while 400-999 is for
homebrews. Protos will generally have an equivalent 'official' number that can be used.

300-399 is mostly speculation, it is not really known what may or may not have actually existed.
It is possible that a game is already known under another title, or perhaps it was a
prototype of another title. Corrected info is welcome.

400-D99 playable homebrew games.
E00-EFF test roms, non-playable demos and the like.
F00-F99 playable demos

We want the roms for any game marked with * after the number.


******* CD-only titles wanted as roms *************

NUM YEAR COMPANY          TITLE
---.----.----------------.-------------------------------------------
205*1995 SNK              NeoGeo CD Special
229*1996 SNK              King of Fighters 96 CD Collection



******* Normal games that have alternate titles (or other) *************

NUM TITLES
---.-------------------------------------------------------------------
001 NAM-1975 (The MVS misses the demo sequence)
004 Mahjong Kyo Retsuden / Real Mah-Jong Game
007 Alpha Mission II / ASD Last Guardian II (MGD2 dump has extra sounds & roms)
021 Puzzled / JoyJoyKid  (The MVS misses the story mode, AES misses demo)
022 Blue's Journey / Raguy
023 Quiz Daisousa Den / The Last Count Down
029 Legend of Success Joe / Ashita no Joe Densetsu
033 Fatal Fury / Garou Densetsu
038 Thrash Rally / Rally Chase
043 3 Count Bout / Fire Suplex
044 Art of Fighting / Ryuuko no Ken
045 Samurai Shodown / Samurai Spirits
047 Fatal Fury 2 / Garou Densetsu 2
048 Mahjong Janshin / Quest of Jongmaster
052 Super Sidekicks / Tokuten Ou
056 Art of Fighting 2 / Ryuuko no Ken 2
058 Fatal Fury Special / Garou Densetsu Special
059 Savage Reign / Fu'un Mokujiroku
061 Super Sidekicks 2: The World Championship / Tokuten Ou 2 : Real Fight Football
062 Spin Master / Miracle Adventure
063 Samurai Shodown 2 / Salubi Spirits / Samurai Spirits 2: Haohmaru Jigokuhen
065 Windjammers / Flying Power Disc
066 Karnov's Revenge / Fighter's History Dynamite
069 Fatal Fury 3 / Garoudensetsu 3; The Battle of Destiny; Road to the Final Victory
074 Aggressors of Dark Combat / Tsukai Gan Gan Koshinkyoku
075 Aero Fighters 2 / Sonic Wings 2
076 Zed Blade / Operation Ragnarok
079 Street Hoop / Dunk Dream / Street Slam
081 Super Sidekicks 3: The Next Glory / Tokuten Ou 3: Eiko e no Chousen
083 Bust-a-move / Puzzle Bobble
085 Samurai Shodown RPG / Shinsetsu Samurai Spirits Bushidouretsuden
087 Samurai Shodown III: Blades of Blood / Fighters Swords / Samurai Spirits: Zankurou MusouKen
092 Far East of Eden: Kabuki Klash / Tengai Makyo Shinden
094 Voltage Fighter Gowcaizer / Chojin Gakuen Gowcaizer
095 Real Bout Fatal Fury / Real Bout Garou Densetsu
096 Art of Fighting 3 / Ryuuko no Ken Gaiden
097 Aero Fighters 3 / Sonic Wings 3
200 Neo Turf Masters / Big Tournament Golf
203 Master of Syougi / Shogi no Tatsujin
204 ADK World / ADK Special
208 Super Dodgeball / Kunio no Nekketsu Toukyuu Densetsu
211 ZinTrick / Oshidashi Zentrix
215 Super Sidekicks 4: The Ultimate 11 / SNK Football Championship / Tokuten Ou: Honou no Libero
216 Kizuna Encounter / Fu'un Super Tag Battle
218 Ragnagard / Shinoken
219 Pleasure Goal: 5 on 5 Mini Soccer / Futsal
220 Ironclad / Chotetsu Brikinger
222 Samurai Shodown 4 / Legend of a Warrior / Samurai Spirits: Amakusa Kourin
231 Money Puzzle Exchanger / Money Idol Exchanger
234 The Last Blade / Last Soldier / Bakumatsu Roman: Gekka no Kenshi
236 The Irritating Maze / Ultra Denryuu Iararabou
237 Pop 'n' Bounce / Gapporin
240 Real Bout Fatal Fury 2: The Newcomers / Real Bout Garou Densetsu 2: The Newcomers
242 King of Fighters '98: { The Slugfest / Dream Match Never Ends }
243 The Last Blade 2 / Last Soldier 2 / Bakumatsu Roman Dai Ni Maku: Gekka no Kenshi
248 Bust-a-move Again / Puzzle Bobble 2
252 Ganryu / Musashi Ganryuki
253 Garou: Mark of the Wolves
261 Sengoku 3 / Sengoku Legends 2001 / Sengoku Denshou 2001
266 Matrimelee / Shin Goketsuji Ichizoku Matrimelee
269 SVC Chaos: SNK vs Capcom / SNK vs Capcom SVC Chaos
270 Samurai Shodown 5 / Samurai Spirits Zero
272 Samurai Shodown 5 Special / Samurai Spirits Zero Special
??? Dragon's Heaven / Dark Seed


********************** Official Titles (including non-free indie) **********************************
(from info gathered from various sites, hopefully correct)
(The notation GAME#nnnn? refers to unverified info from wiki.neogeodev.org/index.php/NGH_number)

NUM GAME YEAR COMPANY                 TITLE
---.----.----.-----------------------.-------------------------------------------
008*     1990 Alpha Denshi            Sun Shine (video on youtube)
012*     1990 Alpha Denshi            Block Paradise (video on youtube)
026*     1991 Alpha Denshi            Fun Fun Brothers (video on youtube)
028*     1991 Sammy                   Dunk Star (video on youtube)
035*     1991 Alpha Denshi            Mystic Wand (video on youtube)
   *     1995 Yumekobo                The Karate Ninjya Sho (info from www.neo-geo.com)
071*     1994 Visco                   Bang Bang Busters (1994 on title screen)
072*     1995 Monolith                Last Odyssey Pinball Fantasia (video on youtube)
   *     1994 Face                    Treasure of the Caribbean (may also be known as 'Carib No Zaihou')
077*     1995 Astec21                 The Warlocks of the Fates / Shinryu Senki (video on nicovideo.jp and youtube)
099*     1996 Sunsoft                 Hebereke's Pair Pair Wars
   *     1996 Video System            Danger Droppers Caution (Droppers)
204*     1997 Success                 Q.P. (Quality People)
210*     1996 Viccom                  The Eye of Typhoon
226*     1997 Saurus/Takumi           Magic Master / Mahou Juku
258*     2002 ADK                     Dance RhythMIX
300 0300 2006 NG:DEV.Team             Last Hope
301*     2010 NG:DEV.Team             Fast Striker (GAME#0301?)
302*     2011 NG:DEV.Team             Last Hope Pink Bullets (GAME#0302?)
303*     2012 NG:DEV.Team             Gunlord (GAME#0303?)
304*     2013 NG:DEV.Team             NEO XYX (GAME#0304?)
305*     2014 NG:DEV.Team             Razion (GAME#0305?)
306*     2015 NG:DEV.Team             Kraut Buster (could be year2016) (GAME#0306?)
307 DAD1 2023 LudoScience             Yo-Yo Shuriken (released 2023-04-11)
316 0048 2011 Le Cortex               Treasure of the Caribbean (remake) (also GAME#0F48?)
323 1234 2022 OzzyOuzo                The Eye of Typhoon (remake)
331 0008 2001 Brezzasoft              Jockey Grand Prix
332 03E7 2001 Brezzasoft              V-Liner
334 1919 2022 ADK                     19YY (extracted from ADK World CD (year 1995))
335 00CF 2022 ADK                     Cake Fighter (extracted from Twinkle Star Sprites rom (year1996))
336 0094      Face                    Dragon's Heaven
338 FEDC 2004 Vektorlogic             Super Bubble Pop
   *                                  161in1 Multigame (GAME#9237?)
340 0502 2014 Neobitz                 Knight's Chance (also GAME#0501?)
341 0400 2013 Le Cortex               Crouching Pony Hidden Dragon demo
342 BB01 2019 Bitmap Bureau           Xeno Crisis
343 14A1 2024 Neo Byte Force          Captain Barrel
344*     2023 PixelHeart              Punky Circus
345*     2025 PixelHeart              Daemon Claw
360 5003 2003 PhenixSoft              Crouching Tiger Hidden Dragon (hack of kof2001)
361 5232 2003 SNK?                    King of Gladiator (hack of kof97)
362 5246 2004 Saurus/SNK              Lansquenet 2004 (hack of Shock Troopers 2nd squad)
364 0271 2004 SNK?                    King of Fighters 2004 EX (hack of kof2003)
365 0265 2004 Dragon Co, Ltd          King of Fighters Special Edition 2004 (hack of kof2002)
365 2265 2004 Dragon Co, Ltd          King of Fighters Special Edition Plus 2004 (hack of kof2002)
366 0275 2004 SNK?                    King of Fighters 10th Anniversary (hack of kof2002) (original number 5004,5008)
367 0275 2005 SNK?                    King of Fighters 10th Anniversary 2005 (hack of kof10th) (original number 5006,5007)
368 0275 2008 SNK?                    King of Fighters 10th Anniversary 2008 (hack of kof10th) (original number 5009)
369 0275 2019 ?                       King of Fighters 10th Anniversary 2019 (hack of kof10th)
370 0275 2020 ?                       King of Fighters 10th Anniversary 2020 (hack of kof10th)



********************** Homebrew Games (400 to 599) *************************

GAME = Game number inside the rom or PRG file (personally verified)

NUM GAME YEAR COMPANY                 TITLE
---.----.----.-----------------------.-------------------------------------------
300 0301 2020 Elrayzeur               Last Hope Blue Bullets
300 0278 2026 =LoW=                   Last Hope Pink Bullets
400 0066 1999 Kyle Hodgetts           Digger Man
403 2003 2003 Neobitz                 Poker Night
404 2000 2004 Neobitz                 Columns
407 2000 2002 Blastar                 Neo no Panepon
408 1234 2004 Blastar                 Neo Puzzle League
409 FFFF 2005 Blastar                 Jonas Indiana and the Lost Temple of Ra
410 FFFF 2006 Blastar                 Codename: Blut Engel
410 FFFF 2018 Blastar                 Codename: Blut Engel 2018
411 FFFF 2006 Blastar                 NGEM2K
413 2019 2021 Blastar                 Looptris
414 2019 2022 Blastar                 Looptris Plus
415 9999 2023 Blastar                 Flappy Chicken (2023-04-30)
416 2023 2025 Blastar                 Block Panic DX 250101
417 2026 2025 Blastar                 World Racer (2025-11-14)
418 1234 2008 Crim                    Neogeo 2-player Tetris
419 1234 2011 Sebastian Mihai         Neo Thunder
420 0420 2023 tcdev                   Xevious
422 0422 2023 tcdev                   Galaxians
430 0276 2012 NeoGeoFreak             Time's Up!
431 0273 2006 Rastersoft              Frog Feast
436 0275 2010 CeL                     Neo Pang
437 0202 2026 Greg C Martin           Outrun: Baja Tour (https://github.com/gregcmartin/neobaja)
438 9995 2026 Wovou                   Tetris the Grand Master (port) (https://www.neo-arcadia.com/jeux/tetris-the-grand-master-neo-geo/)
443 1234 2012 M.Priewe                Santaball
444 1234 2018 kl3mousse               Sea Fighter
447 0600 2021 M.Priewe                Hypernoid
461 0280 2020 Elrayzeur               Puzzle Crazy
462 0083 2009 Elrayzeur               Puzzle Bobble Crazy beta
469 9999 2002 Neodev                  Neo Pong
469 0202 2002 Neodev                  Neo Pong (neopong01)
491 0539 2019 Totologic               Neotris
492 7777 2019 Fullset                 Project Neon Caravan Edition
494 0539 2020 Totologic               Bonus Stage
495 1234 2020 OzzyOuzo                New! Super Mario Bros
496 1234 2020 OzzyOuzo                Neo Black Tiger
497 0993 2021 iq132                   Cabal (port)
498 0052 2021 Kako Eimon              Abyssal Infants
499 2048 2021 Nicole Branagan         Neo 2048
500 0993 2022 iq_132                  Kid no Hore Hore Daisakusen (port)
501 0282 2023 iq_132                  Soldier Girl Amazon (port)
502 14A0 2023 Neo Byte Force          Cyborg Force (https://ozzyouzo.itch.io/cyborg-force)
503 029A 2026 Pixelheart              Gladmort Caravan Mode
504 1337 2025 Hoffman                 Shinobi (port)
505 14A3 2025 La Casa De Ruivo        Double Dragon One demo/beta
506 0283 2025 iq_132                  Karnov (port)
507 1338 2025 Hoffman                 Golden Axe (port)
508 1324 2025 iq_132                  P.O.W (port)
509 0539 2025 Kakoeimon               Super Power Kick
510 1320 2024 iq_132                  Atomic Runner Chelnov (port)
511 14A5 2025 OzzyOuzo                Bad Dudes vs Dragonninja (port)
512 14A4 2025 OzzyOuzo                In the Hunt (port)
513 0539 2025 Tonsomo Entertainment   Jurl
514 F00D 2025 iq_132                  Food Fight (port)
515 0070 2025 Pixelheart              Bang Bang Busters 2 (demo)
516 14A6 2025 Balek Corp              Violent Vengeance: The Universal Hero
517 0FFF 2019 Keith S                 Grime 68000 (https://chibiakumas.com/68000/grime68000.php)
518 1997 2026 Format_c                X-99GP (https://format-c.itch.io)
519 5345 2026 Kaiju Wasp              Blue and Red Fight the Robots (https://kaijuwasp.itch.io)
521 5345 2026 Z-team                  Rick Dangerous DX
524 2026 2026 Sabino                  Super Mario Bros.
525 2027 2026 Sabino                  VS. Super Mario Bros.
526 0526 2026 Nasprich                Seraph Zero (https://nasprich.itch.io)
527 7026 2026 Towea Studio            The Perfect Fighter (https://towea-studio.itch.io/)
529 0539 2026 Bendk97                 Sword of Sodan (port) (https://bendk97.itch.io/)
530 2602 2026 Delarfab                Arena 2 (https://delarfab.itch.io/)
531 0F77 2026 ShinobiZ                Altered Beast (port) (https://shinobiz72.itch.io/)
532 0999 2026 Arkretro                World Rally (port)
534 0E58 2026 Teo Tormo               Robocop (port) (https://teo-tormo.itch.io/)
535 7771 2026 ShinobiZ                Hang On (port) (https://shinobiz72.itch.io/)
536 0001 2026 Nicoklem                Warrior Man (https://nicoklem.itch.io/warrior-man)
537 0539 2026 Neslou                  Bubble Open (https://neslou.itch.io/bubble-open)
538 0539 2026 Thibaut Lion            Wolfenstein-3D (port) (https://www.wolfmvs.com)
544 0927 2026 Teo Tormo               King of Dragons, the (port) (https://teo-tormo.itch.io/)
545 0777 2026 Nicoklem                Jim Power (port)
546 0300 2026 Teo Tormo               Cadillacs and Dinosaurs (port) (https://teo-tormo.itch.io/)
549 0F7A 2026 ShinobiZ                Shadow Dancer (port) (https://shinobiz72.itch.io/)
551 0539 2026 Happy-Ferret            Paprium (Vertical Slice) (port) (https://neoprium.itch.io)
552 2610 2026 TSS Homebrew Studios    1st Defence: The Final Upgrade (https://tss-homebrew-studios.itch.io)
553 0DE5 2026 TSS Homebrew Studios    Veil Riot (https://tss-homebrew-studios.itch.io)
554 0539 2026 Happy-Ferret            Cheshire 4 Console (https://happy-ferret.itch.io)
555 0772 2026 Vendza                  Final Fight Neo (https://vendza.itch.io)
556 7777 2026 Neofid Studios          Demons of Asteborg DX (https://neofidstudios.itch.io/demons-of-asteborg-dx)
558 5454 2026 ShinobiZ                Atari Tetris (port) (https://shinobiz72.itch.io/)
559 7786 2026 ShinobiZ                Wonder Boy (port) (https://shinobiz72.itch.io/)
560 0912 2026 Format-c                Gals Panic (port) (https://format-c.itch.io/)
561 1989 2026 Arcade Perfect Ports    Teenage Mutant Ninja Turtles (port) (https://arcadeperfectports.itch.io/)
564 1991 2026 Arcade Perfect Ports    Vendetta (port) (https://arcadeperfectports.itch.io/)
566 0873 2026 Saebaryo                Thunder Cross (port) (https://saebaryo.github.io/thundercross-neogeo)
567 0997 2026 Halebop17               Lady Killer (port) (https://halebop17.itch.io/)
568 0E4D 2026 Halebop17               Land Stalker (port) (https://halebop17.itch.io/)
569 1986 2026 Halebop17               Fantasy Zone (port) (https://halebop17.itch.io/)
570 0E57 2026 Halebop17               Monster World IV (port) (https://halebop17.itch.io/)
572 054D 2026 Nasprich                Project Z (https://nasprich.itch.io)
573 0D82 2026 Denymetanol             Dragon Ball Z L'Appel du Destin (https://denymetanol.itch.io)
574 1990 2026 Halebop17               Parodius (port) (https://halebop17.itch.io/)
575 077C 2026 Nicoklem                Legend of Hero Tonma (port) (https://kanjinan.github.io/)
576 0FE1 2026 Zanac79                 Fix-it Felix Jr (port) (https://zanac79.github.io/)
587 0587 2026 Saebaryo                Salamander (port) (https://saebaryo.github.io/)
681 0681 2026 Todd Gill / Retro Frog  Neo Cho Ren Sha 68k (https://toddgill.itch.io)
779 0779 2026 Eagle Software          Sky Lance (https://github.com/eaglesoftware777/neogeosdk/)
780 0780 2026 Eagle Software          Maiya Super Nature Girl (https://github.com/eaglesoftware777/neogeosdk/)
781 0781 2026 Eagle Software          Shadow League Fighting (https://github.com/eaglesoftware777/neogeosdk/)
782 0782 2026 Eagle Software          Seven Wonders Puzzles (https://github.com/eaglesoftware777/neogeosdk/)
783 0783 2026 Eagle Software          Maiya & Luna (https://github.com/eaglesoftware777/neogeosdk/)
784 0784 2026 Eagle Software          No Signal Z Alpha (https://github.com/eaglesoftware777/neogeosdk/)
785 0785 2026 Eagle Software          Mahjong Demo (https://github.com/eaglesoftware777/neogeosdk/)
787 0787 2026 Eagle Software          Century XI (https://github.com/eaglesoftware777/neogeosdk/)
792 0792 2026 Nicoklem                R-Type Leo (port) (https://kanjinan.github.io/)
931 0931 2026 Bendk97                 Caveman Ninja (port) (https://bendk97.itch.io/)
934 0934 2026 Bendk97                 Psycho Soldier (port) (https://bendk97.itch.io/)
935 0935 2026 Bendk97                 Tumble Pop (port) (https://bendk97.itch.io/)
936 0936 2026 Bendk97                 PuLiRuLa (port) (https://bendk97.itch.io/)
938 0938 2026 Bendk97                 Rastan (port) (https://bendk97.itch.io/)
942 0942 2026 Bendk97                 Ninja Gaiden (port) (https://bendk97.itch.io/)
947 0947 2026 Bendk97                 Another World (port) (https://bendk97.itch.io/)
950 0950 2026 Bendk97                 NBA Jam (port) (https://bendk97.itch.io/)
974 0974 2026 Bendk97                 Star Blade (port) (https://bendk97.itch.io/)
975 0975 2026 Bendk97                 Pole Position II (port) (https://bendk97.itch.io/)
975 0975 2026 Bendk97                 Pole Position II Deluxe (port) (https://bendk97.itch.io/)
983 0983 2026 Bendk97                 Dragon's Lair (port) (https://bendk97.itch.io/)
992 0992 2026 Bendk97                 Mystic Riders (port) (https://bendk97.itch.io/)
993 0993 2026 Bendk97                 Cosmo Gang the video (port) (https://bendk97.itch.io/)
994 0994 2026 Bendk97                 Knights of the Round (port) (https://bendk97.itch.io/)
997 0997 2026 Bendk97                 Out Run (port) (https://bendk97.itch.io/)
998 0998 2026 Bendk97                 Shadow of the Beast (port) (https://bendk97.itch.io/)
999 0999 2026 Bendk97                 Snow Bros (port) (https://bendk97.itch.io/)
99A 099A 2026 Bendk97                 R-Type (port) (https://bendk97.itch.io/)
A01 0A01 2026 Bendk97                 Sunset Riders (port) (https://bendk97.itch.io/)



********************** demos (E00-EFF) ************************
- input tests
- hardware tests
- intro demos
- non-playable demos
- playable tech demos
GAME = Game number inside the rom or PRG file (personally verified)

NUM GAME YEAR COMPANY                 TITLE
---.----.----.-----------------------.-------------------------------------------
E00 2501 2023 Artemio Urbina          240p Test Suite
E01 2002 2002 Jeff Kurtz              Shadow of the Beast demo
E02*          Neobitz                 Neobitz demo (Jeff M. Kurtz is Neobitz)
E03 0962 2022 Ichikyu Wai Wai/EKORZ   MVS 4P Key System Check
E06 FFFF 2000 Blastar                 System Check
E07 2500 2004 Blastar                 Neo 2500 demo
E08 09C5 2015 Blastar                 Twister in a mirror intro
E09 09C8 2016 Blastar                 Christmas/Happy New Year 2017 demo
E10 09CC 2018 Blastar                 NGYM2610
E11 2009 2021 Blastar                 4-player multitab test
E12 07E1 2021 Blastar                 Neo Driftout Tech Demo
E16 0202 2003 Charles Doty            Neogeo Demo
E17 7777 2014 M.Priewe                Monitor Test Tool v1.0
E17 0602 2022 M.Priewe                Monitor Test Tool v1.3
E20 1234 2004 BarfHappy               Neo Castlevania demo
E21 0052 2012 Oxygene                 Neo 3D demo
E24 0275 2012 NeoGeoFreak             Transparency demo
E25 0269 2009 Raregame                Chip n Dale intro
E26 0269 2009 Raregame                Darkwing Duck intro
E27 0245 2009 Raregame                Ghostbusters intro
E28 0269 2009 Raregame                Robocop intro
E29 0245 2009 Raregame                Spiderman intro
E30 0269 2009 Raregame                Teenage Mutant Ninja Turtles intro
E31 0269 2009 Raregame                Duck Tales Intro
E34*     2010 CeL                     Hello World
E35 1234 2010 CeL                     Neorom Jukebox
E39 1234 2013 Cristiano Bei           Primo demo
E40 1234 2013 Cristiano Bei           NeoGeo Galaga demo
E41 0017 2013 Cristiano Bei           NeoGeo Sound Test
E42 7777 2017 Cristiano Bei           Bad Apple demo
E42 BADA 2017 Cristiano Bei           Bad Apple demo (badappleb)
E43 0539 2023 Dekadence               68k Inside
E44 2025 2025 TTE                     Vaporous
E45 0970 2026 Bendk97                 Transcendantal Universe (https://bendk97.itch.io/)
E46 0971 2026 Bendk97                 Kurogane 2092 (https://bendk97.itch.io/)
E47 0973 2026 Bendk97                 3D Demo (https://bendk97.itch.io/)
E48 0973 2026 Bendk97                 3D Demo free movement (https://bendk97.itch.io/)
E49 0974 2026 Bendk97                 2027 the future is now (https://bendk97.itch.io/)
E53 0052 2011 Furrtek                 Nyan Cat demo
E57 0052      Furrtek                 MVSTest01
E58 0052      Furrtek                 KnackiBalls
E69 3CFB 2015 freem                   ADPCM-A Playback Demo
E70 3CFB 2015 freem                   ADPCM-B Playback Demo
E74 0FAB 2015 freem                   Sound-Loop Demo
E77 7777 2016 Mega Shocked            DatImage demo
E78 7777 2016 Mega Shocked            Demo
E79*     2016 Luis Miguel Mayor       Tech Demo #1 (Street Fighter 2)
E80 7777 2016 Luis Miguel Mayor       Tech Demo #2
E82 7777 2018 Vasily Familiya         Team Lernit
E83 7777 2018 Vasily Familiya         Everlasting Summer: Samantha
E87 7777 2018 Vasily Familiya         Double Dragon SpritePool Demo
E90 7777 2020 Vasily Familiya         Girl X Girl demo
E91 0777 2026 Eagle Software          Sdk Demo (https://github.com/eaglesoftware777/neogeosdk/)
EA0 1234 2000 Fabrice Martinez        VIP2 [CD, nebula only]
EA1 1234 2009 freem                   Maths Test [CD]
EA2 0000 2011 Furrtek                 VU Meter [CD, nebula only]
EA3 1234 2012 RKGAMES                 Neo-Sprite Test/Demo [CD]
EA4 1234 2014 freem                   Input Test [CD]
EA5 1234 2014 freem                   Process Test [CD]
EA6 7777 2014 freem                   Color Test [CD]
EA7 1234 2014 freem                   Fade Test [CD]
EA8 1234 2014 freem                   Hello [CD]
EA9 0202 2014 freem                   HelloFix [CD]
EAA 0202 2014 freem                   HelloSpr [CD]
EAB 0202 2014 freem                   Palette Basics [CD]
EAC 1234 2015 Resistance              Eira [CD]
EAD 1234 2016 Christiano Bei (BEY)    Nata Demo [CD]
EAE 09C6 2016 Blastar                 We Love Alice [CD]
EAF 09C6 2016 Citavia                 Diff [CD]
EB0 7777 2016 Trilobit                Visual Novel [CD]
EB1 7777 2017 Visy                    Neo Fukkireta [CD]
EB2 2019 2019 Blastar                 No Neo No Party [CD]
EB3 2007 2020 Blastar                 Subspecies Unfinished [CD]
EB4 7777 2021 David Vandensteen       Flamble (not working) [CD]



********************** Playable demos (F00-F99) ************************
(will be replaced by the full game should it ever appear)
GAME = Game number inside the rom or PRG file (personally verified)

NUM GAME YEAR COMPANY                 TITLE
---.----.----.-----------------------.-------------------------------------------
F00 0202 2005 Rastersoft              Frog Feast demo
F01 0666 2007 NG:Dev:Group            Last Hope (NGCD V0.52 beta) [CD]
F02 1234 2012 NG:Dev:Group            NGD::ARK [CD]
F03 0275 2012 NeoGeoFreak             Time's Up! demo
F04 1234 2014 Christiano Bei          Phoenix (buggy) [CD]
F05 7777 2014 M.Priewe                NeoSubmarine demo (early) [CD]
F06 0085 2016 Apocalypse              Samurai Spirits RPG (English) [CD]
F07 07D6 2020 Blastar                 Jump n Run Tech Demo
F08 1234 2020 OzzyOuzo                New! Super Mario Bros Demo
F09 2018 2021 Blastar                 N*Tris3D [CD]
F10 7777 2023 David Vandensteen       CD Pong [CD]
F11 0722 2024 Pixelheart              Gladmort Demo
F12 0723 2024 Pixelheart              Gladmort Demo 2, Gladmort (full)
F13 5345 2025 Earok                   Halo Zero demo (https://earok.itch.io)
F14 0539 2025 Shadow Gangs            Shadow Gangs Zero demo
F15 0539 2026 Sabino                  Doom Geo (demo)
F16 0539 2026 Sabino                  Free Doom (demo)
F17 5345 2026 Z-team                  Midnight Wanderers (port) 2-level demo
F18 7777 2026 Z-team                  Speedball 2 [CD]
F19 0999 2026 F.C Team                Prehistoric Isle in 1930 (port) (https://capitaine-power.itch.io/)
F20 0539 2026 PinballArcadeDruid      Great Giana Sisters (demo)



********************** Vapourware and Rumours **********************************
(Every unnumbered title starts here, until it actually exists)
(Generally, these should be considered as abandoned)

YEAR COMPANY                          TITLE
----.--------------------------------.-------------------------------------------
     SNK                              Baseball Stars 3 (confirmed never existed)
     SNK                              Magician Lord 2 (confirmed never released)
                                      Death Match
                                      Fire Suplex 2
                                      Heavy Glove Boxing
                                      Ninja Gaiden (This may be Ninja Gaiden II, 1994, Tecmo)
                                      Reactor
                                      World Heroes Link-up
1994 Visco                            Crystal Legacy  (this may be an early name for Breakers)
1994 Video System Co                  Super Volley 94 (this may be an early name for Power Spikes 2)
1994 Mahou                            All Stars Volley
1994 Visco                            Puzzlekko Club (Puzzle KO Club)
1995 Face                             Ultimate 4 / King of Athlete
1995 MAX                              Maseki Taisen Stoon / Magic Stone War
1995 Nintendo/SNK                     Crystalis (CD) (neogeocdworld.info)
1996 Kigyo                            Action Pac
1996 SNK                              Kizuna Encounter Special Edition (could be "Kizuna Encounter 4way Battle") (could be "Fu'un Super Tag Battle Link-up")
1996 Saurus                           Mahou Juku Magic Master
1997 Saurus                           Neo Pool Master
2000 Jeff Ferrier for Vektorlogic     Neo Sparks (cancelled) (video on youtube)
2004 Jeff Ferrier for Vektorlogic     TommyK (cancelled) (video on youtube)
2013 Jeff Ferrier for Vektorlogic     Manic Panic (video on youtube)
2000 SNK                              Garou 2 / Mark of the Wolves Special
2002 Sun Amusement                    Poker Kingdom / Bingo Island
2002 ADK                              World Heroes 3
                                      Neo Dev Cart
                                      MVS Test Cart
2014 M.Priewe                         Doom in the Deep (Submarine Shooter Demo - NeoSubmarine) (www.neohomebrew.com) (video on youtube)
     M.Priewe                         Witch Adventure Demo
     M.Priewe                         3D Racing Game Demo
     M.Priewe                         Fighting Game Demo
     M.Priewe                         NeoGeo User Subroutine
2013 Le Cortex                        Crouching Pony Hidden Dragon (full game)(Game never released because LeCortex died)
2014 RiKo(aka CosmicR/Phoenix Risen)  Cosmic Tower (demo on youtube)
2013 Cristiano Bei                    NGPhoenix (CD) (playable CD demos exist)(www.iocera.com) [site dead]
     Furrtek                          Unleashed (furrtek.free.fr)
2012 Furrtek                          Astrosmash (GAME#0400?)
2012 NGD                              NGD::ARK (Arkanoid port) (playable CD demos exist)(demo on youtube)
     NGD                              NGD::AIR (ngdevgroup.com) [site dead]
     NGD                              NGD::FIGHT
2005 Neobitz                          Neo-Pac (pacman game)
     Neobitz                          Submarine Shooter (maybe same as Submarine Shooter demo)
     Neobitz                          Stadium Stars (neobitz.com) [site dead]
     Neobitz                          untitled (setting in a castle) (neobitz.com) [site dead]
2016 Neobitz                          Flight of the Dragon (video at www.facebook.com/Neobitz/videos/1239136276111256/)
     tcdev                            Asteroids
2023 tcdev                            Pengo (GAME#0423?)
     tcdev                            Scramble
2016 tcdev                            Knight Lore
2014 tcdev                            Lode Runner (video at retroports.blogspot.com/2014/07/ill-c-your-lode-runner-and-raise-you.html)
2014 tcdev                            Donkey Kong (GAME#0421?) (CD) (video at retroports.blogspot.com/2015/08/dusting-off-neo-kong.html)
2016 Luis Miguel Mayor                Tech Demo #1 (Street Fighter 2)
2017 HPMAN                            Beats of Rage (some alpha videos on youtube)
2017 Blastar                          Blut Engel II (some alpha videos on youtube)
2018 Blastar                          Neo No Panepon 2 Sunnyland Edition (CD) (video on youtube)
2018 NeoHomeBrew (aka M.Priewe)       Pseudo 3D Racing Game Engine Demo (video on youtube)
2019 Hine62/SAOH (aka Steven Hine)    NeoGeo Space Invaders (video on youtube)
2020 Chips on Steroids                Galaxy Guns (demo on youtube)
2022 Tigerskunk                       Inviyya II / Hyperblaster (video on youtube)
2022 Frogbull                         Neo Mania (video on youtube)
2022 Geezer Games / Raster Wizards    Alien Warhead (demos on youtube) (https://www.facebook.com/RasterWizards)
2023 Kimera Gamesoft                  Operation Killmeister (www.kimera.gs) (cancelled due to bankruptcy)
2023 Bitmap Bureau                    Final Vendetta (there's talk of a NeoGeo release, but...?)
2023 NeoHomeBrew                      Flippers Demo (on youtube)
2023 NeoHomeBrew                      Pinball Game Playfield Demo (on youtube)
2023 NeoHomeBrew                      Bouncing Ball Demo (on youtube)
2023 Nalua Studio                     Vengeance Hunters (GAME#0365?)(https://shop.naluastudio.com/shop/products)
2023 Shadow Gangs                     Shadow Gangs (demo exists) (https://www.shadowgangs.net)
2023 PixelHeart                       Daemon Claw: Origins of Nnar (https://twitter.com/DAsteborg/status/1696175973253734420)
2025 Neofid Studios                   Copper Storm
2025 Rosenthal Castle                 Petal Crash (video on youtube) (https://rosenthalcastle.itch.io/petal-crash-neo)
2025 Retro Sumus                      SovietBorgs (video on youtube) (team disbanded, project abandoned)
2025 Bit Beam Cannon                  Metal Mack
2026 Tigerskunk                       Ormanauta (https://tigerskunk.itch.io/hyperblaster)
2026 tcdev                            Frogger (https://tcdev.itch.io)
2030 Mike at CannonRetro              Metro Siege (https://www.kickstarter.com/projects/metrosiege/metro-siege?lang=en)
---- Chips on Steroids                Neotris 2 (CD beta exists)
---- Chips on Steroids                Super Mortal Fighter X
---- PixelHeart                       Punky Circus
---- RasterWizards                    Brutal Justice (https://rasterwizards.itch.io/brutal-justice)
---- Tigerskunk                       Space Adventure Cobra
---- BitBeamCannon                    Metal Mack (https://www.kickstarter.com/projects/bitbeamcannon/metal-mack)
---- MS3Research                      Z.E.N.E.K.O. (https://www.kickstarter.com/projects/zeneko/zeneko-run-n-gun-game-for-mega-drive-genesis-neo-geo)
2027 Naula Studio                     Necro Pop


*********************************************************************************************************/

#include "neogeo.h"


// 054: Crossed Swords 2
ROM_START( csw2 ) // crswd2blp
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "054.p1", 0x100000, 0x100000, CRC(aa14d534) SHA1(1683a63e749d48d56f71c515c1aa12e93102ba9a) )
	ROM_CONTINUE( 0x000000, 0x100000 )

	NEO_SFIX_128K( "054.s1", CRC(22e02ddd) SHA1(ebd834affc763cc5854abf1c6c42f43f3f3755fd) )

	NEO_BIOS_AUDIO_128K( "054.m1", CRC(53412b7a) SHA1(75031a28adf537c9f7c5370337cb4936df89f683) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "054.v1", 0x000000, 0x400000, CRC(72364102) SHA1(047d64e16c0a2ce4800454d1237a46fbc85c538c) )
	ROM_LOAD( "054.v2", 0x400000, 0x400000, CRC(501d65cc) SHA1(a9c80ae8d0ff7fb9f7a10e2efe09a78146902376) )
	ROM_LOAD( "054.v3", 0x800000, 0x400000, CRC(913be857) SHA1(f50cb3552730a363a2936d691ee0e93a1e56a9ac) )
	ROM_LOAD( "054.v4", 0xc00000, 0x400000, CRC(278220ce) SHA1(0d4b1f1eafae89439f7c85839c97b033724fdb5e) )

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "054.c1", 0, 0x400000, CRC(8221b712) SHA1(7e68871f1bfc402ef27c8fa088c680cbd133f71a) )
	ROM_LOAD16_BYTE( "054.c2", 1, 0x400000, CRC(d6c6183d) SHA1(cc546ff063fae2c01c109fabcd5b2d29ec3299db) )
ROM_END

ROM_START( csw2s01 ) // crswd2blpx
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "054s01.p1", 0x100000, 0x100000, CRC(3e77a96f) SHA1(3876f5e0fa6f6c0381586ce4a9761e09e11aa1cb) )
	ROM_CONTINUE( 0x000000, 0x100000 )

	NEO_SFIX_128K( "054s01.s1", CRC(7ddb9c7e) SHA1(c7ca63f1ff9edb2f71d13cc14d6a426b85182228) )

	NEO_BIOS_AUDIO_128K( "054s01.m1", CRC(f8fda0dd) SHA1(097a63faede03ebe3f548cd8fbf4362c3897e31e) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "054s01.v1", 0x000000, 0x400000, CRC(e2592de1) SHA1(7f5c05a507ca4d2484834ef28378c302e0e11364) )
	ROM_LOAD( "054s01.v2", 0x400000, 0x400000, CRC(a6c27244) SHA1(5feb37d7af1827a05740182d414ab71c3b385149) )
	ROM_LOAD( "054s01.v3", 0x800000, 0x400000, CRC(de506a5b) SHA1(2151f6805bfe3e633f6196c2730451ed68db0f63) )
	ROM_LOAD( "054s01.v4", 0xc00000, 0x400000, CRC(d3aa8645) SHA1(eac7afb8ce6003cf249e800d7d92d5f6b02fca25) )

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "054s01.c1", 0, 0x400000, CRC(8404780c) SHA1(30a1e7249f01cd9dade96773ca17d584f5b4374d) )
	ROM_LOAD16_BYTE( "054s01.c2", 1, 0x400000, CRC(d8016890) SHA1(a3d38f9e6bbed588363c7bd598511570f9c392b5) )
ROM_END

ROM_START( csw2s02 ) // crswd2rcm
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "054s02.p1", 0x100000, 0x100000, CRC(59160185) SHA1(f520b6a2fe71f4aa28564b756a723c1f21e0a216) )
	ROM_CONTINUE( 0x000000, 0x100000 )

	NEO_SFIX_128K( "054.s1", CRC(22e02ddd) SHA1(ebd834affc763cc5854abf1c6c42f43f3f3755fd) )

	NEO_BIOS_AUDIO_128K( "054s02.m1", CRC(2a491bab) SHA1(f9584f338c0a8bc34306838911370350842276eb) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "054s02.v1", 0, 0x200000, CRC(45d86fa5) SHA1(8b426498ef75f1f9daa890816763a4ae869e96e7) )

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "054.c1", 0, 0x400000, CRC(8221b712) SHA1(7e68871f1bfc402ef27c8fa088c680cbd133f71a) )
	ROM_LOAD16_BYTE( "054.c2", 1, 0x400000, CRC(d6c6183d) SHA1(cc546ff063fae2c01c109fabcd5b2d29ec3299db) )
ROM_END


// 085: Samurai Spirits RPG (3 languages)
// Bugs: Most of the story text is missing. The Japanese logos are not translated.
ROM_START( ssrpg )
	ROM_REGION( 0x1000000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "085.p1", 0, 0x1000000, CRC(2d333b17) SHA1(ef1439572733bce3e23bb71d7d8328ffb53d0ace) )

	NEO_SFIX_128K( "085.s1", CRC(0e6d6f48) SHA1(0d7fc15e78257bd31d7f5fbce65f88ea6e7665a1) )

	NEO_BIOS_AUDIO_512K( "085.m1", CRC(7bda015a) SHA1(4c6724bf246d474f38b69c066b2e2f6bfca01247) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "085.v1", 0, 0x1000000, CRC(1f5dedcf) SHA1(9b0a0725ad890881c5a22ffa737f41b5e97c2246) )

	ROM_REGION( 0xc00000, "ymsnd:adpcmb", 0 )
	ROM_LOAD( "085.v21", 0, 0xc00000, CRC(512e2c4c) SHA1(7e8496bc270f81c9151b0156932420ce3ca88838) )

	ROM_REGION( 0x3300000, "sprites", 0 )
	ROM_LOAD16_BYTE( "085.c1", 0, 0x1980000, CRC(6665e6e4) SHA1(84b0c7b8cdda79fe7feec6870edc9c1abaee741e) )
	ROM_LOAD16_BYTE( "085.c2", 1, 0x1980000, CRC(da1b82cc) SHA1(f84cd8f024e76b63e3066f3874d58349f354b1e1) )
ROM_END


// 098: Idol Mahjong Final Romance 2
ROM_START( fr2 )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "098.p1", 0, 0x80000, CRC(09675541) SHA1(6afb89d43e67f93e40f3877cbedfec9566e3ff0f) )

	NEO_SFIX_128K( "098.s1", CRC(0e6a7c73) SHA1(31b1194524dcc80ec4d63bac088b6fb4909f496c) )

	NEO_BIOS_AUDIO_128K( "098.m1", CRC(da4878cf) SHA1(ce13d18a4c5d01974df8542c67c4df00dbc6e7c1) )

	ROM_REGION( 0x100000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "098.v1", 0, 0x100000, CRC(6f8ccddc) SHA1(696df2d0f416c2374b0eb7c858486054688c5bca) )

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "098.c1", 0, 0x400000, CRC(29148bf7) SHA1(75097fbe8877720afbcbe4dbe30bc600466d759f) )
	ROM_LOAD16_BYTE( "098.c2", 1, 0x400000, CRC(226b1263) SHA1(dee6a4a0a727c1d8a6d298cb38ed1b9901992d5b) )
ROM_END

ROM_START( fr2s03 ) // froman2bp
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "098s03.p1", 0, 0x80000, CRC(e86a3e80) SHA1(4359534ae00d5913c5166a66a801e74fe0ef8144) )

	NEO_SFIX_128K( "098.s1", CRC(0e6a7c73) SHA1(31b1194524dcc80ec4d63bac088b6fb4909f496c) )

	NEO_BIOS_AUDIO_128K( "098s03.m1", CRC(bdbb0c2c) SHA1(ef7cc6ebe66fca66080fa6e369afe1514f931728) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "098s03.v1", 0x000000, 0x400000, CRC(208dfae9) SHA1(1952e0d68496f4cbe808a87284362fae5c67e67f) )
	ROM_LOAD( "098s03.v2", 0x400000, 0x400000, CRC(ab9ca778) SHA1(f140c4e03d597217a79555d10b14bd46363b6b17) )
	ROM_LOAD( "098s03.v3", 0x800000, 0x400000, CRC(b37b0e7b) SHA1(432da007c1951a4c33bc2df54f37eda705b0a233) )
	ROM_LOAD( "098s03.v4", 0xc00000, 0x400000, CRC(cd7c9929) SHA1(9b2163c00a47aa1f77ba1011b9c005411bddcb88) )

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "098.c1", 0, 0x400000, CRC(29148bf7) SHA1(75097fbe8877720afbcbe4dbe30bc600466d759f) )
	ROM_LOAD16_BYTE( "098.c2", 1, 0x400000, CRC(226b1263) SHA1(dee6a4a0a727c1d8a6d298cb38ed1b9901992d5b) )
ROM_END


// 204: ADK World (many "official" lists show game number 91, but it's 204 inside the files)
ROM_START( adkw )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "204.p1", 0x100000, 0x100000, CRC(9d10383a) SHA1(4743d9c806004d242a5949a3f70e42711af54096) )
	ROM_CONTINUE(0x000000, 0x100000)

	NEO_SFIX_128K( "204.s1", CRC(219b6f40) SHA1(a771872489c8b6d4011e412362366d30ed363e22) )

	NEO_BIOS_AUDIO_128K( "204.m1", CRC(a7bf83b2) SHA1(50e794135a2a6f02704b1e41635aa0923a5299c0) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "204.v1", 0x000000, 0x400000, CRC(a456c548) SHA1(89289c886b76ff5032d9132dca3c412c56642972) )
	ROM_LOAD( "204.v2", 0x400000, 0x400000, CRC(0061e2ee) SHA1(67fbabc7f59978bace709fce83565fe792d85aa6) )
	ROM_LOAD( "204.v3", 0x800000, 0x400000, CRC(62bb3457) SHA1(20f72ae57ad560a24d975e4eed918d43e431739f) )
	ROM_LOAD( "204.v4", 0xc00000, 0x400000, CRC(212994c4) SHA1(051fd0d78a858101e8975a3be04e649e7bb24593) )

	ROM_REGION( 0x1000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "204.c1", 0, 0x800000, CRC(e72150ba) SHA1(1e15ad7ee5fa1ab9126f55c714e070ba9d8c9d89) )
	ROM_LOAD16_BYTE( "204.c2", 1, 0x800000, CRC(5fab1784) SHA1(37e330c76744844a1257f219e8135a8fd308fd74) )
ROM_END


// 211: Zintrick
ROM_START( zintrick05 ) // zintrckbh
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "211s05.p1", 0, 0x100000, CRC(328af665) SHA1(ece74116955ecb9ec40ac90913d496836ecc82cf) )

	NEO_SFIX_128K( "211.s1", CRC(a7ab0e81) SHA1(f0649819b96cea79b05411e0b15c8edc677d79ba) )

	NEO_BIOS_AUDIO_128K( "211.m1", CRC(fd9627ca) SHA1(b640c1f1ff466f734bb1cb5d7b589cb7e8a55346) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "211.v1", 0, 0x200000, CRC(c09f74f1) SHA1(d0b56a780a6eba85ff092240b1f1cc6718f17c21) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "211.c1", 0, 0x200000, CRC(76aee189) SHA1(ad6929804c5b9a59aa609e6baebc6aa37e858a47) )
	ROM_LOAD16_BYTE( "211.c2", 1, 0x200000, CRC(844ed4b3) SHA1(fb7cd057bdc6cbe8b78097dd124118bae7402256) )
ROM_END

ROM_START( zintrick07 ) // zintrckbp
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "211s07.p1", 0, 0x100000, CRC(23074a8d) SHA1(38ceb4b532ff98edfacf7f8bb395ea265232c082) )

	NEO_SFIX_128K( "211s02.s1", CRC(56d16afa) SHA1(6e1f960a781f5ef1f858c51507fe573bead8ea66) )

	NEO_BIOS_AUDIO_128K( "211s07.m1", CRC(6d5b66cf) SHA1(950a7c2fbbcb911ca9e7ce4778d88d550ada86ce) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "211s07.v1", 0x000000, 0x400000, CRC(ca4c57e1) SHA1(6eab32da77d7f336ee00895f28e12312b7d33f29) )
	ROM_LOAD( "211s07.v2", 0x400000, 0x400000, CRC(c4c82a19) SHA1(eb9c8e32755084993ce727fc86b610b55f52a13e) )
	ROM_LOAD( "211s07.v3", 0x800000, 0x400000, CRC(b3fad4c1) SHA1(d149479ad2eb9e8d160bb30efabc327f5401bd13) )
	ROM_LOAD( "211s07.v4", 0xc00000, 0x400000, CRC(4e77adac) SHA1(b494d17492e4e11fd35cda6ea04c160ff3fc66eb) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "211.c1", 0, 0x200000, CRC(76aee189) SHA1(ad6929804c5b9a59aa609e6baebc6aa37e858a47) )
	ROM_LOAD16_BYTE( "211.c2", 1, 0x200000, CRC(844ed4b3) SHA1(fb7cd057bdc6cbe8b78097dd124118bae7402256) )
ROM_END


// 300: Last Hope by NG:DEV.Team
ROM_START( lhbb )  // AES V1.1 - Last Hope with Blue Bullets (hack)
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "300bb.p1", 0, 0x100000, CRC(a5e6f24b) SHA1(d5a39d146982b4847e9008600f4ea9d38a1226e0) )

	NEO_SFIX_64K( "300.s1", CRC(0c0ff9e6) SHA1(c87d1ea8731ac1e63ab960b8182dd1043bcc10bb) )

	NEO_BIOS_AUDIO_128K( "300.m1", CRC(113c870f) SHA1(854425eb4be0d7fa088a6c3bf6078fdd011707f5) )

	ROM_REGION( 0x600000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "300.v1", 0x000000, 0x200000, CRC(b765bafe) SHA1(b2048c44089bf250c8dcfabb27c7981e9ee5002a) )
	ROM_LOAD( "300.v2", 0x200000, 0x200000, CRC(9fd0d559) SHA1(09e70d5e1c6e172a33f48feb3e442515c34a8f3d) )
	ROM_LOAD( "300.v3", 0x400000, 0x200000, CRC(6d5107e2) SHA1(4ba74836e3d0421a28af47d3d8341ac16af1d7d7) )

	ROM_REGION( 0x1000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "300.c1", 0x000000, 0x400000, CRC(53ef41b5) SHA1(a8f1fe546403b609e12f0df211c05d7ac479d98d) )
	ROM_LOAD16_BYTE( "300.c2", 0x000001, 0x400000, CRC(f9b15ab3) SHA1(d8ff2f43686bfc8c2f7ead3ef445e51c15dfbf16) )
	ROM_LOAD16_BYTE( "300.c3", 0x800000, 0x400000, CRC(50cc21cf) SHA1(0350aaef480c5fa12e68e540a4c974dbf5870add) )
	ROM_LOAD16_BYTE( "300.c4", 0x800001, 0x400000, CRC(8486ad9e) SHA1(19a2a73c825687e0cb9fd62bde00db91b5409529) )
ROM_END

ROM_START( lhpb )  // V1.4 - Last Hope with Pink Bullets (hack by =LoW=) - not the original
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "300pb.p1", 0, 0x100000, CRC(918bb988) SHA1(7e9a78ac57763a41f48fe6d36b40714625b42068) )

	NEO_SFIX_128K( "300pb.s1", CRC(36c54e06) SHA1(f8764dec2b9b89c7206dacdc351972ecba04cc0b) )

	NEO_BIOS_AUDIO_128K( "300pb.m1", CRC(4b395814) SHA1(5fc88b369dceb6b8ff5ff42e284d7def0aad1148) )

	ROM_REGION( 0x600000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "300pb.v1", 0x000000, 0x200000, CRC(2dda0948) SHA1(dc791a41d16b3aeb27f8da2fb7656b73ace579e1) )
	ROM_LOAD( "300pb.v2", 0x200000, 0x200000, CRC(056f66ef) SHA1(d3ef0d5b75bc763f865315cbd3344e395a6673df) )
	ROM_LOAD( "300pb.v3", 0x400000, 0x200000, CRC(3754d8f9) SHA1(620098a19151e289471cdab2230d71caacdab70c) )

	ROM_REGION( 0x1000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "300pb.c1", 0x000000, 0x400000, CRC(bc2d2a8b) SHA1(fd57c05863649ff609d3927c9d7c02d67b752f50) )
	ROM_LOAD16_BYTE( "300pb.c2", 0x000001, 0x400000, CRC(1673318d) SHA1(6c3fafd7b3d22021c1430a9c019f63200e0cb5d7) )
	ROM_LOAD16_BYTE( "300pb.c3", 0x800000, 0x400000, CRC(bf0e4af1) SHA1(41dac8b64e429550964529069e90a503a3b3dd35) )
	ROM_LOAD16_BYTE( "300pb.c4", 0x800001, 0x400000, CRC(6b44c6a0) SHA1(295a60f69f6ed9a015b7d8790b88615ecf4f81f6) )
ROM_END


// 307: Yo-Yo Shuriken
ROM_START( yoyoshkn )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "307.p1", 0, 0x100000, CRC(8a36bd7d) SHA1(5a1af3f1de96cadd9680996d3b59471dfe6768e6) )

	NEO_SFIX_128K( "307.s1", CRC(59ce2b22) SHA1(1b5633bd9e707f035c8a3c9811c47e1ea3c74481) )

	NEO_BIOS_AUDIO_128K( "307.m1", CRC(079ac27e) SHA1(d5c8429a80845be46de0833d3fa64f1864d2fe15) )

	ROM_REGION( 0x600000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "307.v1", 0x000000, 0x200000, CRC(79e1b73f) SHA1(a905b24f973874199803d95beff786a81cb581ba) )
	ROM_LOAD( "307.v2", 0x200000, 0x200000, CRC(4c464d41) SHA1(15ae20f3e26e7458ccfc3ad11ea99af754bf696d) )
	ROM_LOAD( "307.v3", 0x400000, 0x200000, CRC(0fbe1f09) SHA1(952045f146aad3e593cc568fbebf1c4f4cdaddf3) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "307.c1", 0, 0x200000, CRC(fde9b178) SHA1(21060a2695e3f1cd046322ebaacde9dbb3fb5436) )
	ROM_LOAD16_BYTE( "307.c2", 1, 0x200000, CRC(780c2045) SHA1(5551c7f3010da658ac31c3478820a59eab71f5f4) )
ROM_END


// 316: Treasure of the Caribbean
ROM_START( totc )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "316.p1", 0, 0x100000, CRC(99604539) SHA1(88d5f4fe56516aa36496cafd2508f6864118f1e2) )

	NEO_SFIX_128K( "248.s1", CRC(0a3fee41) SHA1(0ab2120e462086be942efcf6ffb37f58ea966ca3) )

	NEO_BIOS_AUDIO_128K( "316.m1", CRC(18b23ace) SHA1(d55495f3d8bb5568c8f2322763278a86ba5297b3) )

	ROM_REGION( 0x500000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "316.v1", 0x000000, 0x200000, CRC(15c7f9e6) SHA1(c51328a92dc7c612fd6c2f3841caee4fbd120f36) )
	ROM_LOAD( "316.v2", 0x200000, 0x200000, CRC(1b264559) SHA1(50c28858304e51cdc60f425483a1d1d2bbfb2f8d) )
	ROM_LOAD( "316.v3", 0x400000, 0x100000, CRC(84b62c5d) SHA1(30d7f2e16c6d602cebce5e9b4b8a5b2bde20af58) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "316.c1", 0, 0x200000, CRC(cdd6600f) SHA1(85649c199b32db7553012cb5a058a92bbbb7355a) )
	ROM_LOAD16_BYTE( "316.c2", 1, 0x200000, CRC(f362c271) SHA1(4a2efa043cd2553ff7039cb18a1dba8b41493be7) )
ROM_END


// 323: The Eye of Typhoon (beta-7, 2022-07-31) by OzzyOuzo
ROM_START( teot )
	ROM_REGION( 0x900000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "323j.p1", 0x000000, 0x100000, CRC(c0ae0a56) SHA1(d5817755641c5b105c1191b3a1f0dbca64060878) )
	ROM_LOAD16_WORD_SWAP( "323h.p2", 0x100000, 0x800000, CRC(68dc7463) SHA1(e304187c3343d6a3f4dcad05ab68a1e73434079c) )

	NEO_SFIX_128K( "323g.s1", CRC(6d05f74b) SHA1(1643bcf32249d3d90c230ccac09c8026dbd62960) )

	NEO_BIOS_AUDIO_64K( "323j.m1", CRC(0c17ccac) SHA1(39b33f6e6dc96012161cdb452a162495355dd73c) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "323g.v1", 0x000000, 0x800000, CRC(d2911e9c) SHA1(ca53ebda1ae2a339dfceda509c334bc4be24d7a2) )
	ROM_LOAD( "323g.v2", 0x800000, 0x800000, CRC(49e3afe6) SHA1(0c37f171035baa4392b28df5de3261f084727a47) )

	ROM_REGION( 0x2000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "323h.c1", 0, 0x1000000, CRC(2fdbfbef) SHA1(3bc2f207538893f71a7f14800dc9f11f1788c5bf) )
	ROM_LOAD16_BYTE( "323h.c2", 1, 0x1000000, CRC(4b953a79) SHA1(4851352e7f499f3cef20415072a0df7dc0c53bed) )
ROM_END


// 334: 19YY
ROM_START( 19yy01 ) // v1.0, first release
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "334.p1", 0x100000, 0x100000, CRC(59374c47) SHA1(dfd8f5b8edba3116998c12b77dd2583d0363b76a) )
	ROM_CONTINUE(0x000000, 0x100000)

	NEO_SFIX_128K( "334.s1", CRC(219b6f40) SHA1(a771872489c8b6d4011e412362366d30ed363e22) )

	NEO_BIOS_AUDIO_128K( "334a.m1", CRC(636d8ac8) SHA1(a9155bf34f5046bb3d6fa1d740ab328054f754d5) )

	ROM_REGION( 0x600000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "334a.v1", 0x000000, 0x400000, CRC(7bb79a6a) SHA1(4eb92dcadf8742632ba632e16cf22ead90e3a0c9) )
	ROM_LOAD( "090.v3",  0x400000, 0x200000, CRC(1908a7ce) SHA1(78f31bcfea33eb94752bbf5226c481baec1af5ac) )

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "334.c1", 0, 0x400000, CRC(622719d5) SHA1(38c51619992bf9b6de07d3739d28e0098295cec0) )
	ROM_LOAD16_BYTE( "334.c2", 1, 0x400000, CRC(41b07be5) SHA1(3f0bb6ebf2e4b396fbc72e949cff415603c0ae96) )
ROM_END

ROM_START( 19yy ) // sound fixed by elrayzeur, 2022-10-20
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "334.p1", 0x100000, 0x100000, CRC(59374c47) SHA1(dfd8f5b8edba3116998c12b77dd2583d0363b76a) )
	ROM_CONTINUE(0x000000, 0x100000)

	NEO_SFIX_128K( "334.s1", CRC(219b6f40) SHA1(a771872489c8b6d4011e412362366d30ed363e22) )

	NEO_BIOS_AUDIO_128K( "334.m1", CRC(8e05762a) SHA1(da28724c6a50ed3e9a46eed35bd16ae8d3a232db) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "334.v1", 0x000000, 0x800000, CRC(944146c2) SHA1(e81fa519cddcc9489d013937eb366ad090fb6b74) )
	ROM_LOAD( "334.v2", 0x800000, 0x800000, CRC(a4bafe45) SHA1(6936f842103897fed35fc0c325c71f3c024e9174) )

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "334.c1", 0, 0x400000, CRC(622719d5) SHA1(38c51619992bf9b6de07d3739d28e0098295cec0) )
	ROM_LOAD16_BYTE( "334.c2", 1, 0x400000, CRC(41b07be5) SHA1(3f0bb6ebf2e4b396fbc72e949cff415603c0ae96) )
ROM_END

// 335: Cake Fighter
ROM_START( cakefght ) // v1.0
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "335.p1", 0, 0x200000, CRC(717afa0f) SHA1(b0e0556b9c996e29c16fcb3416d763d454b8e8ab) )

	NEO_SFIX_128K( "335.s1", CRC(10037303) SHA1(7a31d747a3f3828f5b41c793a2bbbbefcd24d276) )

	NEO_BIOS_AUDIO_128K( "224.m1", CRC(364d6f96) SHA1(779b95a6476089b71f48c8368d9043ee1dba9032) )

	ROM_REGION( 0x600000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "335.v1", 0x000000, 0x400000, CRC(3eb19769) SHA1(5fe4e4de25e354406ebb30d5a964dd3b80f161f0) )
	ROM_LOAD( "224.v2", 0x400000, 0x200000, CRC(7ad26599) SHA1(822030037b7664795bf3d64e1452d0aecc22497e) )

	ROM_REGION( 0xa00000, "sprites", 0 )
	ROM_LOAD( "335.c1", 0, 0xa00000, CRC(8cd7c899) SHA1(c471466634e42c8df8dd343bbe9058e12c88e785) )
ROM_END

// You need to press Fire / Button A to get attract mode for a little while
// There's a strange noise after about 15 seconds of the cakes sitting there.
ROM_START( cakefght1 ) // v1.1
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "335a.p1", 0x100000, 0x100000, CRC(e9f38bee) SHA1(5ab86835a13e563f09f7533c2e60224329fd803b) )
	ROM_CONTINUE(0x000000, 0x100000)

	NEO_SFIX_128K( "335.s1", CRC(10037303) SHA1(7a31d747a3f3828f5b41c793a2bbbbefcd24d276) )

	NEO_BIOS_AUDIO_128K( "224.m1", CRC(364d6f96) SHA1(779b95a6476089b71f48c8368d9043ee1dba9032) )

	ROM_REGION( 0x600000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "335.v1", 0x000000, 0x400000, CRC(3eb19769) SHA1(5fe4e4de25e354406ebb30d5a964dd3b80f161f0) )
	ROM_LOAD( "224.v2", 0x400000, 0x200000, CRC(7ad26599) SHA1(822030037b7664795bf3d64e1452d0aecc22497e) )

	ROM_REGION( 0xa00000, "sprites", 0 )
	ROM_LOAD16_BYTE( "335a.c1", 0x000000, 0x400000, CRC(5c56060d) SHA1(c1c42c50cbaff5f3adf5b2e471ae1c9275fa8eb8) )
	ROM_LOAD16_BYTE( "335a.c2", 0x000001, 0x400000, CRC(b51249d0) SHA1(f62b1bf432ce24a28630ce1c82bcbbeaffc15b5c) )
	ROM_LOAD16_BYTE( "335a.c3", 0x800000, 0x100000, CRC(9f634b11) SHA1(7081a0864919db38d5f34818dcac73f1e5a5c2a4) )
	ROM_LOAD16_BYTE( "335a.c4", 0x800001, 0x100000, CRC(1a120e61) SHA1(8a0233e1f61ab3195d9aaec98ccc7d39634795b0) )
ROM_END


// 340: Knights Chance by Neobitz
ROM_START( knightsch )
	ROM_REGION( 0x200000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD_SWAP( "340.p1", 0, 0x100000, CRC(d7ac5077) SHA1(bbb72cb8eba04b7a93c1e611c50cec8cbc52eb9a) )

	NEO_SFIX_128K( "340.s1", CRC(d007e769) SHA1(c09936ace59a25c15ba9436f8514956538ed4c2d) )

	NEO_BIOS_AUDIO_128K( "340.m1", CRC(aaf76ef5) SHA1(ebfa2d30539932133dc8c9fe0255890626e145ab) )

	ROM_REGION( 0x800000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "340.v1", 0, 0x800000, CRC(b8e55619) SHA1(d1e03486b9f33954e0b3f411414ff4cf764aa55f) )

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "340.c1", 0, 0x400000, CRC(206ca233) SHA1(05490faba5b4003c1f073c94f9335e89ff14b464) )
	ROM_LOAD16_BYTE( "340.c2", 1, 0x400000, CRC(782437cb) SHA1(30bf0362663a42c1069f67ee65f49d19d2c695ec) )
ROM_END


// 341: Crouching Pony Hidden Dragon demo by Le Cortex
// If the game doesn't work, read the FAQ.
ROM_START( cphd )
	ROM_REGION( 0x900000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "341d.p1", 0x000000, 0x100000, CRC(de032a95) SHA1(5566ddbb17c8cc4016e25de1afb0ea5c281844ae) )
	ROM_LOAD16_WORD_SWAP( "341d.p2", 0x100000, 0x800000, CRC(7a3a2e41) SHA1(a1bd9e20f29f283f892ed3d937b3a79a63d9a04b) )

	NEO_SFIX_128K( "341.s1", CRC(1736099a) SHA1(486bb9b5abd43d1739c717f0dd3aff0d6ed37ec0) )

	NEO_BIOS_AUDIO_64K( "341.m1", CRC(535a7397) SHA1(3752017175030b05a91078bdf0709af91dee5fc3) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "341.v1",  0, 0x1000000, CRC(04eb9c07) SHA1(226f6d6e0365613fb66671775a1f8e5ca62d0549) )
	ROM_IGNORE(0x1000000) // empty

	ROM_REGION( 0x1000000, "ymsnd:adpcmb", 0 )
	ROM_LOAD( "341.v21", 0, 0x1000000, CRC(9c9aec7f) SHA1(dc54b4ea34724da5dc9e5b498a2b16d7f1ffc1b4) )
	ROM_IGNORE(0x1000000) // empty

	ROM_REGION( 0x4000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "341.c1", 0, 0x2000000, CRC(f3a4b475) SHA1(07a5e8c3a0a8e29f952e448d8eac772ccef6586e) )
	ROM_LOAD16_BYTE( "341.c2", 1, 0x2000000, CRC(05ce93a9) SHA1(a29f7ca6d0b3c53a0b2889e716b34fe921da432c) )
	// c3 and c4 are all zero, so not used
ROM_END


// 342: Xeno Crisis by Bitmap Bureau
ROM_START( xeno )
	ROM_REGION( 0x200000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD_SWAP( "342.p1", 0x000000, 0x100000, CRC(637605a6) SHA1(179ebcdeaac3e561fd7acb72022eda8c3c74cb8a) )
	ROM_LOAD16_WORD_SWAP( "342.p2", 0x100000, 0x100000, CRC(84838145) SHA1(c1f48d333dfc85b9371f811dd449a42d8cdecf3f) )

	NEO_SFIX_128K( "342.s1", CRC(7537ea79) SHA1(b7242a6dd7b2ad8ccf7a223c08d626abf013f366) )

	NEO_BIOS_AUDIO_64K( "342.m1", CRC(28c13ed9) SHA1(a3c8cf36906293a24f1ed49376c9d561560d2730) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "342.v1", 0, 0x1000000, CRC(60d57867) SHA1(e1f3f759b4af4404f19dd5b75135e6968b6be3c5) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "342.c1", 0, 0x200000, CRC(ae51ef89) SHA1(da82214263a99520364a2b7ab8140bdc68940f6d) )
	ROM_LOAD16_BYTE( "342.c2", 1, 0x200000, CRC(a8610100) SHA1(aded6eaa17a518a8f4af9c3779c41ef8dd32a316) )
ROM_END


// 343: Captain Barrel by Neo Byte Force
ROM_START( cbarrel )
	ROM_REGION( 0x200000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD_SWAP( "343.p1", 0x000000, 0x100000, CRC(6da1737d) SHA1(49c8dafb1448bcbf706fcb5b3e713119d421d964) )
	ROM_LOAD16_WORD_SWAP( "343.p2", 0x100000, 0x100000, CRC(f6f90237) SHA1(c92b2ab39a2d01cd7c83ececa72dda0a50f429d0) )

	NEO_SFIX_128K( "343.s1", CRC(9785df9c) SHA1(e07bfa3f729a0b9ce8daff3c6bc0367fd7ce1a2c) )

	NEO_BIOS_AUDIO_64K( "343.m1", CRC(ed6260d2) SHA1(4aea38615117ea96b5e744ce49dd0578ca39a501) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "343.v1", 0x000000, 0x800000, CRC(8cfcceb7) SHA1(6657b89d0b0cf6b27ec6cd051eb73d83efa025a2) )
	ROM_LOAD( "343.v2", 0x800000, 0x800000, CRC(d1080962) SHA1(e017e5211c2701ee454ea28bba87b05ccc385c11) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "343.c1", 0, 0x200000, CRC(bce671cd) SHA1(755e4091871d6db28fc3cbb43f7662b48dd2bb57) )
	ROM_LOAD16_BYTE( "343.c2", 1, 0x200000, CRC(843e16ac) SHA1(4288905ef92f813b540e38702477c76dc5146312) )
ROM_END


// 403: Poker Night by Neobitz
// No sound
ROM_START( poknight )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "403.p1", 0, 0x80000, CRC(750421ee) SHA1(0a86823456a82506bc96989c361626be4b3ceeaf) )

	NEO_SFIX_128K( "403.s1", CRC(a26d2f09) SHA1(e7da6005a66e52f5479f9fe9f0cc67527dcb5d04) )

	NEO_BIOS_AUDIO_64K( "407.m1", CRC(7669de64) SHA1(caa170b561df4f68000beaad41d942c66a4a10ee) )
	// v1 all FF, so left out

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "403.c1", 0, 0x80000, CRC(5fb2b761) SHA1(12ec2abcd199da866519aca767818a080d9b40bf) )
	ROM_LOAD16_BYTE( "403.c2", 1, 0x80000, CRC(f2b570e3) SHA1(1c8d8dc75651ec788729bfc7198c926285ad6080) )
ROM_END

ROM_START( poknight01 )  // poknightcd
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "403.p1", 0, 0x80000, CRC(750421ee) SHA1(0a86823456a82506bc96989c361626be4b3ceeaf) )

	NEO_SFIX_64K( "403s01.s1", CRC(d6919a39) SHA1(46c858249292c1077c1e4ba5a6be469eb39ed483) )

	NEO_BIOS_AUDIO_64K( "407.m1", CRC(7669de64) SHA1(caa170b561df4f68000beaad41d942c66a4a10ee) )
	// v1 all FF, so left out

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "403s01.c1", 0, 0x80000, CRC(0ab5143b) SHA1(73d81c09deec02174aa5528aafad28c1294e8b8e) )
	ROM_LOAD16_BYTE( "403s01.c2", 1, 0x80000, CRC(a7b2d3b9) SHA1(9723d53d10efdf9d1d402d4b9487ef5697262491) )
ROM_END

ROM_START( poknight02 ) // poknightfr
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "403s02.p1", 0, 0x20000, CRC(e0b3e776) SHA1(4b5aa783d59d37a04553671830e932a35561d447) )

	NEO_SFIX_MT(0x8000)
	ROM_LOAD( "403s02.s1", 0, 0x8000, CRC(3824214d) SHA1(446bf7ec6afc80a758d7d5dc3156a12cdee3b38d) )

	NEO_BIOS_AUDIO_64K( "407.m1", CRC(7669de64) SHA1(caa170b561df4f68000beaad41d942c66a4a10ee) )
	// v1 all FF, so left out

	ROM_REGION( 0x30000, "sprites", 0 )
	ROM_LOAD16_BYTE( "403s02.c1", 0, 0x18000, CRC(0ee80e14) SHA1(4dbe8b0750ca8e479bc6936ecf15572ef5ff7462) )
	ROM_LOAD16_BYTE( "403s02.c2", 1, 0x18000, CRC(84f17a6d) SHA1(3a2232469274c5418e58dd48b78106d540f2c6ad) )
ROM_END


// 404: Columns by Neobitz
// No sound
ROM_START( columnsn )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "404.p1", 0, 0x80000, CRC(c6c9888d) SHA1(5a2ec1071872c817bf82053ca7b7d5d63fab6755) )

	NEO_SFIX_128K( "404.s1", CRC(089a28a8) SHA1(b38b5c42eb909c57c16b016addffcd4e930806ce) )

	NEO_BIOS_AUDIO_64K( "407.m1", CRC(7669de64) SHA1(caa170b561df4f68000beaad41d942c66a4a10ee) )
	// v1 all FF, so left out

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "404.c1", 0, 0x80000, CRC(9a579cab) SHA1(9efd285c1bdc49a0d1daf2a062d0f906a0f5b542) )
	ROM_LOAD16_BYTE( "404.c2", 1, 0x80000, CRC(91d14043) SHA1(de6a1178fbfa3d75285e4338967f0ce4ed1aff23) )
ROM_END

ROM_START( columnsncd )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "404.p1", 0, 0x80000, CRC(c6c9888d) SHA1(5a2ec1071872c817bf82053ca7b7d5d63fab6755) )

	NEO_SFIX_64K( "404a.s1", CRC(16cdb953) SHA1(a699f05fe9fb02a9bb0f03778578a5adcae00b91) )

	NEO_BIOS_AUDIO_64K( "407.m1", CRC(7669de64) SHA1(caa170b561df4f68000beaad41d942c66a4a10ee) )
	// v1 all FF, so left out

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "404a.c1", 0, 0x80000, CRC(cf503ff1) SHA1(3fb3131fa55d6137381b817dbb07b740096749b7) )
	ROM_LOAD16_BYTE( "404a.c2", 1, 0x80000, CRC(c4d6e319) SHA1(19a5bb2622c01bea2c0eb2206724c7751caca318) )
ROM_END


// 407: Neo No Panepon (v.0.2) by Blastar, 2002
// No sound
// MAME has a bug where the first 2 high scores do not show. (Change pixel clock to /6 to fix this)
ROM_START( neonopon )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "407.p1", 0, 0x80000, CRC(8a792271) SHA1(6f8db18f9ced0706cb2e4b5545da97be871352dd) )

	NEO_SFIX_64K( "407.s1", CRC(93e6fe7d) SHA1(791789c33eeeaa23fe6581db2f0ee3c35c73c052) )

	NEO_BIOS_AUDIO_64K( "407.m1", CRC(7669de64) SHA1(caa170b561df4f68000beaad41d942c66a4a10ee) )
	// v1 all FF, so left out

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "407.c1", 0, 0x100000, CRC(4a718ae3) SHA1(e59515bacd9065c4b2712710a6a9a647e42c31e6) )
	ROM_LOAD16_BYTE( "407.c2", 1, 0x100000, CRC(0e2cbc25) SHA1(3c45eedb2efc6a3a7ec65487f980e117485abc9f) )
ROM_END


// 408: Neo Puzzle League by Blastar, converted from CD by Robbbert, 2025-03-03.
// Game is incomplete. No sound. Some graphics not implemented.
// No audio files on the CD, so dummy ones used.
ROM_START( neopl )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD( "408.p1", 0, 0xe7a8, CRC(2306d129) SHA1(6cdd535b6356196f42fb6d49e2cbad0c387b63ae) )
	ROM_FILL(0x485,1,0x30) // make it run slower

	NEO_SFIX_MT(0x2000)
	ROM_LOAD( "408.s1", 0, 0x2000, CRC(18fc6ad9) SHA1(e9f0dee058c9a06f2db5fac8bf24485705ae4185) )

	NEO_BIOS_AUDIO_128K( "098.m1", CRC(da4878cf) SHA1(ce13d18a4c5d01974df8542c67c4df00dbc6e7c1) ) // dummy m1

	ROM_REGION( 0x10000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD( "408.c1", 0, 0xc900, CRC(1d3129b4) SHA1(54ac06c4c71b1500c39d7a823b328d569e6a7c43) )
ROM_END


// 409: Jonas Indiana and the Lost Temple of Ra by Blastar (c) 2005
// Bugs: Insert Coin causes reboot; You can climb into the ceiling and get stuck there;
//       can't jump from one rope to another; gets stuck at end of conveyor belt
ROM_START( ltorb )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "409.p1", 0, 0x40000, CRC(353f6b05) SHA1(ae2ebb9a08e936a86cd09aaafda9e90826461bbf) )

	NEO_SFIX_64K( "409.s1", CRC(8224d8b7) SHA1(2e7b176e5dffd8a44fa813b928155801d80b1ee6) )

	NEO_BIOS_AUDIO_64K( "409.m1", CRC(6847fd52) SHA1(6e6d9045299966d41e3f193b3aff032d5b5e135d) )

	ROM_REGION( 0x80000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "409.v1", 0, 0x80000, CRC(0329c2e7) SHA1(44c7f04d4e37fb5a06b0366d291f80c3a67a46f5) )

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "409.c1", 0, 0x80000, CRC(8b607198) SHA1(23dc0b285518f3e80a8feab4d674d625e76e8896) )
	ROM_LOAD16_BYTE( "409.c2", 1, 0x80000, CRC(6b96b59c) SHA1(a62600c337d7f6821ce56bdfd5c484f05c88187f) )
ROM_END


// 410: Codename: Blut Engel by Blastar (c) 2005
// Bugs: Insert Coin causes reboot
ROM_START( cnbe )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "410.p1", 0, 0x80000, CRC(7ece4186) SHA1(fc4ed3b5ed551744542c2ff1e45a6e97c68eff88) )

	NEO_SFIX_64K( "410.s1", CRC(40a4698f) SHA1(be631408b261906f36c41c58c775c1a4c418a256) )

	NEO_BIOS_AUDIO_128K( "410.m1", CRC(a5821c9c) SHA1(81779f12bbb012bf910c484725779e03b07e44ec) )

	ROM_REGION( 0x80000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "410.v1", 0, 0x80000, CRC(70191764) SHA1(7dff2122c32886a3626c0d7befc7e7c3961c6cee) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "410.c1", 0, 0x100000, CRC(0f4fea6f) SHA1(2eeaa661272817dc205072cd63d8bffbe7d6fbec) )
	ROM_LOAD16_BYTE( "410.c2", 1, 0x100000, CRC(3d5fc36f) SHA1(59c045bc5999ccd6c1413364a6cd337a858f599e) )
ROM_END

// 410: Codename: Blut Engel by Blastar (c) 2018
// Bugs: Insert Coin causes reboot
// Seems original didn't work correctly on MVS, this fixes it. Makes no difference in emulation.
ROM_START( cnbe2018 )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "410a.p1", 0, 0x40000, CRC(189fecd5) SHA1(d78ef1b3c6af9e75618dabd52fec9403f5007c36) )

	NEO_SFIX_64K( "410a.s1", CRC(ec227c62) SHA1(07a2b5daf8a6369d4b604293ad7b0368455c386b) )

	NEO_BIOS_AUDIO_64K( "410a.m1", CRC(b94f41b4) SHA1(2d6d8d6e6fdae35efedc0732e790448df4e07e9a) )

	ROM_REGION( 0x40000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "410a.v1", 0, 0x40000, CRC(54947995) SHA1(30616f95020a06d95a77a69b07fd195c86575307) )

	ROM_REGION( 0x80000, "sprites", 0 )
	ROM_LOAD16_BYTE( "410a.c1", 0, 0x40000, CRC(db0e9083) SHA1(e0120e19fe0c04a4452fdc7bd3a159f116cbc412) )
	ROM_LOAD16_BYTE( "410a.c2", 1, 0x40000, CRC(6114b6fb) SHA1(d62bc4a49c6ba2a03d637a5d06a4140e7bdc78b2) )
ROM_END


// 411: NGEM2K by Blastar (c) 2006
// No sound
// Bugs: Insert Coin causes reboot
ROM_START( ngem2k )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "411.p1", 0, 0x80000, CRC(f2c42fe3) SHA1(fcd7453019ad21ecf77999a60b6792fc8d72d409) )

	NEO_SFIX_64K( "411.s1", CRC(fb3c02d2) SHA1(961cf3cfd56e9ace059265f0ff4c283289972938) )

	NEO_BIOS_AUDIO_128K( "411.m1", CRC(b1f44a15) SHA1(a1d7b498430b713b15ce886bac2ea473adadfb0c) )
	// v1 all FF so left out

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "411.c1", 0, 0x100000, CRC(a8e2ab47) SHA1(69a6ee8f659a63600a48e31b10782fba263e32e2) )
	ROM_LOAD16_BYTE( "411.c2", 1, 0x100000, CRC(a738ea1c) SHA1(3b71f43ff30f4b15b5cd85dd9e95ebc7e84eb5a3) ) // all zeroes
ROM_END


// 413: Looptris by Blastar 2021-12-26
ROM_START( looptris )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "413.p1", 0, 0x80000, CRC(8fcb5104) SHA1(6a0da5c4e72ef57600ecd15cba64e3871f48391e) )

	NEO_SFIX_128K( "413.s1", CRC(70e70448) SHA1(40461af534afcba341d2f14b755d6de353fe7afd) )

	NEO_BIOS_AUDIO_128K( "413.m1", CRC(e7105df8) SHA1(9f4efad6dcc8b9617d59576415019820e973f45c) )

	ROM_REGION( 0x80000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "413.v1", 0, 0x80000, CRC(dfa63cd2) SHA1(bbf4a74a660f12cc037cfa0ac5c664988016ee45) )

	ROM_REGION( 0x100000, "sprites", ROMREGION_ERASEFF )
	ROM_LOAD16_BYTE( "413.c1", 0, 0x80000, CRC(b9413f13) SHA1(5e7175dff9510dad55f8f05e9b307c3c05d92209) )
	ROM_LOAD16_BYTE( "413.c2", 1, 0x80000, CRC(9409dbe8) SHA1(1e9562aa34f6202e8012104ab79916453fec072e) )
ROM_END


// 414: Looptris Plus by Blastar 2022-12-24
ROM_START( looptrsp )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "414.p1", 0, 0x80000, CRC(894bb290) SHA1(f33ed9fe75ca7b5a6da00fe5bff76e26cba85e08) )

	NEO_SFIX_128K( "413.s1", CRC(70e70448) SHA1(40461af534afcba341d2f14b755d6de353fe7afd) )

	NEO_BIOS_AUDIO_128K( "414.m1", CRC(249bba11) SHA1(e8248ff9bc391b1163746c256b137928a9d81fe0) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "414.v1", 0x000000, 0x80000, CRC(c9f86637) SHA1(edb712d5cce180e1d5b6e338e9abfab1125c5581) )
	ROM_LOAD( "414.v2", 0x080000, 0x80000, CRC(41b3e17a) SHA1(ef216379dbdbbea04cfffa47123436213a8cf26e) )
	ROM_LOAD( "414.v3", 0x100000, 0x80000, CRC(1ed4e538) SHA1(921913be499194236535052ed3140fb7169d16e9) )
	ROM_LOAD( "414.v4", 0x180000, 0x80000, CRC(705e7065) SHA1(a5eea38afa58db69c0f17e0379da3d819639971f) )

	ROM_REGION( 0x100000, "sprites", ROMREGION_ERASEFF )
	ROM_LOAD16_BYTE( "413.c1", 0, 0x80000, CRC(b9413f13) SHA1(5e7175dff9510dad55f8f05e9b307c3c05d92209) )
	ROM_LOAD16_BYTE( "413.c2", 1, 0x80000, CRC(9409dbe8) SHA1(1e9562aa34f6202e8012104ab79916453fec072e) )
ROM_END


// 415: Flappy Chicken by Blastar 2023-04-30
ROM_START( flapchck )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "415.p1", 0, 0x80000, CRC(2a7454a1) SHA1(6351645c6afdc8b1392e05c6f508217dd7af5bb2) )

	NEO_SFIX_128K( "415.s1", CRC(3fd2b4d4) SHA1(98e6ae2c5cb6ca6b0022b7335cddc83496c4b69d) )

	NEO_BIOS_AUDIO_128K( "415.m1", CRC(5abc1bf6) SHA1(150fe7580e6f9e974a1c9004862c2c50c0c67d7a) )

	ROM_REGION( 0x100000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "415.v1", 0x00000, 0x80000, CRC(c5d09e58) SHA1(6536a18a2df3eec251478ca0dd622d64accb9e40) )
	ROM_LOAD( "415.v2", 0x80000, 0x80000, CRC(b9afe241) SHA1(f6224822730b667a38643627160278bb84eb695f) )

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "415.c1", 0, 0x80000, CRC(4ecdb8ca) SHA1(fb0ae76f1343f92a111763be267cec56c013972e) )
	ROM_LOAD16_BYTE( "415.c2", 1, 0x80000, CRC(47d06927) SHA1(bf9ada131768c23f816a9c367596782e5bedc739) )
ROM_END


// 416: Block Panic DX 250101 by Blastar
ROM_START( bpanicdx )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "416.p1", 0, 0x80000, CRC(8f59134f) SHA1(ddee11eec6f53b8b6375185c341bc11d39706921) )

	NEO_SFIX_128K( "416.s1", CRC(387a8f43) SHA1(4d9cb4f2ba9d716a5d21c9644eaaf5d158ebf090) )

	NEO_BIOS_AUDIO_128K( "416.m1", CRC(d74159c0) SHA1(00730329032267e60006710f948067d4c744912c) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "416.v1", 0x000000, 0x80000, CRC(55185687) SHA1(437e042400fee20770db1975b800784c267920f2) )
	ROM_LOAD( "416.v2", 0x080000, 0x80000, CRC(7211595d) SHA1(f4c8d0bfe16587740bd389ee98cfdfa8d5e65be4) )
	ROM_LOAD( "416.v3", 0x100000, 0x80000, CRC(e08afa9f) SHA1(8aa9749d1a6bc592cca5c697043af9597abd59f4) )
	ROM_LOAD( "416.v4", 0x180000, 0x80000, CRC(5a9d8d69) SHA1(f7e280e68c7eb32bf472892154466955f3f5d389) )

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "416.c1", 0, 0x80000, CRC(9463af81) SHA1(50962cc75bb86283186a6cf5e8cb7115ed805468) )
	ROM_LOAD16_BYTE( "416.c2", 1, 0x80000, CRC(a290a403) SHA1(0b56485b00b10b94e21b9c08f93f01042ffc5e1d) )
ROM_END


// 417: World Racer by Blastar
ROM_START( wrldracr ) // 2025-11-20
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "417.p1", 0, 0x100000, CRC(cc59276f) SHA1(3e12619b00996816025e0cba5c1d6e141fe95d1f) )

	NEO_SFIX_128K( "417.s1", CRC(312508af) SHA1(4370a16fc089dd01ff00d3096a9a97cb1ad6359a) )

	NEO_BIOS_AUDIO_64K( "417.m1", CRC(6178075b) SHA1(1cfb82931b74868460f864fc2756dfded68d36b7) )

	ROM_REGION( 0x80000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "417.v1", 0, 0x80000, CRC(a4763f5d) SHA1(bf518f70c4248b4934163bc44cc1c94ff445dcf0) )

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "417.c1", 0, 0x80000, CRC(44423f83) SHA1(cd6d7a9bb15033741c570d59e4788a3917f2a1ca) )
	ROM_LOAD16_BYTE( "417.c2", 1, 0x80000, CRC(57008242) SHA1(24616e9a40063eb45749127cc58e6f1e46760939) )
ROM_END

ROM_START( wrldracr01 ) // 2025-12-14
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "417s01.p1", 0, 0x100000, CRC(d9f8921c) SHA1(52d6057a3a550bbec533b44db0228de93d1304e3) )

	NEO_SFIX_128K( "417.s1", CRC(312508af) SHA1(4370a16fc089dd01ff00d3096a9a97cb1ad6359a) )

	NEO_BIOS_AUDIO_64K( "417.m1", CRC(6178075b) SHA1(1cfb82931b74868460f864fc2756dfded68d36b7) )

	ROM_REGION( 0x80000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "417.v1", 0, 0x80000, CRC(a4763f5d) SHA1(bf518f70c4248b4934163bc44cc1c94ff445dcf0) )

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "417s01.c1", 0, 0x80000, CRC(ec05e878) SHA1(2874add101c3131694d657a5c905466b01acac3c) )
	ROM_LOAD16_BYTE( "417s01.c2", 1, 0x80000, CRC(ff4755b9) SHA1(3199e67ab5cd69fd71ec4926f0da83eddff65f7a) )
ROM_END

ROM_START( wrldracr02 ) // 2025-12-26
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "417s02.p1", 0, 0x100000, CRC(3350fa1b) SHA1(1e5f4f3713797e0aeb4daaf0b337f9c61ef5e2e8) )

	NEO_SFIX_128K( "417s02.s1", CRC(2290a5b3) SHA1(2684864f48be7772a80a3e34d00aa85f52f428f3) )

	NEO_BIOS_AUDIO_64K( "417s02.m1", CRC(f10683ac) SHA1(bf607cbc6eaaab9924b035b7f64fe5cd4e8aa97d) )

	ROM_REGION( 0x80000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "417.v1", 0, 0x80000, CRC(a4763f5d) SHA1(bf518f70c4248b4934163bc44cc1c94ff445dcf0) )

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "417s02.c1", 0, 0x80000, CRC(51858e96) SHA1(2404e3369f5fabe480b55bf86d117feda779ec21) )
	ROM_LOAD16_BYTE( "417s02.c2", 1, 0x80000, CRC(43dc168f) SHA1(5cd34c935a36b8c544f0337ea998ca5612299d6e) )
ROM_END


// 418: Tetris by Crim
ROM_START( ngtetris )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "418.p1", 0, 0x80000, CRC(3465569a) SHA1(51506d549fa048581321fc39403c0a3bf8f77467) )

	NEO_SFIX_128K( "419.s1", CRC(a545b593) SHA1(09077b63595eebb7dddd55e041e7786164df0ead) )

	NEO_BIOS_AUDIO_128K( "418.m1", CRC(6b3703c6) SHA1(6fa41b713f03e0957f410a387aa896e7d924acb2) )

	ROM_REGION( 0x80000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "418.v1", 0, 0x80000, CRC(2be8e290) SHA1(198cff1b1d70f7d05344d6ab38a4354f993dc4b8) )

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "418.c1", 0, 0x80000, CRC(acc6d1d4) SHA1(1f6ad8578d8edaa22a35ad58dc76de8543a96db9) )
	ROM_LOAD16_BYTE( "418.c2", 1, 0x80000, CRC(7ec06ab5) SHA1(3a8503be7f14d451f5ae964888b385334c12e8c6) )
ROM_END


// 419: Neo Thunder demo by Sebastian Mihai
// No sound
ROM_START( neothund )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "419.p1", 0, 0x100000, CRC(f7050757) SHA1(b73009050905ad2b1f06690e0106e59fb5ede86b) )

	NEO_SFIX_128K( "419.s1", CRC(a545b593) SHA1(09077b63595eebb7dddd55e041e7786164df0ead) )

	NEO_BIOS_AUDIO_128K( "202.m1", CRC(9c0291ea) SHA1(3fa67c62acba79be6b3a98cc1601e45569fa11ae) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "419.c1", 0, 0x100000, CRC(48b9126e) SHA1(38bf1296c3d8762372d4eab785f34507a4f8776c) )
	ROM_LOAD16_BYTE( "419.c2", 1, 0x100000, CRC(214df62e) SHA1(21e4ce2a0ac636081c9e07a294cb44987692039e) )
ROM_END


// 420: Xevious by tcdev (beta 1)
ROM_START( xeviousn )
	ROM_REGION( 0x100000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD_SWAP( "420.p1", 0, 0x100000, CRC(11dff034) SHA1(ac8ebbdc96f4d2f74d1c820c1536ca1ccdc936b6) )

	NEO_SFIX_128K( "420.s1", CRC(f41d121a) SHA1(ad30e7fde4c7e7ad7e4c32d14bf1df3b3089eaa8) )

	NEO_BIOS_AUDIO_64K( "420.m1", CRC(6f31c601) SHA1(9b89e7d205ee497f7b495e93328cf35eab6e56b2) )

	ROM_REGION( 0x100000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "420.v1", 0, 0x100000, CRC(37ef6dc5) SHA1(3d50197e22d8727a8395564b8645ed1e0e2a5d26) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "420.c1", 0, 0x100000, CRC(f963e5b6) SHA1(e80dd61476028de3ff8369e14b6fb1bb7561e370) )
	ROM_LOAD16_BYTE( "420.c2", 1, 0x100000, CRC(c97c4e64) SHA1(d33f26dbc569c69bdbf95cdde908d7700843bde7) )
ROM_END


// 420: Zetsu Xevious by Zeroco (hack of xeviousn)
// Year on title screen says 2035, wrong obviously.
ROM_START( xeviousn01 )
	ROM_REGION( 0x100000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD_SWAP( "420s01.p1", 0, 0x100000, CRC(31092abe) SHA1(4615e13cc560b25716792ca9434c39207f67e10a) )

	NEO_SFIX_128K( "420.s1", CRC(f41d121a) SHA1(ad30e7fde4c7e7ad7e4c32d14bf1df3b3089eaa8) )

	NEO_BIOS_AUDIO_64K( "420.m1", CRC(6f31c601) SHA1(9b89e7d205ee497f7b495e93328cf35eab6e56b2) )

	ROM_REGION( 0x100000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "420.v1", 0, 0x100000, CRC(37ef6dc5) SHA1(3d50197e22d8727a8395564b8645ed1e0e2a5d26) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "420s01.c1", 0, 0x100000, CRC(52ff5807) SHA1(510ec3184ccec0f8d749d1c20918fddaefb00d2e) )
	ROM_LOAD16_BYTE( "420s01.c2", 1, 0x100000, CRC(160d4ca2) SHA1(ac893c1094a2db993e08f846f915fb8993452ab4) )
ROM_END

ROM_START( xeviousn02 )
	ROM_REGION( 0x100000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD_SWAP( "420s02.p1", 0, 0x100000, CRC(19025936) SHA1(765a41c5385efb2b3ef1a24bb376b4dd066fc2f6) )

	NEO_SFIX_128K( "420.s1", CRC(f41d121a) SHA1(ad30e7fde4c7e7ad7e4c32d14bf1df3b3089eaa8) )

	NEO_BIOS_AUDIO_64K( "420.m1", CRC(6f31c601) SHA1(9b89e7d205ee497f7b495e93328cf35eab6e56b2) )

	ROM_REGION( 0x100000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "420.v1", 0, 0x100000, CRC(37ef6dc5) SHA1(3d50197e22d8727a8395564b8645ed1e0e2a5d26) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "420s02.c1", 0, 0x100000, CRC(4ce910ee) SHA1(363f054a913561bca5eb2058446bd614153c3eca) )
	ROM_LOAD16_BYTE( "420s02.c2", 1, 0x100000, CRC(d8f980cf) SHA1(c445b905f2a469ed30943588df9d2f627b0a2110) )
ROM_END

ROM_START( xeviousn03 )
	ROM_REGION( 0x100000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD_SWAP( "420s03.p1", 0, 0x100000, CRC(8a1e9214) SHA1(6785934e08679245b40f9a88bee1eb038cfa25de) )

	NEO_SFIX_128K( "420.s1", CRC(f41d121a) SHA1(ad30e7fde4c7e7ad7e4c32d14bf1df3b3089eaa8) )

	NEO_BIOS_AUDIO_64K( "420s03.m1", CRC(06773aff) SHA1(79f810790366edb38a177ff2df27402bce8058c5) )

	ROM_REGION( 0x100000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "420s03.v1", 0, 0x100000, CRC(929b34ab) SHA1(f3bb51036e51621d40c2d7c3f763dcf6b5d0fea3) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "420s03.c1", 0, 0x100000, CRC(8759341e) SHA1(9f557ffed34cc6832f726261cf32ba71cb9938d1) )
	ROM_LOAD16_BYTE( "420s03.c2", 1, 0x100000, CRC(f1c31214) SHA1(b31beea8380029b95b9339489f471f4e56d97d28) )
ROM_END

ROM_START( xeviousn04 )
	ROM_REGION( 0x100000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD_SWAP( "420s04.p1", 0, 0x100000, CRC(dfa5538b) SHA1(547eb0ccbfa0eb660437372491387f135f18f7e3) )

	NEO_SFIX_128K( "420.s1", CRC(f41d121a) SHA1(ad30e7fde4c7e7ad7e4c32d14bf1df3b3089eaa8) )

	NEO_BIOS_AUDIO_64K( "420s03.m1", CRC(06773aff) SHA1(79f810790366edb38a177ff2df27402bce8058c5) )

	ROM_REGION( 0x100000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "420s03.v1", 0, 0x100000, CRC(929b34ab) SHA1(f3bb51036e51621d40c2d7c3f763dcf6b5d0fea3) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "420s03.c1", 0, 0x100000, CRC(8759341e) SHA1(9f557ffed34cc6832f726261cf32ba71cb9938d1) )
	ROM_LOAD16_BYTE( "420s03.c2", 1, 0x100000, CRC(f1c31214) SHA1(b31beea8380029b95b9339489f471f4e56d97d28) )
ROM_END

ROM_START( xeviousn05 )
	ROM_REGION( 0x100000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD_SWAP( "420s05.p1", 0, 0x100000, CRC(aa601675) SHA1(fb7a90573aa6b283e47decac6f74a1960f3f6f76) )

	NEO_SFIX_128K( "420.s1", CRC(f41d121a) SHA1(ad30e7fde4c7e7ad7e4c32d14bf1df3b3089eaa8) )

	NEO_BIOS_AUDIO_64K( "420.m1", CRC(6f31c601) SHA1(9b89e7d205ee497f7b495e93328cf35eab6e56b2) )

	ROM_REGION( 0x100000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "420.v1", 0, 0x100000, CRC(37ef6dc5) SHA1(3d50197e22d8727a8395564b8645ed1e0e2a5d26) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "420s01.c1", 0, 0x100000, CRC(52ff5807) SHA1(510ec3184ccec0f8d749d1c20918fddaefb00d2e) )
	ROM_LOAD16_BYTE( "420s01.c2", 1, 0x100000, CRC(160d4ca2) SHA1(ac893c1094a2db993e08f846f915fb8993452ab4) )
ROM_END


// 422: Galaxians by tcdev (beta 1)
// Bugs: Invisible aliens and bullets just come from nowhere; background sound missing
ROM_START( galaxiann )
	ROM_REGION( 0x100000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD_SWAP( "422.p1", 0, 0x100000, CRC(e1d6f03b) SHA1(e1def1fdf659fcb0d8ce7bd4e939161d6dee4cc2) )

	NEO_SFIX_128K( "422.s1", CRC(05192811) SHA1(609ac057b3fcdf69207870842d26321013d47878) )

	NEO_BIOS_AUDIO_64K( "422.m1", CRC(43f557ca) SHA1(5385714c04bb4030587a1d660eab4800ce722d9d) )

	ROM_REGION( 0x80000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "422.v1", 0, 0x80000, CRC(67d1fe70) SHA1(d38f2abc92854b3cbad3fd2d0990a87ceff1d826) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "422.c1", 0, 0x100000, CRC(34283c88) SHA1(cce783772e1fd33bf773bf180a48f58f107f9700) )
	ROM_LOAD16_BYTE( "422.c2", 1, 0x100000, CRC(31f090aa) SHA1(7e8173740b886787b735277e21306bb99d5adbe0) )
ROM_END


// 422: Galaxians by tcdev (beta 2)
// Bugs: Invisible aliens and bullets just come from nowhere; background sound missing
ROM_START( galaxiann2 )
	ROM_REGION( 0x100000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD_SWAP( "422a.p1", 0, 0x100000, CRC(68f8097c) SHA1(7648cf481634743bd97f5e983790ceb68c45c96b) )

	NEO_SFIX_128K( "422.s1", CRC(05192811) SHA1(609ac057b3fcdf69207870842d26321013d47878) )

	NEO_BIOS_AUDIO_64K( "422.m1", CRC(43f557ca) SHA1(5385714c04bb4030587a1d660eab4800ce722d9d) )

	ROM_REGION( 0x80000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "422.v1", 0, 0x80000, CRC(67d1fe70) SHA1(d38f2abc92854b3cbad3fd2d0990a87ceff1d826) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "422a.c1", 0, 0x100000, CRC(f2f2187a) SHA1(09c3f7c54bb9ef17ffb9d19c1638d8d63622e477) )
	ROM_LOAD16_BYTE( "422a.c2", 1, 0x100000, CRC(70c8f4d2) SHA1(e77c8eca95d390f2866f24fbe411bbdca3458902) )
ROM_END


// 430: Time's UP! by NGF
ROM_START( timesup )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "430.p1", 0, 0x100000, CRC(b4be3ede) SHA1(95a9b87e674cc3af0932f5dab51d1e8e3d84385b) )

	NEO_SFIX_128K( "419.s1", CRC(a545b593) SHA1(09077b63595eebb7dddd55e041e7786164df0ead) )

	NEO_BIOS_AUDIO_128K( "430.m1", CRC(8b83308b) SHA1(b6b48689a0138af35375f741620e2569125a93e8) )

	ROM_REGION( 0x600000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "430.v1", 0x000000, 0x200000, CRC(1b48708b) SHA1(ac4e363a0b5988496272092ea4dc7c2259f9f1e3) )
	ROM_LOAD( "430.v2", 0x200000, 0x200000, CRC(6b17df84) SHA1(b8233110f91ef408f68beda641da01d2896109da) )
	ROM_LOAD( "430.v3", 0x400000, 0x200000, CRC(6c798d46) SHA1(7f91f5dbe58a2bceb8a9ed6394eb6b11a9ae7d97) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "430.c1", 0, 0x200000, CRC(1c83fc38) SHA1(74a6c9116443a673ff49b2fe4d7b8bc79eadec0c) )
	ROM_LOAD16_BYTE( "430.c2", 1, 0x200000, CRC(2b3f48b4) SHA1(5d05d312d06e387fa532f71f5144347a0dd77bb3) )
ROM_END


// 431: Frog Feast by Rastersoft
ROM_START( ffeast )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "431.p1", 0, 0x80000, CRC(c26848da) SHA1(33737f8d2366b3a554ceb9ea2fcd85aaed75f344) )

	NEO_SFIX_128K( "431.s1", CRC(88f4cd13) SHA1(7f3b28c903ecf90478f2dcddf790714d7363aa2b) )

	NEO_BIOS_AUDIO_128K( "431.m1", CRC(c825b484) SHA1(7dea872ae39ef83981436aaf3c9b602ac8bec676) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "431.v1", 0x000000, 0x100000, CRC(2639da11) SHA1(4309e46014d623066d427ce3473542c99f678f86) )
	ROM_LOAD( "431.v2", 0x100000, 0x100000, CRC(e5eda58b) SHA1(ae203cfedf4b563da914939e0a4d7f4697070f82) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "431.c1", 0, 0x100000, CRC(7b2f9fb3) SHA1(62deacf16c3b259422f962c9604b4efc2f32d91b) )
	ROM_LOAD16_BYTE( "431.c2", 1, 0x100000, CRC(a7f18a6f) SHA1(1a277c79eaacf09d12a4b7c88421e7a6d6153503) )
ROM_END


// 436: Neo Pang by CeL
ROM_START( neopang )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "436.p1", 0, 0x80000, CRC(dc5922ee) SHA1(08804fa9894b7e84375300acbdec8ea6829575d0) )

	NEO_SFIX_64K( "436.s1", CRC(d78bd9a0) SHA1(17a237166aede98bee27d5b52654414c8a1b071a) )

	NEO_BIOS_AUDIO_128K( "202.m1", CRC(9c0291ea) SHA1(3fa67c62acba79be6b3a98cc1601e45569fa11ae) )

	ROM_REGION( 0x80000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "202.v1", 0, 0x80000, CRC(debeb8fb) SHA1(49a3d3578c087f1a0050168571ef8d1b08c5dc05) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "436.c1", 0, 0x100000, CRC(62f5405c) SHA1(f9eb8d1838da9953aecf40c3314c608ab655cb8f) )
	ROM_LOAD16_BYTE( "436.c2", 1, 0x100000, CRC(e1183030) SHA1(60262d53ab12314db5e5c00a94463500abe3e8b0) )
ROM_END


// 437: Baja Tour by Greg C Martin
ROM_START( bajatour )
	ROM_REGION( 0x100000, "maincpu", 0 )
	// First half all FF, so discarded
	ROM_LOAD16_WORD_SWAP( "437.p1", 0, 0x100000, CRC(25c033ca) SHA1(0b43f146e58ec59e6774672a126805d6beb50976) )
	ROM_CONTINUE(0, 0x100000)

	NEO_SFIX_128K( "437.s1", CRC(a3591257) SHA1(b8817d950b7e387bed8065f3bf43c61c3f4abc66) )

	NEO_BIOS_AUDIO_128K( "437.m1", CRC(8efd7449) SHA1(e447b447487385f1e2403d7048f4da94bc1c6b45) )

	ROM_REGION( 0x400000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "437.v1", 0x000000, 0x200000, CRC(a31da1cb) SHA1(6d3baffc80481471c4912e84afd8294eaca9b476) )
	ROM_LOAD( "437.v2", 0x200000, 0x200000, CRC(bf282522) SHA1(3250b79557bb3d59532b8863a0f5824cb8f30ae7) )

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "437.c1", 0, 0x400000, CRC(1c5d63ce) SHA1(13448c19ccc3f1dbd0e71d8df919fe4d38c5ec33) )
	ROM_LOAD16_BYTE( "437.c2", 1, 0x400000, CRC(6a8aaa2a) SHA1(958e210c8a1978918325c4812f3be3af16ded3cf) )
ROM_END


// 438: Tetris the Grand Master port by Wovou
ROM_START( tgmn )
	ROM_REGION( 0x800000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "438.p1", 0, 0x800000, CRC(5497ab32) SHA1(9a79288574120c4870dae6c6650f82f8a08249d7) )

	NEO_SFIX_128K( "438.s1", CRC(cf61cf94) SHA1(01b1bc9518939b526696f8524b60c5e057238843) )

	NEO_BIOS_AUDIO_128K( "438.m1", CRC(763b2b62) SHA1(df3479b1e31e60a601efa0b175af651082024b9f) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "437.v1", 0, 0x1000000, CRC(90e44e2d) SHA1(03c61f87d81248e6fb45d04ca573a663ce20b9a1) )

	ROM_REGION( 0x4000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "438.c1", 0, 0x2000000, CRC(d80ed7fe) SHA1(c62e224f0f31ee2817429d1e839781f4b04aacf2) )
	ROM_LOAD16_BYTE( "438.c2", 1, 0x2000000, CRC(a434f9ec) SHA1(c5e037c440545347f8834e50b91475521333a1cd) )
ROM_END


// 443: Santaball by M.Priewe.
// Press 1 to play a game of Pong.
// If the game misbehaves, read the FAQ.
ROM_START( santabll )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "443.p1", 0, 0x100000, CRC(2af7a77c) SHA1(ff79d4695e8060f5a7b981524303336a0ad99c0c) )

	NEO_SFIX_128K( "443.s1", CRC(ac031928) SHA1(7516593efc70e6effed8f5423e9736d6555b3baf) )

	NEO_BIOS_AUDIO_64K( "443.m1", CRC(37a8d679) SHA1(957de2aa1775502a51b4e2d5cb6268cee00f6c2a) )

	ROM_REGION( 0x100000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "443.v1", 0, 0x100000, CRC(d0150804) SHA1(b3d4cdb6d0f426de3801eb04d56f867bec8fe611) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "443.c1", 0, 0x100000, CRC(1e271a9b) SHA1(5cae43aa094d5ee34983bc70aeab06652a6b0e7f) )
	ROM_LOAD16_BYTE( "443.c2", 1, 0x100000, CRC(1c7fd396) SHA1(aa2e2fff1ad1804631f3058b9666b970a368a847) )
ROM_END


// 444: Sea Fighter by kl3mousse.
ROM_START( seafight )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "444.p1", 0, 0x100000, CRC(598d14ef) SHA1(da6dda92ec8cf3a5f46fae2dd4578f945f7a8ec7) )

	NEO_SFIX_128K( "444.s1", CRC(c46cf6b1) SHA1(6785e9dad6dbe339f7d8ab0d3852fb6df036c737) )

	NEO_BIOS_AUDIO_64K( "444.m1", CRC(16adbe82) SHA1(88c8fbe61735c41adffb0598e6311547a739f4d5) )

	ROM_REGION( 0x100000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "444.v1", 0, 0x100000, CRC(becc781e) SHA1(a5a3ed13de539ce55c4f35bb052ee35ffe29fb5d) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "444.c1", 0, 0x100000, CRC(383a9dde) SHA1(6d54c6389f9f992c1654643a537c01fda9b83259) )
	ROM_LOAD16_BYTE( "444.c2", 1, 0x100000, CRC(1f43c1f4) SHA1(aa0cd4eebb02225b939f57cee4347c0a43654d31) )
ROM_END


// 447: Hypernoid by M.Priewe.
ROM_START( hypernoid )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "447.p1", 0, 0x100000, CRC(e024fa76) SHA1(6ef393ad80ec80e30929f07c95305d97fca3ad22) )

	NEO_SFIX_128K( "447.s1", CRC(bb82ab71) SHA1(307f420446c2d411a65b59543b61c21d0360536b) )

	NEO_BIOS_AUDIO_512K( "447.m1", CRC(6c8eaacc) SHA1(6bc065be18db6830a4c94b424f9380d38da6f8b7) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "447.v1", 0x000000, 0x400000, CRC(dafa1bdd) SHA1(743a5ad24a3dba04ce8f3e2d95ebd5ca83fd9f98) )
	ROM_LOAD( "447.v2", 0x400000, 0x400000, CRC(85ad8283) SHA1(8abcf48a353dcd4777608b13471608f7290d89a5) )
	ROM_LOAD( "447.v3", 0x800000, 0x400000, CRC(86c27f0c) SHA1(85b740e0224d5ea09b600683dec6fe532a723355) )
	ROM_LOAD( "447.v4", 0xc00000, 0x400000, CRC(a3982244) SHA1(7191909d7264df3dc417dc76cee53291986d84e9) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "447.c1", 0, 0x200000, CRC(41d6140a) SHA1(862b95ca1fe2b75d7ead0de8ac50c1b8a049c774) )
	ROM_LOAD16_BYTE( "447.c2", 1, 0x200000, CRC(36f35df2) SHA1(22715561d5383263e41563fcb060f83a0c544531) )
ROM_END

ROM_START( hypernoid01 )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "447a.p1", 0, 0x100000, CRC(43515e22) SHA1(14168cb0f51489ffbf6f4cd93ba62c4567378527) )

	NEO_SFIX_128K( "447.s1", CRC(bb82ab71) SHA1(307f420446c2d411a65b59543b61c21d0360536b) )

	NEO_BIOS_AUDIO_512K( "447.m1", CRC(6c8eaacc) SHA1(6bc065be18db6830a4c94b424f9380d38da6f8b7) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "447.v1", 0x000000, 0x400000, CRC(dafa1bdd) SHA1(743a5ad24a3dba04ce8f3e2d95ebd5ca83fd9f98) )
	ROM_LOAD( "447.v2", 0x400000, 0x400000, CRC(85ad8283) SHA1(8abcf48a353dcd4777608b13471608f7290d89a5) )
	ROM_LOAD( "447.v3", 0x800000, 0x400000, CRC(86c27f0c) SHA1(85b740e0224d5ea09b600683dec6fe532a723355) )
	ROM_LOAD( "447.v4", 0xc00000, 0x400000, CRC(a3982244) SHA1(7191909d7264df3dc417dc76cee53291986d84e9) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "447.c1", 0, 0x200000, CRC(41d6140a) SHA1(862b95ca1fe2b75d7ead0de8ac50c1b8a049c774) )
	ROM_LOAD16_BYTE( "447.c2", 1, 0x200000, CRC(36f35df2) SHA1(22715561d5383263e41563fcb060f83a0c544531) )
ROM_END


// 469: Neo Pong by Neodev (c) 2002
// MAME bug : On the title screen, there's a vertical blank area that slowly moves from left to right
ROM_START( neopong ) // v1.1
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "469.p1", 0, 0x20000, CRC(9f35e29d) SHA1(261ce9305950debbc2fe088a45ab0fa83d6cf10d) )

	NEO_SFIX_128K( "469.s1", CRC(cd19264f) SHA1(531be2305cd56d332fb7a53ab924214ade34a9e8) )

	NEO_BIOS_AUDIO_128K( "469.m1", CRC(78c851cb) SHA1(a9923c002e4e2171a564af45cff0958c5d57b275) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "469.v1", 0, 0x200000, CRC(6c31223c) SHA1(ede3a2806d7d872a0f737626a23ecce200b534e6) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "469.c1", 0, 0x100000, CRC(f5a57d1a) SHA1(781170ae439f48fcbcee6af4cb3a1367dbb70498) )
	ROM_LOAD16_BYTE( "469.c2", 1, 0x100000, CRC(affde64e) SHA1(25ba8b4f6f961027d97d35f13cebeaee2dbb6f5a) )
ROM_END

ROM_START( neopong01 ) // v1.0, has no sound, does not satisfy the watchdog
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "469s01.p1", 0, 0x20000, CRC(31b724d7) SHA1(e374613609aeda64b547d8ce38d2078b6ed55ad5) )

	NEO_SFIX_128K( "469.s1", CRC(cd19264f) SHA1(531be2305cd56d332fb7a53ab924214ade34a9e8) )

	NEO_BIOS_AUDIO_128K( "202.m1", CRC(9c0291ea) SHA1(3fa67c62acba79be6b3a98cc1601e45569fa11ae) )

	ROM_REGION( 0x80000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "202.v1", 0, 0x80000, CRC(debeb8fb) SHA1(49a3d3578c087f1a0050168571ef8d1b08c5dc05) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "469s01.c1", 0, 0x100000, CRC(d7587282) SHA1(6fbc317dede78265dc4cfd2a6d79968320b8fd50) )
	ROM_LOAD16_BYTE( "469s01.c2", 1, 0x100000, CRC(fefc9d06) SHA1(f191bcd3683a184b5a7d6046156e0b2bca231e95) )
ROM_END


// 491: Neotris by Totologic
// Bugs: Pressing 1 will reboot the game and can corrupt the right-hand side of the title
ROM_START( neotrisd1 )
	ROM_REGION( 0x100000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD_SWAP( "491.p1", 0, 0x80000, CRC(6a253ce9) SHA1(b9a3949dcd7e7dd3cd8b4e739ce2c913c16435b1) )

	NEO_SFIX_128K( "491.s1", CRC(7a30a592) SHA1(3d7fd159fafaf20b12388849e4c54192ce410fe8) )

	NEO_BIOS_AUDIO_64K( "491.m1", CRC(7a38ff47) SHA1(084cdf9dea053126783a4f570a56cc2444529f44) )

	ROM_REGION( 0x300000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "491.v1", 0, 0x300000, CRC(95b3b726) SHA1(d0c361a78e509b083243e5f3a4b89bbaa658216e) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "491.c1", 0, 0x100000, CRC(d53e8069) SHA1(55a9bb30fe1ce0abd9ebe54fa806992b2a790f28) )
	ROM_LOAD16_BYTE( "491.c2", 1, 0x100000, CRC(61143d05) SHA1(093e0c819ee7884786c029e4a0da9e779f11db02) )
ROM_END

ROM_START( neotrisd2 )
	ROM_REGION( 0x100000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD_SWAP( "491a.p1", 0, 0x80000, CRC(33a71f8d) SHA1(f4fe090b30193da3dce895fd9f75e94372d9b8c9) )

	NEO_SFIX_128K( "491a.s1", CRC(6809043a) SHA1(31efdd2bd0713d7a87f2c6dc92e43f312f8d8626) )

	NEO_BIOS_AUDIO_64K( "491a.m1", CRC(2f9f8265) SHA1(4bf718f428f8c0ce8b1d0005ea8b425a7729f622) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "491a.v1", 0x000000, 0x400000, CRC(9855b179) SHA1(e92b8373f4251a4a05da92483dc6c2d8b699f7f1) )
	ROM_LOAD( "491a.v2", 0x400000, 0x400000, CRC(b187368b) SHA1(9d0fa6ed14e87d9c38ed07ba8762c795dd3bb905) )
	ROM_LOAD( "491a.v3", 0x800000, 0x400000, CRC(5506b016) SHA1(181235f7b8792dd931ab00540d611221caaf0578) )
	ROM_LOAD( "491a.v4", 0xc00000, 0x400000, CRC(6bb8a938) SHA1(3d27cd2bdfc624b3ea4dfa79bc8c615eb34d612a) )

	ROM_REGION( 0x1800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "491a.c1", 0x0000000, 0x400000, CRC(7f9c1a22) SHA1(633918addc8c2b22f55fb9c8b85edc4fc96c9753) )
	ROM_LOAD16_BYTE( "491a.c2", 0x0000001, 0x400000, CRC(4896e921) SHA1(4abf2a36f1117a02bbf14859e3351a1ac5db9c53) )
	ROM_LOAD16_BYTE( "491a.c3", 0x0800000, 0x400000, CRC(e8e2fcc3) SHA1(7fff344a476857460129a303ce680822d270a79a) )
	ROM_LOAD16_BYTE( "491a.c4", 0x0800001, 0x400000, CRC(ec219a96) SHA1(f150d4956d32f204b51c0adf5db434d2ed258638) )
	ROM_LOAD16_BYTE( "491a.c5", 0x1000000, 0x400000, CRC(b8873b09) SHA1(4aed67ac2fac387dfaf7e0f78e127cdc98078c1d) )
	ROM_LOAD16_BYTE( "491a.c6", 0x1000001, 0x400000, CRC(fb994623) SHA1(198dddc5e7531d6fd2f7405243671d67e80fe26e) )
ROM_END

ROM_START( neotrisd3 ) // Beta 2
	ROM_REGION( 0x100000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD_SWAP( "491b.p1", 0, 0x80000, CRC(4cd619cf) SHA1(081a7819c71171a37f10d1b20f8887ca90df49a8) )

	NEO_SFIX_128K( "491a.s1", CRC(6809043a) SHA1(31efdd2bd0713d7a87f2c6dc92e43f312f8d8626) )

	NEO_BIOS_AUDIO_64K( "491b.m1", CRC(5a63bb9d) SHA1(de024be2535253d6846c380d05717002c0cc032d) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "491b.v1", 0x000000, 0x400000, CRC(fef16eb4) SHA1(64021cf913c4594d27d0602afc28754f0b76091f) )
	ROM_LOAD( "491b.v2", 0x400000, 0x400000, CRC(f0d28e19) SHA1(e47318bf3b5ef1d9e08928eb7f7ca7dfc15ab2e5) )
	ROM_LOAD( "491b.v3", 0x800000, 0x400000, CRC(fc652c8b) SHA1(a76040eef8dd76da3657bc39b6b5c3dded539829) )
	ROM_LOAD( "491b.v4", 0xc00000, 0x400000, CRC(c25764ca) SHA1(ee0f2fa8db2da5c95b94c062bff8ee37ec2b2c7d) )

	ROM_REGION( 0x1800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "491b.c1", 0x0000000, 0x400000, CRC(e1c8eca9) SHA1(be1babdc0ae0fd9916e8335c1635148e0498a961) )
	ROM_LOAD16_BYTE( "491b.c2", 0x0000001, 0x400000, CRC(11ca6e64) SHA1(166c1f973f4fd7f472c3ddd37e0eb945c36d7454) )
	ROM_LOAD16_BYTE( "491b.c3", 0x0800000, 0x400000, CRC(1d9e2046) SHA1(c2415775170455bd44e19e7c7c8e10817da56385) )
	ROM_LOAD16_BYTE( "491b.c4", 0x0800001, 0x400000, CRC(9091e795) SHA1(59e7a751633ce8f3db138fc818e50003da4582dc) )
	ROM_LOAD16_BYTE( "491b.c5", 0x1000000, 0x400000, CRC(bf278afe) SHA1(e7f84cb325dd4535accd44d84f61c53cb4bab312) )
	ROM_LOAD16_BYTE( "491b.c6", 0x1000001, 0x400000, CRC(8eb17e24) SHA1(7977475bf19073b8bc38fcb88be9226453c7d6e4) )
ROM_END


// 492: Project Neon Caravan Edition Prealpha 0.4.19 (c) 2019
// Bugs: Insert Coin (first time) causes reboot
// First time: Use video option to rotate 90CCW
ROM_START( caravan )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "492.p1", 0, 0x80000, CRC(f45cac3a) SHA1(21e283f5fa41d10f0c2bf1f9848bb8f10ea51ad5) )

	NEO_SFIX_128K( "492.s1", CRC(f32de862) SHA1(07215b0a974ce0dff5065698a9ec00b3ba75eeee) )

	NEO_BIOS_AUDIO_64K( "492.m1", CRC(6d24cf93) SHA1(5d408af31ce949a8e75c8706498043790a518589) )

	ROM_REGION( 0x100000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "492.v1", 0, 0x100000, CRC(2823ca49) SHA1(09a9c52ad3be25c0e3edf380a219efb6d4c327b7) )

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "492.c1", 0, 0x80000, CRC(87df580b) SHA1(5c5dd1fcca16f4bb98156d2ed52a403930843f53) )
	ROM_LOAD16_BYTE( "492.c2", 1, 0x80000, CRC(7b854cc1) SHA1(df7084e1049c7b156cd17c02000d99dd37d679bb) )
ROM_END


// 494: Bonus Stage by Totologic
ROM_START( bonusstage )
	ROM_REGION( 0x100000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD_SWAP( "494.p1", 0, 0x80000, CRC(de637e0b) SHA1(08f902bca19c815e7c69a0b9d3e5366eb82b944c) )

	NEO_SFIX_128K( "494.s1", CRC(a12d8990) SHA1(969db205d77cc80a1ebb88be6a265112142533ec) )

	NEO_BIOS_AUDIO_64K( "494.m1", CRC(dee563b2) SHA1(75e0fca36e8c23922ed9b54942ec11170b9b505a) )

	ROM_REGION( 0x400000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "494.v1", 0, 0x400000, CRC(87bdd5fa) SHA1(e7ccc9a56aeaf1f4f79d2265fc5f19a0894dd96b) )

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "494.c1", 0, 0x400000, CRC(bfe4eb8d) SHA1(e03ccfc50cf4813833a23b152bc0e47f453532a4) )
	ROM_LOAD16_BYTE( "494.c2", 1, 0x400000, CRC(41fab784) SHA1(9d86d1362ed3981b9dedbd0bc9707a515260ce25) )
ROM_END


// 495: New! Super Mario Brothers
// Bugs: Even though you can collect coins, there's no point score.
ROM_START( nsmb )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "495.p1", 0, 0x100000, CRC(9e0fded1) SHA1(333da236947c440e10e69ee70b8e99a818488f1d) )

	NEO_SFIX_128K( "419.s1", CRC(a545b593) SHA1(09077b63595eebb7dddd55e041e7786164df0ead) )

	NEO_BIOS_AUDIO_64K( "495.m1", CRC(3c99e181) SHA1(7f827b65f5c170d95cd3dd14d644ea92e104a268) )

	ROM_REGION( 0x300000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "495.v1", 0x000000, 0x100000, CRC(d1e4fc94) SHA1(03bf016533b08eac16f1e8a368ab6422d4163364) )
	ROM_LOAD( "495.v2", 0x100000, 0x100000, CRC(7d42fab3) SHA1(242288e91790818f130d7ddacbf68f5bf2d993be) )
	ROM_LOAD( "495.v3", 0x200000, 0x100000, CRC(806b797d) SHA1(24b4951991afea6d81a55901320cf6f532713b16) )

	ROM_REGION( 0x1000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "495.c1", 0, 0x800000, CRC(f187934c) SHA1(72c7f23e45febb94fc89c01ffb475ae9c4b8fff3) )
	ROM_LOAD16_BYTE( "495.c2", 1, 0x800000, CRC(7ecfc8bb) SHA1(2d61e86ccfe9e92dcc400efba63f91fd2e77e251) )
ROM_END


// 496: Neo Black Tiger
// Bugs: after playing for a while, graphics bugs appear, followed by getting stuck in areas, then total screen corruption, and finally it resets.
// Even though you can collect coins, there's no point score.
// The time bonus does nothing.
// You can only die by falling down a hole, whereupon the game restarts.
// Can't exit the stage at the end.
ROM_START( nblktiger )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "496.p1", 0, 0x100000, CRC(18f34200) SHA1(78b3b9ef20ddf780a81e644d996d56dd5c0e6d10) )

	NEO_SFIX_128K( "419.s1", CRC(a545b593) SHA1(09077b63595eebb7dddd55e041e7786164df0ead) )

	NEO_BIOS_AUDIO_64K( "496.m1", CRC(2037dc19) SHA1(c88588d07fc63aeed828a87f0f633c7badafeb3e) )

	ROM_REGION( 0x900000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "496.v1", 0x000000, 0x100000, CRC(3ac066e1) SHA1(cab7f04fbce0db685f5fa0d22923f7b7ca37a804) )
	ROM_LOAD( "496.v2", 0x100000, 0x100000, CRC(c5a12987) SHA1(71236afffdb69aa3ba8ebc345e1e7b1830db437e) )
	ROM_LOAD( "496.v3", 0x200000, 0x100000, CRC(3c623679) SHA1(5fa98eacb612be496aa7937a9678398ba16f2a13) )
	ROM_LOAD( "496.v4", 0x300000, 0x100000, CRC(fbf00c96) SHA1(4083f8efbcf748dba31f0030b82487e0ea56980b) )
	ROM_LOAD( "496.v5", 0x400000, 0x100000, CRC(9b2031d4) SHA1(15c8f5cb26af29b8dca53f1c1c49384a1b73b820) )
	ROM_LOAD( "496.v6", 0x500000, 0x100000, CRC(107cfc89) SHA1(c4ced7dfab24ff42c6fc2424b18cf199ba30cbfa) )
	ROM_LOAD( "496.v7", 0x600000, 0x100000, CRC(0703b761) SHA1(7d586b69bb9578d550871eda884cd6b32d86a01f) )
	ROM_LOAD( "496.v8", 0x700000, 0x100000, CRC(8d525588) SHA1(297871c1e8888d9adab3781fb6c2c27ecf50ca45) )
	ROM_LOAD( "496.v9", 0x800000, 0x100000, CRC(97f073b6) SHA1(02a4cce3f0cdb9421350ee5af49af13d7dcd16c2) )
	// Alternate sound roms
	//ROM_LOAD( "496.v1", 0x000000, 0x400000, CRC(f44460dc) SHA1(9b31c5fae67fc40c4c6c4fe4a4c21fa92374c8c7) )
	//ROM_LOAD( "496.v2", 0x400000, 0x400000, CRC(bf52d283) SHA1(59f2d26ab21d792228d6ee0bf840080fc1f4ba5d) )

	ROM_REGION( 0x1000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "496.c1", 0, 0x800000, CRC(aa469494) SHA1(fd98b7445c85174ccb745c74cb9e852b08353324) )
	ROM_LOAD16_BYTE( "496.c2", 1, 0x800000, CRC(fa07ba1e) SHA1(8c00be2c0c1402789011e2aa272e04e216fdac10) )
ROM_END


// 497: Cabal port by iq_132
// Bugs: A few minor graphics issues
ROM_START( cabaln )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "497.p1", 0, 0x100000, CRC(49232965) SHA1(f13352d5b853ea832eb751da508c7878fb149c20) )

	NEO_SFIX_128K( "497.s1", CRC(45f0bc5e) SHA1(de2533e4981c7597a768b8839c737a37243d4bdb) )

	NEO_BIOS_AUDIO_64K( "497.m1", CRC(efd97334) SHA1(139ef9da1fba0adcd4b41fbe6a2af0e094f33b05) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "497.v1", 0x000000, 0x100000, CRC(1a5bbc12) SHA1(3b4c74d943bd41189052313d41cd37b81e18ba25) )
	ROM_LOAD( "497.v2", 0x100000, 0x100000, CRC(a2b9c011) SHA1(6019d3b7bf78c509394765f2e8bfd5c91645d5c4) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "497.c1", 0, 0x100000, CRC(9f5ea8bb) SHA1(dbe5ebe37d720bba20fc68a948298aa96a11dc85) )
	ROM_LOAD16_BYTE( "497.c2", 1, 0x100000, CRC(edf277f2) SHA1(aa287598a620f03794e143500ff842dfb4b64d9a) )
ROM_END

ROM_START( cabaln01 ) // improvements by pierpa86
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "497s01.p1", 0, 0x100000, CRC(bb193926) SHA1(e87473aaaa8c7af56148e86a410672870fa63d00) )

	NEO_SFIX_128K( "497.s1", CRC(45f0bc5e) SHA1(de2533e4981c7597a768b8839c737a37243d4bdb) )

	NEO_BIOS_AUDIO_64K( "497.m1", CRC(efd97334) SHA1(139ef9da1fba0adcd4b41fbe6a2af0e094f33b05) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "497.v1", 0x000000, 0x100000, CRC(1a5bbc12) SHA1(3b4c74d943bd41189052313d41cd37b81e18ba25) )
	ROM_LOAD( "497.v2", 0x100000, 0x100000, CRC(a2b9c011) SHA1(6019d3b7bf78c509394765f2e8bfd5c91645d5c4) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "497.c1", 0, 0x100000, CRC(9f5ea8bb) SHA1(dbe5ebe37d720bba20fc68a948298aa96a11dc85) )
	ROM_LOAD16_BYTE( "497.c2", 1, 0x100000, CRC(edf277f2) SHA1(aa287598a620f03794e143500ff842dfb4b64d9a) )
ROM_END

ROM_START( cabaln02 ) // improvements by pierpa86
	ROM_REGION( 0x100000, "maincpu", 0 )
	//ROM_LOAD16_WORD_SWAP( "497s02.p1", 0, 0x80000, CRC(95e6a761) SHA1(b58fb48ac96d9dd971277ac37218c5e00c4ba0bc) )
	ROM_LOAD16_WORD_SWAP( "497s02.p1", 0, 0x80000, CRC(7b894a26) SHA1(2b70e661e2c56a416eb2f887b1939bce602d6850) )

	NEO_SFIX_128K( "497.s1", CRC(45f0bc5e) SHA1(de2533e4981c7597a768b8839c737a37243d4bdb) )

	NEO_BIOS_AUDIO_64K( "497.m1", CRC(efd97334) SHA1(139ef9da1fba0adcd4b41fbe6a2af0e094f33b05) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "497.v1", 0x000000, 0x100000, CRC(1a5bbc12) SHA1(3b4c74d943bd41189052313d41cd37b81e18ba25) )
	ROM_LOAD( "497.v2", 0x100000, 0x100000, CRC(a2b9c011) SHA1(6019d3b7bf78c509394765f2e8bfd5c91645d5c4) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "497.c1", 0, 0x100000, CRC(9f5ea8bb) SHA1(dbe5ebe37d720bba20fc68a948298aa96a11dc85) )
	ROM_LOAD16_BYTE( "497.c2", 1, 0x100000, CRC(edf277f2) SHA1(aa287598a620f03794e143500ff842dfb4b64d9a) )
ROM_END


// 498: Abyssal Infants
// Bugs: Various minor control issues and spelling mistakes
ROM_START( abyssal )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "498.p1", 0, 0x80000, CRC(ae12bd96) SHA1(299c66c7038edb9f8bac858172f8ce282cb89edf) )

	NEO_SFIX_128K( "498.s1", CRC(1ebbb83e) SHA1(4a52fe5463db19b0617fa990c9f2b8a006ac813c) )

	NEO_BIOS_AUDIO_128K( "498.m1", CRC(79b190e9) SHA1(e63232fba9fd1cb777059fac5aec41304b411212) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "498.v1", 0, 0x200000, CRC(be46bf92) SHA1(4bf6b27dedba3321d9adf40543edf28e85a9f6ab) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "498.c1", 0, 0x200000, CRC(b8c84619) SHA1(1d634242281a7bf75979cd16ee5ae98b5b161b65) )
	ROM_LOAD16_BYTE( "498.c2", 1, 0x200000, CRC(376084b8) SHA1(b42e04c1168dd88a13d8690f0b5b5212457c558e) )
ROM_END

ROM_START( abyssal01 )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "498s01.p1", 0, 0x80000, CRC(a8a2a8a6) SHA1(da0ea757e17531be8c8e3b0a1f6cc71b0eb04b92) )

	NEO_SFIX_128K( "498.s1", CRC(1ebbb83e) SHA1(4a52fe5463db19b0617fa990c9f2b8a006ac813c) )

	NEO_BIOS_AUDIO_128K( "498s01.m1", CRC(3ddf772b) SHA1(9ac9dba6feac48dcead44020cb17540bba6c0590) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "498s01.v1", 0, 0x200000, CRC(1fae3797) SHA1(2e3b410bc52366788b18f70ae5e912a8e2d5e93f) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "498s01.c1", 0, 0x200000, CRC(24dabe27) SHA1(4b7519cbcf028b0be7b0acf9c8827a126a33007d) )
	ROM_LOAD16_BYTE( "498s01.c2", 1, 0x200000, CRC(bbdacc24) SHA1(39025e7f593cc7f464e9f0403feab69ddbd371c8) )
ROM_END


// 499: Neo 2048 by Nicole Branagan (Nicole Express)
// Bugs: No in-game sound. Going by the original rom names there's supposed to be a logo, but it never shows.
ROM_START( neo2048 )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "499.p1", 0, 0xbde, CRC(a1039bdb) SHA1(4cbeaaa1e7834d007e8cdbcb5e7bb2ac1cbdbf93) )

	NEO_SFIX_128K( "499.s1", CRC(d1e4c798) SHA1(b0ce4b6097558b837e9fe991b66ea0ee18f53ed5) )

	NEO_BIOS_AUDIO_64K( "499.m1", CRC(6e363bd2) SHA1(9005b6b34caa5405c290775b79c7cd644ce2881f) )

	ROM_REGION( 0xe200, "ymsnd:adpcma", 0 )
	ROM_LOAD( "499.v1", 0, 0xe200, CRC(dba56bf0) SHA1(0bcee505e10300108b967c0475caa92ed36e6a2b) )

	ROM_REGION( 0x200000, "sprites", 0 )
	// Logo roms
	ROM_LOAD16_BYTE( "499.c1", 0x000000, 0x100000, CRC(479543cf) SHA1(772690c872632320133a799aa41f6e68a8d07a4c) )
	ROM_LOAD16_BYTE( "499.c2", 0x000001, 0x100000, CRC(1f6431d5) SHA1(7c90d6ec9df9e6223a066c338b7a7886071370cf) )
	// Sprites - yes, these overwrite part of the above roms
	ROM_LOAD16_BYTE( "499.c3", 0x100000, 0x000c00, CRC(ef3e848e) SHA1(7a85764ead7a1a48b52479d760e6013ba018e9b4) )
	ROM_LOAD16_BYTE( "499.c4", 0x100001, 0x000c00, CRC(933b4e8f) SHA1(8cad7038bfd696ba8288d2d1292a3271087e2ec7) )
ROM_END


// 500: Kid no Hore Hore Daisakusen port by iq_132
ROM_START( horekidb3 ) // beta 3, incomplete?
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "500.p1", 0, 0x80000, CRC(f0b31d22) SHA1(3b942f5f4de04bcaf2a46c8bc16e38b557191a10) )

	NEO_SFIX_128K( "500.s1", CRC(b88013e2) SHA1(99ba753412d21ee6a6f1d63c645d74a027e5a143) )

	NEO_BIOS_AUDIO_64K( "500.m1", CRC(d82c2064) SHA1(ddec7b210c6395501797b650b9473693b52daab2) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "500.v1", 0x000000, 0x800000, CRC(fccb11f4) SHA1(ac027581c1b23036aab74afa79d5fefc59a45e32) )
	ROM_LOAD( "500.v2", 0x800000, 0x800000, CRC(c65a5900) SHA1(a87f0bddb885082f1e8907a451640572f574c0b9) )

	ROM_REGION( 0x80000, "sprites", 0 )
	ROM_LOAD16_BYTE( "500.c1", 0, 0x40000, CRC(18b0b56b) SHA1(b3e4cdcb72bd1d8af6b505280774ec49de1f7c66) )
	ROM_LOAD16_BYTE( "500.c2", 1, 0x40000, CRC(9ccea1d5) SHA1(10c7c99d2a647e90e9b2b0d005733fea786ac61c) )
ROM_END


// 501: Soldier Girl Amazon port by iq_132
ROM_START( amazonn )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "501.p1", 0, 0x20000, CRC(f5f57b9d) SHA1(3c5c902d6db9342a0ad82568af48d34c61af46bb) )

	NEO_SFIX_128K( "501.s1", CRC(128166bb) SHA1(152677c61b3b33f26dad377a9e8c3329a58b8a3c) )

	NEO_BIOS_AUDIO_64K( "501.m1", CRC(681d2398) SHA1(3f5d3832fc8c3470dedc97f8418120895e198fcc) )

	ROM_REGION( 0x400000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "501.v1", 0x000000, 0x200000, CRC(1a1a886c) SHA1(36a43396ab04e1d95f9231dc349cf43e59e65a3b) )
	ROM_LOAD( "501.v2", 0x200000, 0x200000, CRC(86cade60) SHA1(45d6b847675d8e7dadff83abf1a12db17e1da6f3) )

	ROM_REGION( 0x40000, "sprites", 0 )
	ROM_LOAD16_BYTE( "501.c1", 0, 0x20000, CRC(901c6ae1) SHA1(d4a98a0467198e2154c7838ebac3513216426310) )
	ROM_LOAD16_BYTE( "501.c2", 1, 0x20000, CRC(a02a8679) SHA1(18d785c994630043f822f4a71207f75b1ebe7d48) )
ROM_END


// 502: Cyborg Force by Neo Byte Force
ROM_START( cyborg )
	ROM_REGION( 0x400000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "502.p1", 0x000000, 0x100000, CRC(89e1c728) SHA1(4b996f42373d77969c490534858aa0906d110685) )
	ROM_LOAD16_WORD_SWAP( "502.p2", 0x100000, 0x300000, CRC(e4a8b27a) SHA1(cbdf21414a5be59664dfd363b4d62ba0c8b05847) )

	NEO_SFIX_128K( "502.s1", CRC(5bd29810) SHA1(cfa054dfa027e3617ba1a1f25a043f03a25676fd) )

	NEO_BIOS_AUDIO_64K( "502.m1", CRC(06da3cec) SHA1(034c250229920891edc70fecb5844e12a7c1c1bd) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "502.v1", 0x000000, 0x800000, CRC(dc50718c) SHA1(e4150bc3625a60be197d629444906a8663a4aebe) )
	ROM_LOAD( "502.v2", 0x800000, 0x800000, CRC(8135d5a8) SHA1(186a516ed0fbc1d39f96385513de2ad662511559) )

	ROM_REGION( 0x2000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "502.c1", 0, 0x1000000, CRC(77078687) SHA1(9485bcc2af6f59ebce57a6b19f215db712f93278) )
	ROM_LOAD16_BYTE( "502.c2", 1, 0x1000000, CRC(a5abdb83) SHA1(cfc54c46ae6a593a9d2f4fdd1ee0d27877f55c20) )
ROM_END

ROM_START( cyborg01 ) // Retroarch/fbneo patched
	ROM_REGION( 0x900000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "502s01.p1", 0x000000, 0x100000, CRC(bcd819ee) SHA1(35d65019d220776472750ef10dd3e59bf41d8501) )
	ROM_LOAD16_WORD_SWAP( "502s01.p2", 0x100000, 0x800000, CRC(3e0b80a2) SHA1(b7604c692ad10b3b4c27f3ce7ce6a1f5a507e980) )

	NEO_SFIX_128K( "502.s1", CRC(5bd29810) SHA1(cfa054dfa027e3617ba1a1f25a043f03a25676fd) )

	NEO_BIOS_AUDIO_64K( "502.m1", CRC(06da3cec) SHA1(034c250229920891edc70fecb5844e12a7c1c1bd) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "502.v1", 0x000000, 0x800000, CRC(dc50718c) SHA1(e4150bc3625a60be197d629444906a8663a4aebe) )
	ROM_LOAD( "502.v2", 0x800000, 0x800000, CRC(8135d5a8) SHA1(186a516ed0fbc1d39f96385513de2ad662511559) )

	ROM_REGION( 0x2000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "502.c1", 0, 0x1000000, CRC(77078687) SHA1(9485bcc2af6f59ebce57a6b19f215db712f93278) )
	ROM_LOAD16_BYTE( "502.c2", 1, 0x1000000, CRC(a5abdb83) SHA1(cfc54c46ae6a593a9d2f4fdd1ee0d27877f55c20) )
ROM_END


// 503: Gladmort by Pixelheart/ChipsOnSteroids
ROM_START( gladmort )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "503.p1", 0, 0x100000, CRC(64d77ca4) SHA1(8cf0e12d462dd1f4f67c782c5c643a7da29bc718) )

	NEO_SFIX_128K( "503.s1", CRC(c96154b9) SHA1(c95251dc566d4649496b7785c8e4cddd0aa67d7f) )

	NEO_BIOS_AUDIO_64K( "503.m1", CRC(fbccedbd) SHA1(61e7f745d24c4ec3598cbf3cefc603f7deb21497) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "503.v1", 0x000000, 0x400000, CRC(4c0efb20) SHA1(80424564a8cd19bbe7e3f8003129585174cc9367) )
	ROM_LOAD( "503.v2", 0x400000, 0x400000, CRC(dbd083f5) SHA1(c76980473550fda0ece72fa87104ea79a6a8024e) )
	ROM_LOAD( "503.v3", 0x800000, 0x400000, CRC(2f5c4eeb) SHA1(4ed687bde1d3b549581270e90832d90a46101df0) )
	ROM_LOAD( "503.v4", 0xc00000, 0x400000, CRC(12e01947) SHA1(b8147e584712d77c47e97c7a4790807536a22a86) )

	ROM_REGION( 0x2800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "503.c1", 0, 0x1400000, CRC(c7d367cc) SHA1(91a5241ba793c367e06341c951e9fb43726d0944) )
	ROM_LOAD16_BYTE( "503.c2", 1, 0x1400000, CRC(2c39b98e) SHA1(da26d5073fe483650cbcacf595b4410e4f5f4787) )
ROM_END


// 503: Gladmort Caravan Mode by Pixelheart/ChipsOnSteroids
ROM_START( gladmortcm )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "503cm.p1", 0, 0x100000, CRC(2e6f89a1) SHA1(b7c917470884f8b405e5fd9877162a2b2a952fb5) )

	NEO_SFIX_128K( "503.s1", CRC(c96154b9) SHA1(c95251dc566d4649496b7785c8e4cddd0aa67d7f) )

	NEO_BIOS_AUDIO_64K( "503.m1", CRC(fbccedbd) SHA1(61e7f745d24c4ec3598cbf3cefc603f7deb21497) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "503.v1", 0x000000, 0x400000, CRC(4c0efb20) SHA1(80424564a8cd19bbe7e3f8003129585174cc9367) )
	ROM_LOAD( "503.v2", 0x400000, 0x400000, CRC(dbd083f5) SHA1(c76980473550fda0ece72fa87104ea79a6a8024e) )
	ROM_LOAD( "503.v3", 0x800000, 0x400000, CRC(2f5c4eeb) SHA1(4ed687bde1d3b549581270e90832d90a46101df0) )
	ROM_LOAD( "503.v4", 0xc00000, 0x400000, CRC(12e01947) SHA1(b8147e584712d77c47e97c7a4790807536a22a86) )

	ROM_REGION( 0x2800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "503cm.c1", 0, 0x1400000, CRC(f165c08e) SHA1(71792ee83037a1892317991e24578eb4846608b2) )
	ROM_LOAD16_BYTE( "503cm.c2", 1, 0x1400000, CRC(47688aa8) SHA1(4295eaf0d085fc67fdc3e65cba2a0418c03c3016) )
ROM_END


// 504: Shinobi (v1.0) port by Hoffman
ROM_START( shinobin )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "504.p1", 0, 0x80000, CRC(3bf8e303) SHA1(84ed6ef7a2cddbc49341c3f7545b63b7d7ee67a0) )

	NEO_SFIX_128K( "504.s1", CRC(6b8c8124) SHA1(c2fbc49234360925379024ee5c5edf7000d08127) )

	NEO_BIOS_AUDIO_64K( "504.m1", CRC(6b52f62d) SHA1(9ee0ad09ceede00a0bc068065978aceebb4a28ea) )

	ROM_REGION( 0x800000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "504.v1", 0x000000, 0x400000, CRC(67480d87) SHA1(4d2876922ae0fd70bd62a59fd357742bce59ce6a) )
	ROM_LOAD( "504.v2", 0x400000, 0x400000, CRC(b335aa46) SHA1(3aba53c22fb1ed0c3524d6fa7ab945946e1764eb) )

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "504.c1", 0, 0x80000, CRC(74227c08) SHA1(a3835be816ba6afb5533c6f68500d87996f49b28) )
	ROM_LOAD16_BYTE( "504.c2", 1, 0x80000, CRC(df4104e6) SHA1(5aa9f75305107648f3065db7a4a1b570cf3d62ef) )
ROM_END

// 504: Shinobi (v1.1) port by Hoffman
ROM_START( shinobin1 )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "504a.p1", 0, 0x80000, CRC(05fd9434) SHA1(6169b376c5258723a52c08a35d2990dd1c2eb6aa) )

	NEO_SFIX_128K( "504.s1", CRC(6b8c8124) SHA1(c2fbc49234360925379024ee5c5edf7000d08127) )

	NEO_BIOS_AUDIO_64K( "504.m1", CRC(6b52f62d) SHA1(9ee0ad09ceede00a0bc068065978aceebb4a28ea) )

	ROM_REGION( 0x800000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "504.v1", 0x000000, 0x400000, CRC(67480d87) SHA1(4d2876922ae0fd70bd62a59fd357742bce59ce6a) )
	ROM_LOAD( "504.v2", 0x400000, 0x400000, CRC(b335aa46) SHA1(3aba53c22fb1ed0c3524d6fa7ab945946e1764eb) )

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "504.c1", 0, 0x80000, CRC(74227c08) SHA1(a3835be816ba6afb5533c6f68500d87996f49b28) )
	ROM_LOAD16_BYTE( "504.c2", 1, 0x80000, CRC(df4104e6) SHA1(5aa9f75305107648f3065db7a4a1b570cf3d62ef) )
ROM_END

// 504: Shinobi Test by Hoffman
ROM_START( shinobint )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "504t.p1", 0, 0x80000, CRC(6ea08aef) SHA1(f1a9bbceb1caa56fe10ac046df07b7bf02b70900) )

	NEO_SFIX_128K( "504.s1", CRC(6b8c8124) SHA1(c2fbc49234360925379024ee5c5edf7000d08127) )

	NEO_BIOS_AUDIO_64K( "504.m1", CRC(6b52f62d) SHA1(9ee0ad09ceede00a0bc068065978aceebb4a28ea) )

	ROM_REGION( 0x800000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "504.v1", 0x000000, 0x400000, CRC(67480d87) SHA1(4d2876922ae0fd70bd62a59fd357742bce59ce6a) )
	ROM_LOAD( "504.v2", 0x400000, 0x400000, CRC(b335aa46) SHA1(3aba53c22fb1ed0c3524d6fa7ab945946e1764eb) )

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "504.c1", 0, 0x80000, CRC(74227c08) SHA1(a3835be816ba6afb5533c6f68500d87996f49b28) )
	ROM_LOAD16_BYTE( "504.c2", 1, 0x80000, CRC(df4104e6) SHA1(5aa9f75305107648f3065db7a4a1b570cf3d62ef) )
ROM_END


// 505: Double Dragon One demo by La Casa De Ruivo, released by Neo Byte Force
ROM_START( doubled1 )
	ROM_REGION( 0x500000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "505.p1", 0x000000, 0x100000, CRC(5991da92) SHA1(c7387217e28c03483ea5d92fa062bb834f8d0534) )
	ROM_LOAD16_WORD_SWAP( "505.p2", 0x100000, 0x400000, CRC(7e5ed6b8) SHA1(cae16c7d27512f94a242bff167393a2c56c0220d) )

	NEO_SFIX_128K( "505.s1", CRC(714afb4b) SHA1(63b69781585e503e7fa6a62bcf1e6742f8cb3921) )

	NEO_BIOS_AUDIO_64K( "505.m1", CRC(43295479) SHA1(5f08b91444e89f918cd239019b6df540b5d158fc) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "505.v1", 0x000000, 0x800000, CRC(f01e97dc) SHA1(3bfb92c2cfb937ddf02299b6ac14c6851b6c1f11) )
	ROM_LOAD( "505.v2", 0x800000, 0x800000, CRC(79156c41) SHA1(8f8835139390c021b201384c304d235300b47af7) )

	ROM_REGION( 0x2000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "505.c1", 0, 0x1000000, CRC(fd883db8) SHA1(9b5c2e916a38438290d9b82eb7b5f34e8b27f660) )
	ROM_LOAD16_BYTE( "505.c2", 1, 0x1000000, CRC(718050d3) SHA1(4bab6c856a8e91d4d8dab12257211e6c6e82b306) )
ROM_END


// 506: Karnov port by iq_132
ROM_START( karnovn )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "506.p1", 0, 0x80000, CRC(79fd92aa) SHA1(4a56a325c32be69a27443776055152a0a436c1eb) )

	NEO_SFIX_128K( "506.s1", CRC(f6a144cf) SHA1(cd8d438431d54f1451b796410864caf299787278) )

	NEO_BIOS_AUDIO_64K( "506.m1", CRC(089a15b5) SHA1(bdccbf1042e0d611e30178652fdeec01e00a5b44) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "506.v1", 0, 0x200000, CRC(51502fea) SHA1(cfb2bd316e2b05e8559d662569837c0ca72ff6bc) )

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "506.c1", 0, 0x80000, CRC(a27d94ff) SHA1(1497a1e2a8b471edca7942201bd3e891f8fdb0b9) )
	ROM_LOAD16_BYTE( "506.c2", 1, 0x80000, CRC(b9435703) SHA1(a0c309dc1d768c5182876883928588789eb1b372) )
ROM_END


// 507: Golden Axe port by Hoffman
ROM_START( goldaxen )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "507.p1", 0, 0x100000, CRC(3c3ed057) SHA1(4f3ba87fb85a6e79d9efd8da0cdf91515630e60a) )

	NEO_SFIX_128K( "507.s1", CRC(707d91c0) SHA1(aa9c9c458116d5ca4c40def1f71934a1a94fcf7b) )

	NEO_BIOS_AUDIO_64K( "507.m1", CRC(7805d21b) SHA1(15620425344ca4a4bea8364618586f84b3241321) )

	ROM_REGION( 0x800000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "507.v1", 0x000000, 0x400000, CRC(5ed99267) SHA1(a720ed8942e88eb883b95f65f9fde10939b7b19a) )
	ROM_LOAD( "507.v2", 0x400000, 0x400000, CRC(d30632dd) SHA1(8e3d17cc3054e842ba36cd4b872929c5163960ec) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "507.c1", 0, 0x200000, CRC(7540f3d6) SHA1(a505201798f121d02278ca1761fc2dd451a16336) )
	ROM_LOAD16_BYTE( "507.c2", 1, 0x200000, CRC(a78a6647) SHA1(19a9b65701935165bd972542f868b71b3d70cb47) )
ROM_END


// 509: Super Power Kick beta 1 by Kakoeimon
ROM_START( spkick )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "509.p1", 0, 0x100000, CRC(c61a5d8d) SHA1(309642eb4fd466ce8bf243d9f0ac292ac25b90d2) )

	NEO_SFIX_MT(0x40000)
	ROM_LOAD( "509.s1", 0, 0x40000, CRC(8856e60b) SHA1(d695fcc77770782c753fa07a35c70963fb3f2cdb) )

	NEO_BIOS_AUDIO_256K( "509.m1", CRC(52939569) SHA1(e612e7d1563b0ef9d1b607e6f487d70a476870f1) )

	ROM_REGION( 0x100000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "509.v1", 0, 0x100000, CRC(b1f6bcc0) SHA1(a134db583c6aa5f8f365381deed94634f7f745ad) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "509.c1", 0, 0x200000, CRC(21012a2d) SHA1(c0d6116c808597f928d32a724fa02e6019135d5a) )
	ROM_LOAD16_BYTE( "509.c2", 1, 0x200000, CRC(64594aff) SHA1(2130a1c5fcde9369e7527b8b0b16ade569a5a229) )
ROM_END

// 509: Super Power Kick beta 2 by Kakoeimon
ROM_START( spkick2 )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "509a.p1", 0, 0x100000, CRC(5de08fed) SHA1(cc0a4da3cec73a8e6372b78b65a9805c28403e75) )

	NEO_SFIX_MT(0x40000)
	ROM_LOAD( "509.s1", 0, 0x40000, CRC(8856e60b) SHA1(d695fcc77770782c753fa07a35c70963fb3f2cdb) )

	NEO_BIOS_AUDIO_256K( "509a.m1", CRC(32e878ae) SHA1(cee0e6c5173484f23f7a89df088a11c5e7bc3b70) )

	ROM_REGION( 0x100000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "509a.v1", 0, 0x100000, CRC(3159d577) SHA1(06c9c1ee9a67faa8cc8b9a7a6812b042c4b94f87) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "509a.c1", 0, 0x200000, CRC(b3e8f176) SHA1(cf5225fede9b4ac62018a92ce487f69933c047b2) )
	ROM_LOAD16_BYTE( "509a.c2", 1, 0x200000, CRC(1373b740) SHA1(3c4bb9ea85c2a233171897dbe09f2a008585c5ed) )
ROM_END


// 511: Bad Dudes vs Dragonninja port by OzzyOuzo.
ROM_START( baddudesn )
	ROM_REGION( 0x800000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "511.p1", 0x000000, 0x100000, CRC(77a74315) SHA1(90a63f02ec8e242af776b55aaca7998fa493cc39) )
	ROM_LOAD16_WORD_SWAP( "511.p2", 0x100000, 0x700000, CRC(f827dd6e) SHA1(36ac12cbde4869c266c1159a58c40d851d113fdf) )

	NEO_SFIX_128K( "511.s1", CRC(83b0f6c4) SHA1(4e3fd4369216fc9f4c699aea6bdf699b577c53e1) )

	NEO_BIOS_AUDIO_64K( "511.m1", CRC(2854b516) SHA1(9417756c419e374853d56d5025f78e2645956d85) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "511.v1", 0x000000, 0x800000, CRC(d8ac5857) SHA1(afea061d7122398938899a42f2c4141d4f125c69) )
	ROM_LOAD( "511.v2", 0x800000, 0x800000, CRC(f37bd666) SHA1(66d1cf293eea4cfe1cc36fe7ee9f6b46b0d731ee) )

	ROM_REGION( 0x2000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "511.c1", 0, 0x1000000, CRC(fe7bb928) SHA1(9afa02773e1fcd845ecb3c7ec3c5d5232ac8be2c) )
	ROM_LOAD16_BYTE( "511.c2", 1, 0x1000000, CRC(68deb392) SHA1(c01f17582b54332c50086f4161e13d6433d16c85) )
ROM_END


// 512: In the Hunt port by OzzyOuzo.
ROM_START( inthuntn )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "512.p1", 0x000000, 0x100000, CRC(58e3317a) SHA1(437dd2321f1bc8f5013daebe6399d25b02bd0fe9) )
	ROM_LOAD16_WORD_SWAP( "512.p2", 0x100000, 0x100000, CRC(c6494f12) SHA1(3842c99dd0ad5443228f9db39c6f1e5a063e595b) )

	NEO_SFIX_128K( "512.s1", CRC(35c8a6e0) SHA1(710af5ad77e5be09cbdaaa94624646cec54bca24) )

	NEO_BIOS_AUDIO_64K( "512.m1", CRC(dd055711) SHA1(2fcae3ba868213d8efc0d17c1290d08aceb6cb4a) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "512.v1", 0x000000, 0x800000, CRC(eb947c63) SHA1(acb360fed600fb8143c41ca5389c8f7263d3915b) )
	ROM_LOAD( "505.v2", 0x800000, 0x800000, CRC(79156c41) SHA1(8f8835139390c021b201384c304d235300b47af7) )

	ROM_REGION( 0x2000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "512.c1", 0, 0x1000000, CRC(1b32eaf5) SHA1(9d17ae76d8d67dbd34c209cd1c2a0036786b0924) )
	ROM_LOAD16_BYTE( "512.c2", 1, 0x1000000, CRC(87b8def8) SHA1(d27685fc28d5745a75ac7337c5765325c56f5d70) )
ROM_END


// 513: Jurl by Tonsomo Entertainment
// bugs: no sound
ROM_START( jurl )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "513.p1", 0, 0x80000, CRC(601b540e) SHA1(d2ec144bde329a2f23c08c425a47e4661c950034) )

	NEO_SFIX_128K( "513.s1", CRC(d6c058c9) SHA1(b5f3faef8e87a517584e85e42e4af9dd90003047) )

	NEO_BIOS_AUDIO_128K( "513.m1", CRC(b758c5d2) SHA1(939ab3d66cb1138cf4170432fab213beb4cef0d1) )

	ROM_REGION( 0x400000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "513.v1", 0, 0x400000, CRC(16db022e) SHA1(dab8973b95e813cc215011d6d00c6f96f651c636) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "513.c1", 0, 0x100000, CRC(02811fe9) SHA1(0257251d7ce31202f7604d1eb48f2dadd09e7819) )
	ROM_LOAD16_BYTE( "513.c2", 1, 0x100000, CRC(953bb9a9) SHA1(cd75c64b559ed92c7c02da4f74653aaed314cae6) )
ROM_END


// 514: Food Fight port by iq_132
// bugs: priority issues
ROM_START( foodfn )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "514.p1", 0, 0x80000, CRC(904bb32f) SHA1(b6e29634485af5e88997971f0dfb7661e93e8724) )
	// new rom, has an 80-second pause at start, and the controls don't work
	//ROM_LOAD16_WORD_SWAP( "514.p1", 0, 0x80000, CRC(455a609f) SHA1(d6c82c3925a8f3b1f3544de8908394bdce38b204) )
	//ROM_FILL(0x105d4,1,0x4e)  // skip 80-second wait
	//ROM_FILL(0x105d5,1,0x71)

	NEO_SFIX_128K( "021.s1", CRC(6956d778) SHA1(e3757776d60dc07d8e07c9ca61b223b14732f860) )

	NEO_BIOS_AUDIO_256K( "514.m1", CRC(35cb565b) SHA1(887b91c47e99c5b3beb92425d49e240425507afa) )

	ROM_REGION( 0x80000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "514.v1", 0, 0x80000, CRC(16d20386) SHA1(79787d1a6f23937f3da6cb3d7bfea798a3ccaf1f) )

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "514.c1", 0, 0x80000, CRC(7b4ca9e3) SHA1(ed5aa0f673e6489f608b4fe3cd16ef7f6fdcff31) )
	ROM_LOAD16_BYTE( "514.c2", 1, 0x80000, CRC(d9f831bb) SHA1(f2bf06591506c8d142873800a55713de831c49eb) )
ROM_END


// 515: Bang Bang Busters 2 demo
ROM_START( bbb2d1 ) // demo 1
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "515.p1", 0, 0x100000, CRC(3659f253) SHA1(78474a0dbf812e987cae7b7ca0f8d00c35060939) )

	NEO_SFIX_128K( "515.s1", CRC(e53ef3d0) SHA1(ef3ade7aadc1b57a20c1830bf1d3444dfc9ce1fb) )

	NEO_BIOS_AUDIO_64K( "515.m1", CRC(bff0ad49) SHA1(e75296afefe011a2b96245065b3d97739e3c338e) )

	ROM_REGION( 0x400000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "515.v1", 0, 0x400000, CRC(f1dda8dd) SHA1(2cc21436eca6eaa08f8de82fc5252e1f4a335333) )

	ROM_REGION( 0x1000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "515.c1", 0, 0x800000, CRC(739173e2) SHA1(5703a97bba12c63411700341abe4e2981650d59e) )
	ROM_LOAD16_BYTE( "515.c2", 1, 0x800000, CRC(9a439c98) SHA1(faa43e7c892d1ec76da6e88ccf85b5262faf0f93) )
ROM_END

ROM_START( bbb2d2 ) // demo 2
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "515s02.p1", 0, 0x100000, CRC(b6f02669) SHA1(e35e612fbe7aa829d3f2dab9f5975affe31687de) )

	NEO_SFIX_128K( "515.s1", CRC(e53ef3d0) SHA1(ef3ade7aadc1b57a20c1830bf1d3444dfc9ce1fb) )

	NEO_BIOS_AUDIO_64K( "515s02.m1", CRC(4c134828) SHA1(110848755185eac24b552e949ce22daf37d7085f) )

	ROM_REGION( 0x800000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "515s02.v1", 0x000000, 0x400000, CRC(da7cb2b8) SHA1(daccb8bb9c445b5b4a2ce70f5fb008685e063421) )
	ROM_LOAD( "515s02.v2", 0x400000, 0x400000, CRC(0043d4f2) SHA1(22535283d3501feca3459746e4438a677da79432) )

	ROM_REGION( 0x1000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "515s02.c1", 0, 0x800000, CRC(c887be9b) SHA1(ed36d80a3dbb1f17c3bf9e8072380a15c8a16857) )
	ROM_LOAD16_BYTE( "515s02.c2", 1, 0x800000, CRC(13c6dd38) SHA1(a6fcc704106f3f64eba60eed9e88325cfda68acd) )
ROM_END


// 516: Violent Vengeance: the Universe Hero by Balek Corp
ROM_START( violentv ) // beta 3.28
	ROM_REGION( 0x900000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "516b.p1", 0x000000, 0x100000, CRC(59b78bc5) SHA1(12dbf637041a9b0b16a24b830a035407e76798bd) )
	ROM_LOAD16_WORD_SWAP( "516b.p2", 0x100000, 0x800000, CRC(fdad36d7) SHA1(8d8af3bb540185fc25d459608b0c67fd587f49fb) )

	NEO_SFIX_128K( "516.s1", CRC(f7302142) SHA1(5812ff4a2fedaf33ad085d09673ce2a42fda34fb) )

	NEO_BIOS_AUDIO_64K( "516b.m1", CRC(2cf78121) SHA1(e29f9787a98513a5ae3fd4c1ffb374ec1c0b7634) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "516b.v1", 0x000000, 0x800000, CRC(dd128a57) SHA1(d3431e9aa946c3aa294477b46a01e4454ccaf855) )
	ROM_LOAD( "516b.v2", 0x800000, 0x800000, CRC(b6ff9217) SHA1(da84a7ee79cfad282f8ed7b8763604a814edb2fc) )

	ROM_REGION( 0x2000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "516b.c1", 0, 0x1000000, CRC(5b3ef4e1) SHA1(7c9a8b22c994d25880e36bb493a16a6b321f950d) )
	ROM_LOAD16_BYTE( "516b.c2", 1, 0x1000000, CRC(970ba8c2) SHA1(c75444236de9aba99f9415f8ab0748376435046e) )
ROM_END


// 517: Grime 68000
// Bugs: Dreadful sound
ROM_START( grime )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "517.p1", 0, 0x80000, CRC(e42ed460) SHA1(6e9e413fd67bb8b07ff2233adaa736f8f0e7510e) )

	NEO_SFIX_MT(0x20000)
	ROM_LOAD( "517.s1", 0x00000, 0x20000, CRC(9ecf7b85) SHA1(0f02b25f3ed583c1d63532a4222db1f9877b8b04) )
	ROM_LOAD( "517.s2", 0x10000, 0x00c00, CRC(810b6254) SHA1(c4dca993a8a3e84480b5baa704aab4eea4c61d54) )
	ROM_LOAD( "517.s3", 0x12000, 0x00200, CRC(d30e8606) SHA1(1bf36b004628bff17040826c58b164c7f813fd59) )
	ROM_LOAD( "517.s4", 0x12200, 0x00200, CRC(b975e473) SHA1(db98378f7cfad17d290b27ad11166a4ebdb43072) )
	ROM_LOAD( "517.s5", 0x14000, 0x00480, CRC(c9bf09bb) SHA1(87391f485914972eb7521b4242d1197dbf1a3bde) ) // not used?

	NEO_BIOS_AUDIO(0xf803, "517.m1", CRC(f13f8c9b) SHA1(0abc1ffe893b32a8eb50cbc30af46d97bbd731c9) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "499.c1", 0, 0x100000, CRC(479543cf) SHA1(772690c872632320133a799aa41f6e68a8d07a4c) )
	ROM_LOAD16_BYTE( "499.c2", 1, 0x100000, CRC(1f6431d5) SHA1(7c90d6ec9df9e6223a066c338b7a7886071370cf) )
ROM_END
// This rom rearrangement by Stuey. Doesn't change anything though.
ROM_START( grime01 )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "517.p1", 0, 0x80000, CRC(e42ed460) SHA1(6e9e413fd67bb8b07ff2233adaa736f8f0e7510e) )

	NEO_SFIX_128K( "517s01.s1", CRC(1499cd3b) SHA1(a356a6a05c916c2233890fb7a019f9ff8e4c7fba) )

	NEO_BIOS_AUDIO_128K("517s01.m1", CRC(3c446872) SHA1(27bb3ec3c02001d05f66858a9e85a215c0e47a4a) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "499.c1", 0, 0x100000, CRC(479543cf) SHA1(772690c872632320133a799aa41f6e68a8d07a4c) )
	ROM_LOAD16_BYTE( "499.c2", 1, 0x100000, CRC(1f6431d5) SHA1(7c90d6ec9df9e6223a066c338b7a7886071370cf) )
ROM_END


// 518: X-99GP by Format-c
ROM_START( x99gp )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "518.p1", 0, 0x100000, CRC(01af9c99) SHA1(ff6a2ac9b42bded85116ca4086f535319772659b) )

	NEO_SFIX_128K( "518.s1", CRC(06ec478e) SHA1(5e61c1b59bf912e12184b0c5ecc5d566da67ee3a) )

	NEO_BIOS_AUDIO_128K( "518.m1", CRC(724f08db) SHA1(aa98a57061d0939f9eb1a22c7db050f7c608dd0a) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "518.v1", 0, 0x1000000, CRC(2cc5ce28) SHA1(67e4480580da3e236283bb066f7c93fa7c3ec543) )

	ROM_REGION( 0x4000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "518.c1", 0, 0x2000000, CRC(d58904d7) SHA1(907a055a5b6e8f211721e9e1b75501a6163277e8) )
	ROM_LOAD16_BYTE( "518.c2", 1, 0x2000000, CRC(920b5ac3) SHA1(e87e1b8b161e0247b2cd3e76a6ac69aef7550c51) )
ROM_END


// 519: Blue and Red Fight the Robots (v1.7) by Kaiju Wasp (https://kaijuwasp.itch.io)
ROM_START( blueandr )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "519.p1", 0, 0x100000, CRC(39755597) SHA1(12cefd1e68560ea096bcd826e7fa558475dad13c) )

	NEO_SFIX_128K( "519.s1", CRC(0d0067f5) SHA1(ed77445e94d58ed83b27480c5e939ca2c0b6a90c) )

	NEO_BIOS_AUDIO_256K( "519.m1", CRC(170e7948) SHA1(824e83b15adc26be346235f29848ac7582c9bd1f) )

	ROM_REGION( 0xb80000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "519.v1", 0, 0xb80000, CRC(4aa33827) SHA1(2935649e4e87f6f66b8d13802ad5ea751c58ce8b) )

	ROM_REGION( 0x80000, "sprites", 0 )
	ROM_LOAD16_BYTE( "519.c1", 0, 0x40000, CRC(c4dada7c) SHA1(6e45be91a9e24dc7153b1052522b243be817d3b8) )
	ROM_LOAD16_BYTE( "519.c2", 1, 0x40000, CRC(76edd8a9) SHA1(3bf89afdabd3fabbca240548f150b37d60f19cc3) )
ROM_END


// 521: Rick Dangerous DX by Z-team
ROM_START( rickdx )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "521.p1", 0, 0x80000, CRC(d3dd7ab5) SHA1(bf96ae1fe19fa3b6edb6aef4cfa60ab31330299b) )

	NEO_SFIX_128K( "521.s1", CRC(4ec73f78) SHA1(cd252da99008c5055b6637ab9ac30356bf018813) )

	NEO_BIOS_AUDIO_256K( "521.m1", CRC(ad8f34e8) SHA1(301b0d8a005c3dc0d71358de8a7ed8873a8f0644) )

	ROM_REGION( 0x6c0000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "521.v1", 0, 0x6c0000, CRC(69fb1fdf) SHA1(9c610b72bfb5aa6dede6e799c39f6644c43585e5) )

	ROM_REGION( 0x280000, "sprites", 0 )
	ROM_LOAD16_BYTE( "521.c1", 0, 0x140000, CRC(89e09533) SHA1(f8707be8b6665ac80dfcef6ecdb1153b8e5c3ac6) )
	ROM_LOAD16_BYTE( "521.c2", 1, 0x140000, CRC(c2df94d4) SHA1(46c88955de5edded07f4ed8a3fda7aba201f9453) )
ROM_END


// 524: Super Mario Bros (not related to 495: New Super Mario Brothers)
// Bugs: If the screen suddenly goes black, you'll have to restart the game
ROM_START( smbn )
	ROM_REGION( 0x100000, "maincpu", 0 )
	//ROM_LOAD16_WORD_SWAP( "524.p1", 0, 0x100000, CRC(7f2203e2) SHA1(40c8a2aaedfde648729341da967698e46ebeee46) )
	ROM_LOAD16_WORD_SWAP( "524a.p1", 0, 0x100000, CRC(2e1a9e13) SHA1(449d339d91501d6057a77361db25ab64855dac0c) )

	NEO_SFIX_128K( "524.s1", CRC(d26aa99f) SHA1(9157796d485fe6fcf9d6563e8f0006e0d26d7c8f) )

	NEO_BIOS_AUDIO_128K( "524.m1", CRC(407e6cb6) SHA1(be0de4793809801436f8d4b1e8c639cb121e1022) )

	ROM_REGION( 0x80000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "524.v1", 0, 0x80000, CRC(87a8bcb3) SHA1(36005525795ef2c4779eae3955fae722a0abafb7) )

	ROM_REGION( 0x400000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD16_BYTE( "524.c1", 0, 0x200000, CRC(6ca43fd1) SHA1(35aacdc116d93d9ea719660e4d4ab13231944bc3) )
	// c2 rom supplied is all zeroes, so not needed
ROM_END


// 525: VS. Super Mario Bros
// Bugs: Runs at half speed
ROM_START( vssmbn )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "525.p1", 0, 0x100000, CRC(492d9a45) SHA1(b41aab9bfcecbbc5fd4ae3c4e34ad0a34b39b037) )

	NEO_SFIX_128K( "525.s1", CRC(f9b8db1e) SHA1(f050d0171d85845d39e2443c38c67754c59d9ae2) )

	NEO_BIOS_AUDIO_128K( "524.m1", CRC(407e6cb6) SHA1(be0de4793809801436f8d4b1e8c639cb121e1022) )

	ROM_REGION( 0x80000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "524.v1", 0, 0x80000, CRC(87a8bcb3) SHA1(36005525795ef2c4779eae3955fae722a0abafb7) )

	ROM_REGION( 0x400000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD16_BYTE( "525.c1", 0, 0x200000, CRC(bfa287fa) SHA1(ae85fde5636e49607aae509b89cd9786a068c749) )
	// c2 rom supplied is all zeroes, so not needed
ROM_END


// 526: Seraph Zero (1.0) by Nasprich
ROM_START( seraph )
	ROM_REGION( 0x500000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "526.p1", 0x000000, 0x100000, CRC(cb398334) SHA1(a4172b7d7e9cbc4af4cf1692fb9dc3cfc454dcb9) )
	ROM_LOAD16_WORD_SWAP( "526.p2", 0x100000, 0x400000, CRC(6591304a) SHA1(79226e7fb06b115c09b54ed4ec4e51d088762560) )

	NEO_SFIX_128K( "526.s1", CRC(7e06eac6) SHA1(64e3f97208abaff936a1b27d3b8fa91893002abf) )

	NEO_BIOS_AUDIO_128K( "526.m1", CRC(829eb8e3) SHA1(21966bbdf3e1da724683b11ecc0cd6725aeb23b1) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "526.v1",  0, 0x1000000, CRC(59800649) SHA1(8f99620e3b1a8b28f43de1693e80c06ad823181c) )

	ROM_REGION( 0x1000000, "ymsnd:adpcmb", ROMREGION_ERASE00 )
	ROM_LOAD( "526.v21", 0, 0x1000000, CRC(6e5ff882) SHA1(ad62bed4a06a8c7d6cd5f2d44fe08a8a3630e4b5) )

	ROM_REGION( 0x4000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "526.c1", 0, 0x2000000, CRC(262080d7) SHA1(d7e6ed449f9a74b17d2657dd565c8836790646b1) )
	ROM_LOAD16_BYTE( "526.c2", 1, 0x2000000, CRC(1c14fd52) SHA1(e071e0db73a0278b0b4241afe8f6c2c130f46f24) )
ROM_END


// 527: The Perfect Fighter (demo v7) - all fighters enabled
ROM_START( perfectf )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "527.p1", 0, 0x200000, CRC(a3bc0fa7) SHA1(922fb476e4488f9f1e6803e432f96a3b943f078e) )

	NEO_SFIX_128K( "527.s1", CRC(d491d5a3) SHA1(e5d274c383208efa89c46db33042ad5afa1c7631) )

	NEO_BIOS_AUDIO_128K( "527.m1", CRC(ad27c68b) SHA1(dfc163a19471b98f4114e9c71799389f18e13f00) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "527.v1", 0, 0x1000000, CRC(04dabe84) SHA1(ca3ed811434fb974ac32b3ef65a5570e754e1eaf) )

	ROM_REGION( 0x2000000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD16_BYTE( "527.c1", 0, 0x1000000, CRC(ef0461cb) SHA1(63f491720b7e7c1177066823869653371096c8c0) )
	ROM_LOAD16_BYTE( "527.c2", 1, 0x1000000, CRC(77eb34ff) SHA1(1fb43effe6990363d7e5c0a3cb89936e7e4defe4) )
ROM_END


// 529: Sword of Sodan (beta 0.5) port by Bendk97
ROM_START( ssodan )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "529.p1", 0, 0x100000, CRC(66994776) SHA1(864a51ea7630b071a65e4bcd16f8ebba3fc3932a) )

	NEO_SFIX_128K( "529.s1", CRC(8c2cfe44) SHA1(bfb8e3cf54d316e815c9da46dc56f64169859fcb) )

	NEO_BIOS_AUDIO_128K( "529.m1", CRC(bf95a6a1) SHA1(0feb60965c8eab84b7123235cacfc2a85b6a1fe4) )

	ROM_REGION( 0x400000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "529.v1", 0, 0x400000, CRC(f1962c04) SHA1(640b60789f15eb11a15a0aa63d0b9893558b9d07) )

	ROM_REGION( 0x400000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD16_BYTE( "529.c1", 0, 0x200000, CRC(1255788c) SHA1(387702fef4a8de948b25ca2c607a9b266057f12d) )
	ROM_LOAD16_BYTE( "529.c2", 1, 0x200000, CRC(497b17e1) SHA1(4c9939e0013fde7a0cbe7033ca786b15061235c1) )
ROM_END


// 530: Arena 2 by Delarfab
ROM_START( arena2 )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "530.p1", 0, 0x100000, CRC(9ed6466d) SHA1(b14beedc6339cbc391d4c38e35bd3e0306afba95) )

	NEO_SFIX_128K( "530.s1", CRC(b2d1bed5) SHA1(c2677c8feeaed70ed97fa95c91663b378741fc31) )

	NEO_BIOS_AUDIO_128K( "530.m1", CRC(eb05a2c5) SHA1(3dfc371aec1dcf2935cae702421aae8517136365) )

	ROM_REGION( 0x80000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "530.v1", 0, 0x80000, CRC(634c279c) SHA1(18ede8919af3a9b71d9496273f4df8d613d58f79) )

	ROM_REGION( 0x400000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD16_BYTE( "530.c1", 0, 0x200000, CRC(86856821) SHA1(98247e4025311a5b6ac1f4f2790c8e673f793253) )
	ROM_LOAD16_BYTE( "530.c2", 1, 0x200000, CRC(2f2b10e6) SHA1(4728ac8553e2f55f461d125d82d7eff7a43820a6) )
ROM_END


// 531: Altered Beast (v1.3) port by ShinobiZ
ROM_START( altbeastn )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD( "531.p1", 0x000000, 0x100000, CRC(0b65215f) SHA1(138c9126119535f928eaee9ca7f773b99dfc2be1) )
	ROM_LOAD( "531.p2", 0x100000, 0x100000, CRC(9f87f71f) SHA1(c50b6cd5f6d8b6b7de88b3773f6f2ffa78256e2d) )

	NEO_SFIX_128K( "531.s1", CRC(469e9588) SHA1(bb954feb1941bf5afe0ec7211b4f859989ea0f3e) )

	NEO_BIOS_AUDIO_128K( "531.m1", CRC(dc65bea7) SHA1(a4a2ddcd4e7053536e6e3dc4be6d670d156b61c4) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "531.v1", 0, 0x1000000, CRC(23cbdd25) SHA1(a923a6bc6254f37ddf836b5236a01d40bdb01abd) )

	ROM_REGION( 0x800000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD16_BYTE( "531.c1", 0, 0x400000, CRC(14712ab1) SHA1(831150a80aa46f2b60e301a2706f0e34f0f2f6b9) )
	ROM_LOAD16_BYTE( "531.c2", 1, 0x400000, CRC(c18c2ad6) SHA1(06d48fb4c9381853275ed58ebf582b8c73b79b1c) )
ROM_END


// 532: World Rally port by Arkretro
ROM_START( wrallyn )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "532.p1", 0, 0x200000, CRC(66ae3de4) SHA1(9073fa73575365c8f3fd36fe692f36c9a1deb10b) )

	NEO_SFIX_128K( "532.s1", CRC(39913a0a) SHA1(9778578f8fe0b1260b5aaf8f9c26b2ed55d6affd) )

	NEO_BIOS_AUDIO_64K( "532.m1", CRC(8a3b1946) SHA1(85dfa7f134d9ed4cde3403668299c8d642768a34) )

	ROM_REGION( 0x400000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "532.v1", 0, 0x400000, CRC(edc105d0) SHA1(39566bb0927266c8536b09a4ba2d96d8a7edb8b9) )

	ROM_REGION( 0x800000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD16_BYTE( "532.c1", 0, 0x400000, CRC(b11347c2) SHA1(e974d9d283f9740a08482ad3acb1e94b3c8d9c62) )
	ROM_LOAD16_BYTE( "532.c2", 1, 0x400000, CRC(2bfcd5fc) SHA1(cd43281f5fd3506c2bb3d5191c655691712551ba) )
ROM_END


// 534: Robocop (v13) port by Teo Tormo
// Bugs: Some parts run too fast
ROM_START( robocopn )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "534.p1", 0, 0x100000, CRC(5c1a3070) SHA1(29be9c3c4177b11b00ed25c57b679411b0631f52) )

	NEO_SFIX_128K( "534.s1", CRC(2ad60481) SHA1(284ece88c71499dff37d661b0e67af577fd9251d) )

	NEO_BIOS_AUDIO_64K( "534.m1", CRC(19dab516) SHA1(44ad225503b5c0d46fca88c3dc828bb0a20f47f1) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "534.v1", 0, 0x1000000, CRC(2cbffd4b) SHA1(6be522829fc649fc20c138304c2f2dbe088c2815) )

	ROM_REGION( 0x100000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD16_BYTE( "534.c1", 0, 0x80000, CRC(44593b72) SHA1(7c9949cd39c16fda38f815709ae8206f67877206) )
	ROM_LOAD16_BYTE( "534.c2", 1, 0x80000, CRC(03182a3a) SHA1(d62c4e5bc1b45d4c69822829950e23834b3689a0) )
ROM_END


// 535: Hang On (v2.1) port by ShinobiZ
ROM_START( hangonn )
	ROM_REGION( 0x600000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "535.p1", 0x000000, 0x100000, CRC(8cdee388) SHA1(a75f507e947be7c0131758d98f433019172eb030) )
	ROM_LOAD16_WORD_SWAP( "535.p2", 0x100000, 0x500000, CRC(500b59ea) SHA1(94bc6c36f66df44ba1b3edacd8b75afd68df8ec7) )

	NEO_SFIX_128K( "535.s1", CRC(72b4653d) SHA1(a1601f3bf04ade94f8489ca718274fc3d45683ed) )

	NEO_BIOS_AUDIO_256K( "535.m1", CRC(ca5311b0) SHA1(c0dfa8bddb7b4d61371b49402bb64d3a84d55d75) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "535.v1", 0, 0x200000, CRC(3aed32bd) SHA1(63a1d5961b1ca9318875728743542e14b724c444) )

	ROM_REGION( 0x1000000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD16_BYTE( "535.c1", 0, 0x800000, CRC(4440a35d) SHA1(d553a3f7ef31be3ef88adac50a547f267d0e1151) )
	ROM_LOAD16_BYTE( "535.c2", 1, 0x800000, CRC(83018efe) SHA1(2d07384d614eec735f511c1b2098b6dadc0c792c) )
ROM_END


// 536: Warrior Man (v6) by Nicoklem
ROM_START( warriorm )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "536.p1", 0, 0x100000, CRC(11f2fe7b) SHA1(d3a1244bd0b1d0c5f5c452b3cb87dd7d5086ef63) )

	NEO_SFIX_128K( "536.s1", CRC(cf448b94) SHA1(ca3fbb2065700ac25617e2a9f9d6e92aebc2b131) )

	NEO_BIOS_AUDIO_128K( "536.m1", CRC(e2425869) SHA1(500693d0d353f266b1d267217a6db2d2ca7d2093) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "536.v1", 0, 0x1000000, CRC(8175e920) SHA1(d2c68082629e467fec2513674d1611dadb9de80d) )

	ROM_REGION( 0x1000000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD16_BYTE( "536.c1", 0, 0x800000, CRC(8ab6df31) SHA1(962339809fdda3c71e756b5d5f8bf2c57909ffea) )
	ROM_LOAD16_BYTE( "536.c2", 1, 0x800000, CRC(7c9f5790) SHA1(d7f9b268ab3ef1a2c51b38c872d23195b9a61b3b) )
ROM_END


// 537: Bubble Open by Neslou
ROM_START( bubbleopen )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "537.p1", 0, 0x100000, CRC(e931552d) SHA1(fe1322c6253b9d53c575fc6fcfb75f4ec03208a1) )

	NEO_SFIX_128K( "537.s1", CRC(64f8b8f3) SHA1(fbdbb489a2be1c3613a0c6950a3a3ae08f0ee94a) )

	NEO_BIOS_AUDIO_128K( "537.m1", CRC(323eff7a) SHA1(b23333abb81799c6a01ac2195a0aaabe76e6436a) )

	ROM_REGION( 0x800000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "537.v1", 0, 0x800000, CRC(929cacaa) SHA1(f53d6d572be0824eabc7401ab933627a36ae0854) )

	ROM_REGION( 0x400000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD16_BYTE( "537.c1", 0, 0x200000, CRC(c300583b) SHA1(d4ab2f2309634f255ae26d5c2cbbf4ad53ee08c6) )
	ROM_LOAD16_BYTE( "537.c2", 1, 0x200000, CRC(4e9d9d52) SHA1(23e651661aa6a5dfb19973c25d2ee1c5e59d3e4d) )
ROM_END


// 538: Wolfenstein-3D port (v1.2.1) by Thibaut Lion
// Bugs: Many, many bugs.
ROM_START( wolf3d )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "538.p1", 0, 0x80000, CRC(b94c3dbd) SHA1(7f2bbc6e44430ae0350e5b83c3bd2fc4e5bd49f4) )

	NEO_SFIX_128K( "538.s1", CRC(67bfa3a2) SHA1(3f18d15aba79ab171676826065ab66003c2328e5) )

	NEO_BIOS_AUDIO_128K( "538.m1", CRC(60e0acb9) SHA1(6202f4e1ae881442ff84720a5141bc458e9ef0cf) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	// This is used in adpcma and adpcmb, mame will auto-copy the data into both areas
	ROM_LOAD( "538.v1", 0, 0x200000, CRC(cc0f0f7d) SHA1(084bafd31ec595f87df4ffb9755ced21dacd32a9) )

	ROM_REGION( 0x6000000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD16_BYTE( "538.c1", 0x0000000, 0x1000000, CRC(cba29aef) SHA1(86a506e3374227d241bd1a45d03fa21c6d9342c9) )
	ROM_LOAD16_BYTE( "538.c2", 0x0000001, 0x1000000, CRC(e88b4a64) SHA1(87dc4167a8c317dc526ddcd4635c7f2ce56d8d01) )
	ROM_LOAD16_BYTE( "538.c3", 0x2000000, 0x1000000, CRC(958b670f) SHA1(bdf9ac7a6a4bfb8706e3dff23dfbb35bf29b93b4) )
	ROM_LOAD16_BYTE( "538.c4", 0x2000001, 0x1000000, CRC(8b4d1874) SHA1(6341d38c27a859534aef448773954bb4c268e7d8) )
	ROM_LOAD16_BYTE( "538.c5", 0x4000000, 0x1000000, CRC(14b469a4) SHA1(0ff39429589748f6313ae2726b59824005111d41) )
	ROM_LOAD16_BYTE( "538.c6", 0x4000001, 0x1000000, CRC(df9048ab) SHA1(733da040948f7116639e2469c4ba8c9db528e107) )
ROM_END


// 544: King of Dragons (beta 16) port by Teo Tormo
ROM_START( kodn )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "544.p1", 0, 0x200000, CRC(defe9d25) SHA1(f82b5c7771031d75b5930191a560dac400b6a9c9) )

	NEO_SFIX_128K( "544.s1", CRC(c121499c) SHA1(0d711fc6af155311f20cd161621c7cc2ef0db98b) )

	NEO_BIOS_AUDIO_128K( "544.m1", CRC(ad0870b4) SHA1(32779c5a3cc2e8a13509bfce855fb48ce77179b8) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "544.v1", 0, 0x1000000, CRC(767527ad) SHA1(9b34fb6819098caddcc3959732034c1da58f437a) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "544.c1", 0, 0x200000, CRC(ee6a06b9) SHA1(f2981db9587b71a11a12741dab4a3c7173331e3c) )
	ROM_LOAD16_BYTE( "544.c2", 1, 0x200000, CRC(ab59e980) SHA1(8ce75259f12f12da5a32712db7f6e4bc7c00cacf) )
ROM_END


// 545: Jim Power port by Nicoklem
ROM_START( jimpower )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "545.p1", 0, 0x80000, CRC(9c5fe235) SHA1(2cdc4e95c4c70911c116acb93cfc4d1a1a680e08) )

	NEO_SFIX_128K( "545.s1", CRC(f468127b) SHA1(6d40d6944e01dfb0c8a54f831c54a58778c49ef4) )

	NEO_BIOS_AUDIO_128K( "545.m1", CRC(9c2c2367) SHA1(e03e8b76dac88f6ccdbaed3eca0662351dbae05c) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "545.v1", 0, 0x1000000, CRC(59a4ea3b) SHA1(8b67b9a69bb9d6c82fa294e6e9e409edbb435ed2) )

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "545.c1", 0, 0x400000, CRC(0d5e1e87) SHA1(981034cc1c7afd28ba954140d08d6e0f37a2e22a) )
	ROM_LOAD16_BYTE( "545.c2", 1, 0x400000, CRC(2bf95f79) SHA1(11d3fdbb74e1ef190debd0e6cd57ccd6af84e635) )
ROM_END


// 546: Cadillacs and Dinosaurs (test 47) port by Teo Tormo
ROM_START( dinon )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "546.p1", 0x000000, 0x100000, CRC(e560bd6a) SHA1(e0afcb203f6473da8dc94acfc9b39479ecd4ccbd) )
	ROM_LOAD16_WORD_SWAP( "546.p2", 0x100000, 0x100000, CRC(2234ae31) SHA1(d172f5979e09bc9f99b1e1778ab19f589bc29f88) )

	NEO_SFIX_128K( "546.s1", CRC(787d4809) SHA1(940de57ccafe172ef6ede1693eccbcecc740a1bb) )

	NEO_BIOS_AUDIO_128K( "546.m1", CRC(0e4e4de4) SHA1(0aab1823e5fbcb476fa77791c574ac63a7bccd28) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "546.v1", 0x000000, 0x400000, CRC(c1196da4) SHA1(f0fcbc1cc6ab86d37a47ce3434886b9c62bcb22c) )
	ROM_LOAD( "546.v2", 0x400000, 0x400000, CRC(e7b0c54d) SHA1(87e140b9e7f70d34e5dc36e5949c78f20f15ac78) )
	ROM_LOAD( "546.v3", 0x800000, 0x400000, CRC(aead8ee1) SHA1(2f91217c4cf3a57ce8dad7c0e13da42e94c8a461) )
	ROM_LOAD( "546.v4", 0xc00000, 0x400000, CRC(fcf02a41) SHA1(80cd921c43f6de4b7ecad2462302603084034d0e) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "546.c1", 0, 0x200000, CRC(19df98d7) SHA1(ce6e9d048525f2d37f0faf860565c767154e6a0e) )
	ROM_LOAD16_BYTE( "546.c2", 1, 0x200000, CRC(eef954f7) SHA1(1218ae46a8fd98e11cf260eea8a202a88f9acb5f) )
ROM_END


// 549: Shadow Dancer (incomplete, abandoned) port by ShinobiZ
ROM_START( shdancern )
	ROM_REGION( 0x700000, "maincpu", 0 )
	ROM_LOAD( "549.p1", 0x000000, 0x100000, CRC(aa717fe5) SHA1(8deaadb7014b679efe420218b6d1567963ca090b) )
	ROM_LOAD( "549.p2", 0x100000, 0x600000, CRC(9fcf02db) SHA1(591a920355e81d14a6e4f2614e36f8c75d2dbdd5) )

	NEO_SFIX_128K( "549.s1", CRC(dad8f58f) SHA1(a2b93d01faec11856c56f94bb9fa6f691d4a7781) )

	NEO_BIOS_AUDIO_128K( "549.m1", CRC(40dcd3da) SHA1(db0a7c7f1077331f95081100442f5ddd17687f3e) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "549.v1", 0, 0x1000000, CRC(5f6520d7) SHA1(83375c0d58fe5e9130c457bd47a6e1ac0c1318a0) )

	ROM_REGION( 0x2000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "549.c1", 0, 0x1000000, CRC(5781e08a) SHA1(e1f9903379807fea48006b4e9937ecf9ab5e8ed3) )
	ROM_LOAD16_BYTE( "549.c2", 1, 0x1000000, CRC(f4e34f3d) SHA1(0b5d5517b8412d7031ac27d68c785bb2228b5a0e) )
ROM_END


// 551: Paprium Vertical Slice port by Happy-Ferret
ROM_START( paprium )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "551.p1", 0, 0x100000, CRC(36c7d720) SHA1(87c59bd4273fbd764b979990ef648f39d3af6c32) )

	NEO_SFIX_128K( "551.s1", CRC(04c4919d) SHA1(d2ca858594e36cff9d72dd5df3d65389fffab31a) )

	NEO_BIOS_AUDIO_128K( "551.m1", CRC(f7a16ddf) SHA1(573605f35b208f96c168befe50fe3c2dfebe25c7) )

	ROM_REGION( 0x500000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "551.v1", 0x000000, 0x400000, CRC(00d9f09a) SHA1(440b7f86692e27d3513bbed03397881fd4c0fe8a) )
	ROM_LOAD( "551.v2", 0x400000, 0x100000, CRC(ca212522) SHA1(9eb7eb0d6a740e7df8ea93dcfde0b3b544197fba) )

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "551.c1", 0, 0x80000, CRC(5ca87ea3) SHA1(fb70cd6109dbda089c3aeacb4b46397e1131f469) )
	ROM_LOAD16_BYTE( "551.c2", 1, 0x80000, CRC(70d9ace9) SHA1(81b8928157177dbf70d0aa893dcd508b7dc51073) )
ROM_END


// 552: 1st Defence by TSS Homebrew Studios
ROM_START( 1stdef )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "552.p1", 0, 0x100000, CRC(dc0235df) SHA1(5b592b65cd3d6494e3cfe1499ecf5e9b7ec2a6e3) )

	NEO_SFIX_128K( "552.s1", CRC(17e94385) SHA1(2faaae470555df07bc0014fcbc0e46ec598a6e1e) )

	NEO_BIOS_AUDIO_256K( "552.m1", CRC(149b36b2) SHA1(a1fb111f4de02356c0e1f0b58b63a4d6dcac1c5c) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "552.v1", 0x000000, 0x100000, CRC(eda57c3c) SHA1(491bb519a93abce1936404fce1f35bb192f3cafd) )
	ROM_LOAD( "552.v2", 0x100000, 0x100000, CRC(4223d4e0) SHA1(118b304c33e6ba9ebb3d3ee2aad6bb71ca1b2480) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "552.c1", 0, 0x200000, CRC(b8693182) SHA1(d2fc7011e6e84de60aca5314391814f30f072fb1) )
	ROM_LOAD16_BYTE( "552.c2", 1, 0x200000, CRC(6f6ab114) SHA1(f0b1ade32f1028e9e11b23eef0ca1e9e0f616cab) )
ROM_END


// 553: Veil Riot by TSS Homebrew Studios
ROM_START( veilriot )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "553.p1", 0, 0x80000, CRC(ffc48e0f) SHA1(a96e19545227ec9bfd3e6cd55d33774296ab1e3a) )

	NEO_SFIX_128K( "553.s1", CRC(c06809a1) SHA1(c34922af1a64a4738b834049e0a185abf700437f) )

	NEO_BIOS_AUDIO_128K( "553.m1", CRC(2c078a01) SHA1(727f90c65b5e6eed47e0cddd2fca04b03f2efa8c) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "553.v1", 0, 0x1000000, CRC(c9ba932f) SHA1(8f14d30ee345be40b414c32cec758d195c7336e1) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "553.c1", 0, 0x200000, CRC(8416a243) SHA1(77f7c32b5bd7d2b5946e13886fea36a77a413037) )
	ROM_LOAD16_BYTE( "553.c2", 1, 0x200000, CRC(180e7bbe) SHA1(476106788e593e17cb4f5b1f88ba064976ee5bd1) )
ROM_END


// 554: Cheshire 4 Console (demo, 0.1) by Happy-Ferret
// No sound
ROM_START( cheshire )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "554.p1", 0, 0x80000, CRC(a6c6ea4e) SHA1(a95450ea3559976617a06ad86a46b83460ff7fbe) )

	NEO_SFIX_MT_128K  // supplied s1 empty, not needed

	NEO_BIOS_AUDIO_128K( "554.m1", CRC(897de46d) SHA1(c5aedc1bce519c47d84175cb392b93da554b7bbb) )
	// supplied v1 empty, not needed

	ROM_REGION( 0x40000, "sprites", 0 )
	ROM_LOAD16_BYTE( "554.c1", 0, 0x20000, CRC(6879803c) SHA1(a0d5a9335111415f513420453520b158484de11a) )
	ROM_LOAD16_BYTE( "554.c2", 1, 0x20000, CRC(a94b0b07) SHA1(98d233ad9ed4e18cf6305143ae6fe5b33a66637f) )
ROM_END


// 555: Final Fight Neo (beta-1.0.9) by Vendza
ROM_START( ffightn )
	ROM_REGION( 0x500000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "555.p1", 0x000000, 0x100000, CRC(1a5cb56d) SHA1(7f9463759d58d1867400857894981d7908d95394) )
	ROM_LOAD16_WORD_SWAP( "555.p2", 0x100000, 0x400000, CRC(b023cd8b) SHA1(11b4d3828c0bfb4d818e0271e727f52243bb967d) )

	NEO_SFIX_128K( "555.s1", CRC(8d3d3bf9) SHA1(b50fca96c2cc531e4b67cc727dd92c17534ee387) )

	NEO_BIOS_AUDIO_128K( "555.m1", CRC(7615bc1b) SHA1(a50b06e797d5ad862066874807cf4b7810ba1e09) )

	ROM_REGION( 0xa00000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "555.v1", 0x000000, 0x400000, CRC(7d6ba95f) SHA1(68ded137350853cef6c3fe7da23e957e669e2097) )
	ROM_LOAD( "555.v2", 0x400000, 0x400000, CRC(6c33bb5d) SHA1(f0aaf1f7ad63349be1c399c01f4bc1b2a84c6988) )
	ROM_LOAD( "555.v3", 0x800000, 0x200000, CRC(831ea8c0) SHA1(5fb54611240720c8cce169b84b224617aa37c003) )

	ROM_REGION( 0x2000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "555.c1", 0x0000000, 0x400000, CRC(68f2ed95) SHA1(ead7db68c01bb36c0b8039b90deff38e52e20522) )
	ROM_LOAD16_BYTE( "555.c2", 0x0000001, 0x400000, CRC(a6e9aff0) SHA1(14ad743ca0d3be6aa911ffc832bb518f424e360d) )
	ROM_LOAD16_BYTE( "555.c3", 0x0800000, 0x400000, CRC(c91b40f4) SHA1(b52b289667e1af4598ba9eede5996b2cdc1e2e4c) )
	ROM_LOAD16_BYTE( "555.c4", 0x0800001, 0x400000, CRC(359510a4) SHA1(a2ca2506524c4e821159db3c7bfca953b482c727) )
	ROM_LOAD16_BYTE( "555.c5", 0x1000000, 0x400000, CRC(9cfbb22d) SHA1(5b2b5bb5b679f60098c5db4956b2d5bfad21d312) )
	ROM_LOAD16_BYTE( "555.c6", 0x1000001, 0x400000, CRC(685efc32) SHA1(ff193afcc54e95070f8de904d75c7cb97d748930) )
	ROM_LOAD16_BYTE( "555.c7", 0x1800000, 0x400000, CRC(d0f86f0d) SHA1(a127942d07845163978c811133876dcbff28a8c9) )
	ROM_LOAD16_BYTE( "555.c8", 0x1800001, 0x400000, CRC(adfc50e3) SHA1(8b4dded0b3f1413e4352244d62c851c3acdb36a7) )
ROM_END


// 556: Demons of Asteborg DX (demo) by Neofid Studio
// Bugs: When it says to press Start, sometimes nothing happens. Hold INS until it starts by itself.
//       If 5 pressed, the music gets stuck on the current note, until you press 1.
ROM_START( asteborg )
	ROM_REGION( 0x900000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "556.p1", 0x000000, 0x100000, CRC(944d8053) SHA1(b4f86e8b1955f679c2b628fd94edefd8e930fea6) )
	ROM_LOAD16_WORD_SWAP( "556.p2", 0x100000, 0x800000, CRC(b78472c6) SHA1(309c8fd14f784ccb84772578e7a8805c286c809f) )

	NEO_SFIX_128K( "556.s1", CRC(40e699f5) SHA1(932623c094cde2814a88953d17fd9bfd25c399f0) )

	NEO_BIOS_AUDIO_512K( "556.m1", CRC(5e213165) SHA1(adfeb785ac1dfa6837da2e83b5a9da7dfcdafa66) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "556.v1", 0, 0x1000000, CRC(dd4c85be) SHA1(ea6360013971b365a479d9753b44e22714b586a9) )

	ROM_REGION( 0x4000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "556.c1", 0, 0x2000000, CRC(42c58d68) SHA1(ac779444390d98029e742082f2db43a0c0524221) )
	ROM_LOAD16_BYTE( "556.c2", 1, 0x2000000, CRC(7a455567) SHA1(da6087ae00f59f0332d08ad00e9837003b174ae0) )
ROM_END


// 558: Atari Tetris port by ShinobiZ
ROM_START( atetrisn )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD( "558.p1", 0, 0x100000, CRC(83a7702c) SHA1(eae717cd49cf691d46b03b4c2e9d366b319e494d) )

	NEO_SFIX_128K( "558.s1", CRC(5ea8536b) SHA1(4cca5ab4e880844b37423c1652d87c213d8c561e) )

	NEO_BIOS_AUDIO_128K( "558.m1", CRC(d119bf5f) SHA1(7b13a0b9d1d8770f3d3ae8f20374aa3200773bf5) )

	ROM_REGION( 0x280000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "558.v1", 0, 0x280000, CRC(6e2c8425) SHA1(8dabac806f55b4c72a75498641d7ecf63425f905) )

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "558.c1", 0, 0x80000, CRC(078d0562) SHA1(9149d70831ee13362cc44fcb200089db9a013818) )
	ROM_LOAD16_BYTE( "558.c2", 1, 0x80000, CRC(49425fa0) SHA1(f51cbb417745715536ad634539955fc074ceb937) )
ROM_END


// 559: Wonder Boy port by ShinobiZ
ROM_START( wboyn )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "559.p1", 0, 0x100000, CRC(421f6da8) SHA1(c253b714a7acbf52a0f7ab8e602d4748cc38761a) )

	NEO_SFIX_128K( "559.s1", CRC(33e5b708) SHA1(12c79593492a06caa1ab544b8150ea5c236d4a0d) )

	NEO_BIOS_AUDIO_128K( "559.m1", CRC(3cfbedf1) SHA1(2d449140efb8e12f76a7767d7e6fed34bca38665) )

	ROM_REGION( 0x20000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "559.v1", 0, 0x20000, CRC(2653a1af) SHA1(1389baefaf3f4b9fff720c3c5b05d29336e4a660) )

	ROM_REGION( 0x800000, "ymsnd:adpcmb", 0 )
	ROM_LOAD( "559.v21", 0, 0x800000, CRC(9046a188) SHA1(4690ce6530ee20a528caad2c57648dc44dad80e5) )

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "559.c1", 0, 0x80000, CRC(e77a9b57) SHA1(4425748e65b666b701f9c34998daff64b76db073) )
	ROM_LOAD16_BYTE( "559.c2", 1, 0x80000, CRC(d0ac95d7) SHA1(798e5cb77b14014d3a8f08cfe211fa549e2585a0) )
ROM_END


// 560: Gals Panic port by Format-c
ROM_START( galpanicn )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "560.p1", 0x100000, 0x100000, CRC(c023a7ff) SHA1(6ec0e3efe0d55a7d87d083f6f8f7223ed09c07e7) )
	ROM_CONTINUE( 0x000000, 0x100000 )

	NEO_SFIX_128K( "560.s1", CRC(fac7e29f) SHA1(aae0442b5bdc09d5b4f0416b4bbc93c6996d439f) )

	NEO_BIOS_AUDIO_128K( "560.m1", CRC(46cefe87) SHA1(e5223d995a2bb4d5f2dacb5cfcbd2785dd2c0829) )

	ROM_REGION( 0x400000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "560.v1", 0, 0x400000, CRC(edd68493) SHA1(db2112c182e67829d8d9a9838ef9b6c5e65fd353) )

	ROM_REGION( 0x4000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "560.c1", 0x0000000, 0x800000, CRC(4ece8760) SHA1(a898dd41d63b0647d2b24dfdac2878473eb7e60b) )
	ROM_LOAD16_BYTE( "560.c2", 0x0000001, 0x800000, CRC(0e6625eb) SHA1(e1f08f754f6131c1664c4f3524b5955939bf7200) )
	ROM_LOAD16_BYTE( "560.c3", 0x1000000, 0x800000, CRC(ad9f409e) SHA1(a953170df79ca0c12518cb3c74950c9335c3de9d) )
	ROM_LOAD16_BYTE( "560.c4", 0x1000001, 0x800000, CRC(359a57d3) SHA1(a1b3f363e7afdc13d795f6bb975e0aee1a1d91c6) )
	ROM_LOAD16_BYTE( "560.c5", 0x2000000, 0x800000, CRC(3eb647a2) SHA1(468fe4699f5460041707d4cefb33ca056707ab39) )
	ROM_LOAD16_BYTE( "560.c6", 0x2000001, 0x800000, CRC(d4576833) SHA1(2f584186934d5f09085159d73ab63a7538e01a96) )
	ROM_LOAD16_BYTE( "560.c7", 0x3000000, 0x800000, CRC(7b606f06) SHA1(7902f13fd24cbf58ef3c0f15a56aeeb5d9607423) )
	ROM_LOAD16_BYTE( "560.c8", 0x3000001, 0x800000, CRC(a2f366ba) SHA1(32c27f1772aa5a5c9813cadbab539a37679536cb) )
ROM_END


// 561: Teenage Mutant Ninja Turtles (v1.2) port by Arcade Perfect Ports
ROM_START( tmntn )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "561.p1", 0x000000, 0x100000, CRC(88bf515e) SHA1(3eb1cbc58801b1f439ce20f8abd9c640920a7d9e) )
	ROM_LOAD16_WORD_SWAP( "561.p2", 0x100000, 0x100000, CRC(7dcfa8b5) SHA1(06405757c88d5dc7f30b46858180c65b8439e4d5) )

	NEO_SFIX_128K( "561.s1", CRC(b50109d6) SHA1(949b295374023ec010313cc9ff3e2d4766bb9b48) )

	NEO_BIOS_AUDIO_128K( "561.m1", CRC(19e70aff) SHA1(33dd3f64eaac0b37a83ef581521140a49aff6700) )

	ROM_REGION( 0x800000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "561.v1", 0, 0x800000, CRC(1c9752c4) SHA1(d68b528f326030f5ee6143c516503d928e6b31d7) )

	ROM_REGION( 0xc00000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD16_BYTE( "561.c1", 0x000000, 0x200000, CRC(a2440134) SHA1(0a42a7a3315645148cd654a22de0674e68c63e1a) )
	ROM_LOAD16_BYTE( "561.c2", 0x000001, 0x200000, CRC(2c28a853) SHA1(3159ea4b18613111333802453769ea1cc2d700be) )
	ROM_LOAD16_BYTE( "561.c3", 0x800000, 0x200000, CRC(0e3ae39b) SHA1(88ff015fc4b88764d7d69e987a6bad7ffff8bf17) )
	ROM_LOAD16_BYTE( "561.c4", 0x800001, 0x200000, CRC(8a025d7e) SHA1(e64cc9c1aa32f64d5a01d42a39a6b251ea8a48cd) )
ROM_END


// 564: Vendetta (v1.0) port by Arcade Perfect Ports
ROM_START( vendettan )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "564.p1", 0x000000, 0x100000, CRC(c8f4b9e0) SHA1(cd4d6b8ad60a3e3ad7cb2dd45126b62e77c3c2fa) )
	ROM_LOAD16_WORD_SWAP( "564.p2", 0x100000, 0x100000, CRC(370e1adc) SHA1(d0bb89f8ad164173695f8d8b5d8c1a9803bebdae) )

	NEO_SFIX_128K( "564.s1", CRC(05f2f9d4) SHA1(1c63323507fea9380ffd6dcf579ebad8a036a51f) )

	NEO_BIOS_AUDIO_128K( "564.m1", CRC(417f6db6) SHA1(5dcf86064f8548605b1f298209614745ffcff7d1) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "564.v1", 0, 0x1000000, CRC(b8a17abf) SHA1(8c58d0fb1aa6f1e532bacab6ecf43dd945781e23) )

	ROM_REGION( 0x1000000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD16_BYTE( "564.c1", 0, 0x800000, CRC(6b2e4704) SHA1(32f65c7a47ba6993b9a3f5aa7e90ae5ab0a27522) )
	ROM_LOAD16_BYTE( "564.c2", 1, 0x800000, CRC(d61ddac5) SHA1(743e8dc7e5fb1c0de65c552022a2385ad2d47e43) )
ROM_END


// 566: Thunder Cross (2026-12-12) port by Saebaryo
ROM_START( thunderxn )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "566.p1", 0, 0x200000, CRC(8b1561dd) SHA1(0aec1a729785d3f4b0477f86ba533863a893bd30) )

	NEO_SFIX_128K( "566.s1", CRC(35addbf5) SHA1(d8ee3c2a92379541541315ade7bda4f3563c6daa) )

	NEO_BIOS_AUDIO_128K( "566.m1", CRC(909ba4ab) SHA1(8de2dacea6fd32871ec2b0e42a8546680c094ac9) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "566.v1", 0, 0x1000000, CRC(b2f90690) SHA1(9d06c52abee20ebe1246249114036032601375ce) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "566.c1", 0, 0x100000, CRC(3c9e37ae) SHA1(6cf67acf58d7d52df750cc3b54174cfd203391aa) )
	ROM_LOAD16_BYTE( "566.c2", 1, 0x100000, CRC(d0555bc8) SHA1(48219192f4063ccc6b8cda55b5cb10ba17ea7c19) )
ROM_END


// 567: Lady Killer port by Halebop17
ROM_START( ladykilln )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD( "567.p1", 0x000000, 0x100000, CRC(eb153fcb) SHA1(e4b7ba8476f0cc123f4120c929a817417b6c46fe) )
	ROM_LOAD( "567.p2", 0x100000, 0x100000, CRC(a982d46d) SHA1(0517706408f560bcbdfbc83f3b4ea714494a0a38) )

	NEO_SFIX_MT_128K

	NEO_BIOS_AUDIO_128K( "567.m1", CRC(834f927a) SHA1(41ecdfaf0606803331a3ab260002a594f7c8ed1d) )

	ROM_REGION( 0xa00000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "567.v1", 0, 0xa00000, CRC(97f2ef16) SHA1(23f2ef19260bc74037041b12e9e2bfc2101806cf) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "567.c1", 0, 0x200000, CRC(af178cca) SHA1(2c0ad332299960e597f28d7a5fdadce46c130abe) )
	ROM_LOAD16_BYTE( "567.c2", 1, 0x200000, CRC(e6a45450) SHA1(a4739ab6655e6eed8e74a7d38f71e1d70f878250) )
ROM_END


// 568: Land Stalker port by Halebop17
ROM_START( lstalker )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "568.p1", 0x000000, 0x100000, CRC(1b2c44cb) SHA1(e9863ffcb458db7fb81350bd06c48ba991c9b466) )
	ROM_LOAD16_WORD_SWAP( "568.p2", 0x100000, 0x100000, CRC(df9b53ce) SHA1(f7cc3d7b89390451df2ece542bcfb1859fbeb6b0) )

	NEO_SFIX_128K( "568.s1", CRC(37ed7f3c) SHA1(498c6a62352425da2b5d668a93d277e3c97bfdec) )

	NEO_BIOS_AUDIO_128K( "568.m1", CRC(92960fe1) SHA1(d6538bfdeca232201a24b75ccfa3d4b225e06029) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "568.v1", 0x000000, 0x800000, CRC(90539349) SHA1(6eb2822b52dbaec313b0e6e65e9d7152ef88972d) )
	ROM_LOAD( "568.v2", 0x800000, 0x800000, CRC(6f3e83af) SHA1(1b091065bd922ac487ed5460e317eae5752d7222) )

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "568.c1", 0, 0x400000, CRC(96f7d379) SHA1(144745bc8a9fc4de233abc2ad01c8982719bd501) )
	ROM_LOAD16_BYTE( "568.c2", 1, 0x400000, CRC(c71e6a04) SHA1(09aba88a518a6e0fbf6227e65a2d1e3108d095a4) )
ROM_END


// 569: Fantasy Zone (beta-3) port by Halebop17
ROM_START( fantzonen )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD( "569.p1", 0, 0x100000, CRC(05f0d7b5) SHA1(ef297fcd23429061f1660b545585618e96b26f06) )

	NEO_SFIX_128K( "569.s1", CRC(2b6d672e) SHA1(2e778082974d1100da53420bfe8b70ea6c177c40) )

	NEO_BIOS_AUDIO_128K( "569.m1", CRC(9472e9ce) SHA1(a58a023636449c0500c8230fdba30136276b0665) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "569.v1", 0, 0x1000000, CRC(b73546fc) SHA1(c94bbc85c25317a87c6e89ef0750daa701740581) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "569.c1", 0, 0x200000, CRC(8de1ae57) SHA1(3840b444dfab6da249db659ec12145e950d78327) )
	ROM_LOAD16_BYTE( "569.c2", 1, 0x200000, CRC(148e7b4d) SHA1(9b08dd0bafb07412fba06835a736ef9836bd4a73) )
ROM_END


// 570: Monster World IV port by Halebop17
ROM_START( mwiv )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "570.p1", 0x000000, 0x100000, CRC(a00a0b6b) SHA1(3d87d503bdba451c6d5406f9d10f0e7c65978369) )
	ROM_LOAD16_WORD_SWAP( "570.p2", 0x100000, 0x100000, CRC(48f9d1cd) SHA1(a6a5d87d3d319d20c911e52746f0085c1fcb7ff5) )

	NEO_SFIX_128K( "570.s1", CRC(cef4a0cf) SHA1(066e67fed0cbc0c8799fe8735c042e3b71db4da3) )

	NEO_BIOS_AUDIO_128K( "570.m1", CRC(fab5f1d1) SHA1(f9c73aab27a831b98c13c3ed8625d77a9ff8ec11) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "570.v1", 0x000000, 0x800000, CRC(e866291d) SHA1(44561027fcfc503d57f0c1b9ce07bd8edc0d69a6) )
	ROM_LOAD( "570.v2", 0x800000, 0x800000, CRC(c56e9726) SHA1(85eaa8afbdacc168b2d231c42ce8134266bc4a16) )

	ROM_REGION( 0x2000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "570.c1", 0x0000000, 0x800000, CRC(4831114b) SHA1(afb289fb553f4091ed7f4286252a2a4c0c548bf9) )
	ROM_LOAD16_BYTE( "570.c2", 0x0000001, 0x800000, CRC(fba64f54) SHA1(e4c350202cb4567869be42a7e36c7bcb5b3d3de4) )
	ROM_LOAD16_BYTE( "570.c3", 0x1000000, 0x800000, CRC(fe1ab95a) SHA1(f1a1bd7d81f95a7093d75de5234fc868279a61d7) )
	ROM_LOAD16_BYTE( "570.c4", 0x1000001, 0x800000, CRC(9d23cc5a) SHA1(decaa70d4b8efa04249e514f9bb5eeea593607bc) )
ROM_END


// 572: Project Z (1.0) by Nasprich
ROM_START( projectz )
	ROM_REGION( 0x900000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "572.p1", 0x000000, 0x100000, CRC(c2b6c904) SHA1(42db4be7fb73bcf5c16e7868f7c4f06d4e7a4325) )
	ROM_LOAD16_WORD_SWAP( "572.p2", 0x100000, 0x800000, CRC(24372108) SHA1(fe6a2b2e9594e2483c4aa67d01f11e8874b57b36) )

	NEO_SFIX_128K( "572.s1", CRC(037f157c) SHA1(899e078dd7fbc563030ec80f17c663fe185d2325) )

	NEO_BIOS_AUDIO_512K( "572.m1", CRC(057e5383) SHA1(e6f98c4d5a726e499a37811bafa6a54e66023d63) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "572.v1", 0, 0x1000000, CRC(6feb8f9a) SHA1(711564d181cf4332908f8b50e3530522a3176153) )

	ROM_REGION( 0x4000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "572.c1", 0, 0x2000000, CRC(dd3c8f9d) SHA1(b2dc3a1fb766a4614d16559bd0cd80b0f4d52802) )
	ROM_LOAD16_BYTE( "572.c2", 1, 0x2000000, CRC(ecfd1772) SHA1(e4a132d9d2cc5ad2cb26248f6ae5f82de64aa79c) )
ROM_END


// 573: Dragon Ball Z L'Appel du Destin by Denymetanol
ROM_START( dbzbr ) // French - will replace with English version if it gets made
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "573.p1", 0x000000, 0x100000, CRC(2d1164c0) SHA1(4e68b00a98377d4e99e1ddc6dcb184ff3db527cb) )
	ROM_LOAD16_WORD_SWAP( "573.p2", 0x100000, 0x100000, CRC(1ed9a7b8) SHA1(641b10d7525768e48d3efb95b54b04cc0fe16143) )

	NEO_SFIX_128K( "573.s1", CRC(ece6de30) SHA1(4b99645bd6afbc0da48f2a0c95e988b2eb31fa03) )

	NEO_BIOS_AUDIO_128K( "573.m1", CRC(bd0dcc09) SHA1(6a1685aafceaf3124bde1c5106967f744fe96691) )

	ROM_REGION( 0x800000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "573.v1", 0, 0x800000, CRC(5a554d58) SHA1(eb3fa9f8ad032198989770c554809007ef752539) )

	ROM_REGION( 0x1000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "573.c1", 0, 0x800000, CRC(c73714cc) SHA1(de0662e1b88101d96842b55b3aaa25751d34bf8f) )
	ROM_LOAD16_BYTE( "573.c2", 1, 0x800000, CRC(bc62e4b1) SHA1(8b4f29d779ec7fc95e4bd2e5f4444b7a09d24373) )
ROM_END


// 574: Parodius port by Halebop17
ROM_START( parodiusn )
	ROM_REGION( 0x300000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "574.p1", 0, 0x300000, CRC(d85cd434) SHA1(405d7c7795129b1a167c7c42252a57e372fbf2f5) )

	NEO_SFIX_128K( "574.s1", CRC(23c8836b) SHA1(9ac0d76074724ef6f3fbfea74cb88d1de2097ab4) )

	NEO_BIOS_AUDIO_128K( "574.m1", CRC(c23ab45f) SHA1(471caecd6d66c537a89118a204b08139355958a9) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "574.v1", 0, 0x1000000, CRC(38b02b82) SHA1(5860d87acdbbdb31e01255f1bddcf4734e2418fe) )

	ROM_REGION( 0x1000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "574.c1", 0, 0x800000, CRC(cd6800d0) SHA1(03fdd5c11bb9cf99f35dc733f22b78f9b513944b) )
	ROM_LOAD16_BYTE( "574.c2", 1, 0x800000, CRC(995163bf) SHA1(35ea7b129d4b24f727c5a3d9c435a04695ca6d08) )
ROM_END


// 575: Legend of Hero Tonma port by Nicoklem
ROM_START( lohtn )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "575.p1", 0, 0x200000, CRC(bb14d6e4) SHA1(94a207e0377dd221d6a181cbe2ceffd7b6d32de8) )

	NEO_SFIX_128K( "575.s1", CRC(7b57de73) SHA1(875fc6755a2d61797acd0817288945a087c3c0e1) )

	NEO_BIOS_AUDIO_128K( "575.m1", CRC(b8339962) SHA1(1f6f6db0999c4ae154d33c6c1f15f6e534316adc) )

	ROM_REGION( 0x800000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "575.v1", 0, 0x800000, CRC(ca14545b) SHA1(b477bf6b56e46d39eb592478d6ce5947f97c55ae) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "575.c1", 0, 0x100000, CRC(de837408) SHA1(d307efc786507065f20fe4bd3f101cfff0d44f7b) )
	ROM_LOAD16_BYTE( "575.c2", 1, 0x100000, CRC(ad81d91b) SHA1(9108fb23f6fc96b99bf3e6af39d7831268aaae79) )
ROM_END


// 576: Fix-it Felix Jr port by Zanac79
ROM_START( fixfelix )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "576.p1", 0, 0x100000, CRC(25ab8046) SHA1(d59d4a6f17694514432652c3826487d389bd4ad0) )

	NEO_SFIX_128K( "576.s1", CRC(a26d5bf1) SHA1(ed47b02f56f6f55bec23e52a4c883910b2e88bc7) )

	NEO_BIOS_AUDIO_128K( "576.m1", CRC(4d5dae43) SHA1(e59ea238ba539c6a2309b2803ae128decb80ef2b) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "576.v1", 0, 0x200000, CRC(155e48bc) SHA1(697e07fadf851738ff6cdcc7b3e59eff30e4d3fb) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "576.c1", 0, 0x100000, CRC(7a877af9) SHA1(d5fc1f6ce68ee233543ddb9df0184c4e10bbfa9b) )
	ROM_LOAD16_BYTE( "576.c2", 1, 0x100000, CRC(00281fba) SHA1(5dc53bed99f0d6e1a06629c25476f3abf0e7d70b) )
ROM_END


// 587: Salamander port by Saebaryo
ROM_START( salamandn )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "587.p1", 0, 0x200000, CRC(ff5268a7) SHA1(a863b183e27bf8fffeeae3a0e432ca24dc72d5e1) )

	NEO_SFIX_128K( "587.s1", CRC(80fd8e03) SHA1(6c1734d266eaf783dedbd07831da9c5c24776170) )

	NEO_BIOS_AUDIO_128K( "587.m1", CRC(5ab74fda) SHA1(8b7db934c7192677761c0a5a913d1cebca49724e) )

	ROM_REGION( 0x800000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "587.v1", 0, 0x800000, CRC(6356f351) SHA1(5bf52c0d090d20e74110059a764c8786037bc082) )

	ROM_REGION( 0x1800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "587.c1", 0x0000000, 0x800000, CRC(e2c70e79) SHA1(c79da8bc22309fdb7eb0236ac36afac3dd8a9f1f) )
	ROM_LOAD16_BYTE( "587.c2", 0x0000001, 0x800000, CRC(1848926e) SHA1(3507041274d9eadfd521487e661668947de638d3) )
	ROM_LOAD16_BYTE( "587.c3", 0x1000000, 0x400000, CRC(b5279b80) SHA1(428ef322af79d03fa3dcbb009a0cf8742ed06f23) )
	ROM_LOAD16_BYTE( "587.c4", 0x1000001, 0x400000, CRC(2f230a14) SHA1(979c09453bdc32a8fd71b1ad5e907b2229ab3c93) )
ROM_END


// 681: Neo Cho Ren Sha 68k port by Todd Gill / Retro Frog
ROM_START( crs68k )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "681.p1", 0x000000, 0x100000, CRC(46230534) SHA1(f72f7fe0d10b388f17ab70fd6719354ea3c43495) )
	ROM_LOAD16_WORD_SWAP( "681.p2", 0x100000, 0x100000, CRC(c20cc904) SHA1(a74fc7168fc28001a5c61152e573991d1d5cb701) )

	NEO_SFIX_128K( "681.s1", CRC(c5207001) SHA1(1b84ac5658380f0e3e2c5864b2f9e4326573f307) )

	NEO_BIOS_AUDIO_256K( "681.m1", CRC(2ffd9397) SHA1(a9ccc578213495ee9b380e784633de07a6276f1c) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "681.v1", 0x000000, 0x400000, CRC(3dc5babc) SHA1(657dc221dcea812a4650974e4ec55486673a3690) )
	ROM_LOAD( "681.v2", 0x400000, 0x400000, CRC(a7b34fc6) SHA1(26daffd405aab7535246accf42b4d0e063fde8dc) )
	ROM_LOAD( "681.v3", 0x800000, 0x400000, CRC(95e70f95) SHA1(d525c4a3fd468be179526ecde2eff333eae73ff0) )
	ROM_LOAD( "681.v4", 0xc00000, 0x400000, CRC(9a815ef5) SHA1(cfd3d660d922232fb2fb09fbc952c691b10969aa) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "681.c1", 0, 0x100000, CRC(578c470b) SHA1(aaf7efd6338f62a19eb7df6d4d49894d97646845) )
	ROM_LOAD16_BYTE( "681.c2", 1, 0x100000, CRC(9c4db8a9) SHA1(f9ca4b3fdec5b10ae0828327fcbf7a58963c9a06) )
ROM_END


// 779: Sky Lance (v2.1.1) by Eagle Software
ROM_START( skylance )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "779.p1", 0, 0x80000, CRC(37407333) SHA1(b01ff4f74e5c06825e9d6b293dce1340f2ee98e8) )

	NEO_SFIX_128K( "779.s1", CRC(bd69c9ff) SHA1(e0694292073549d50cbcb1e02f853c3122805bff) )

	NEO_BIOS_AUDIO_128K( "779.m1", CRC(a90b6479) SHA1(723cff77d5e70e2b8936847423b4fab71ab0b494) )

	ROM_REGION( 0x455f00, "ymsnd:adpcma", 0 )
	ROM_LOAD( "779.v1", 0, 0x455f00, CRC(897c1fbc) SHA1(7c539a98a9c95cf4eccda2e5f432a42628af4102) )

	ROM_REGION( 0x800000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD16_BYTE( "779.c1", 0, 0x400000, CRC(c1a3ebfd) SHA1(96f152f24e457e2b227560de67ab0ba598c4e060) )
	ROM_LOAD16_BYTE( "779.c2", 1, 0x400000, CRC(75a51449) SHA1(65fb4f78d942e54f176addcb838a135036fc3728) )
ROM_END


// 780: Maiya (v4.1.0) by Eagle Software
ROM_START( maiya )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "780.p1", 0, 0x80000, CRC(dea0d97d) SHA1(367e0a65d34c5a79595a82f9d7a14b5be5eb8419) )

	NEO_SFIX_128K( "780.s1", CRC(07999a92) SHA1(60b133bee92ba491e57235642f1469f93d005c20) )

	NEO_BIOS_AUDIO_128K( "780.m1", CRC(0f629a39) SHA1(8d82b1976d25636f13cf127bce81348f7882db48) )

	ROM_REGION( 0x79ac00, "ymsnd:adpcma", 0 )
	ROM_LOAD( "780.v1", 0, 0x79ac00, CRC(da7df961) SHA1(c73381d804d572c65219bc5e73639ca32a4919c9) )

	ROM_REGION( 0x800000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD16_BYTE( "780.c1", 0, 0x400000, CRC(131fc3fc) SHA1(80de27f5e2a2efd86163048dc2af8a4e04bae868) )
	ROM_LOAD16_BYTE( "780.c2", 1, 0x400000, CRC(55a6ddcf) SHA1(443264b01d92e49cfe77d0ab02238883c6a7594d) )
ROM_END


// 781: Shadow League Fighting (v3.3.2) by Eagle Software
ROM_START( shadowlf )
	ROM_REGION( 0x300000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "781.p1", 0, 0x300000, CRC(6ea6d3d7) SHA1(98731b460b8dd8122807c264465fbe5b4ae7e250) )

	NEO_SFIX_128K( "781.s1", CRC(00d14585) SHA1(eff54a1ca2854bceb68ec40dd587a89084f73c7b) )

	NEO_BIOS_AUDIO_128K( "781.m1", CRC(ff00178f) SHA1(69e8e14920d0dd24e9f6cc41e4889c7436e4cab1) )

	ROM_REGION( 0x9a7100, "ymsnd:adpcma", 0 )
	ROM_LOAD( "781.v1", 0, 0x9a7100, CRC(a58dbef4) SHA1(61a9536b1bf8599504648ebb2afbe8aa019ade92) )

	ROM_REGION( 0x2000000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD16_BYTE( "781.c1", 0, 0x1000000, CRC(ae6501d5) SHA1(0488e185e6d28e34bcd0f5bd0ebeb04b9f562faa) )
	ROM_LOAD16_BYTE( "781.c2", 1, 0x1000000, CRC(bb93cb6c) SHA1(d8c27198f9e032028b3a158ee166cee169838199) )
ROM_END


// 782: Seven Wonders Puzzles (v1.0.2) by Eagle Software
ROM_START( 7wonders )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "782.p1", 0, 0x80000, CRC(940645d5) SHA1(633b08b6f43fae75e5faf82c6575e530d6dae22c) )

	NEO_SFIX_128K( "782.s1", CRC(ba1031c2) SHA1(f8db5fe1854761beea03df281331c09a0384e8f4) )

	NEO_BIOS_AUDIO_128K( "782.m1", CRC(d8b445f0) SHA1(91f9c0bb773b6b8ae0f63e3d8d2180b65a5bdbd2) )

	ROM_REGION( 0x39f000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "782.v1", 0, 0x39f000, CRC(565b83c5) SHA1(d09b6e7ea4f8ca13a9be60a6d5df33bf672e1040) )

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "782.c1", 0, 0x400000, CRC(d77a28cd) SHA1(33a816e9f0e099146e84518ee826587316bad204) )
	ROM_LOAD16_BYTE( "782.c2", 1, 0x400000, CRC(274b42d0) SHA1(50b09325593d07ef2533a8f1ca30c9e9c84cb6ab) )
ROM_END


// 783: Maiya and Luna (v2.0.2) by Eagle Software
ROM_START( maiyaluna )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "783.p1", 0, 0x80000, CRC(15d8fdd3) SHA1(03b564997c06604396c461746504e1aa5e0a0d72) )

	NEO_SFIX_128K( "783.s1", CRC(74a73a67) SHA1(3046b5ef0309239297521ca5c5ec82d9081d9865) )

	NEO_BIOS_AUDIO_128K( "783.m1", CRC(b291e256) SHA1(646eaba9b13e227c2e9066ca9e9671e41d31f36e) )

	ROM_REGION( 0x76c400, "ymsnd:adpcma", 0 )
	ROM_LOAD( "783.v1", 0, 0x76c400, CRC(0518d9fc) SHA1(b328636be66f6aedd5fcc5b48a59434858201163) )

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "783.c1", 0, 0x400000, CRC(b73a67ac) SHA1(3dcc38dc7dd22462a80209e1c22fee704cd44f82) )
	ROM_LOAD16_BYTE( "783.c2", 1, 0x400000, CRC(9707b70a) SHA1(33f0ea6b4d94dfd40643a49df347fa2058f2a2f9) )
ROM_END


// 784: No Signal Z Alpha (v3.0.1) by Eagle Software
ROM_START( nosignal )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "784.p1", 0, 0x80000, CRC(1d6039d6) SHA1(2b4b741c8212c075a87d57111c6e11d2fe0de5ae) )

	NEO_SFIX_128K( "784.s1", CRC(9f97dd8c) SHA1(7d1798a99b93330850f34ae63db6bae91d781e80) )

	NEO_BIOS_AUDIO_128K( "784.m1", CRC(2a611d71) SHA1(71e6a2d9cf0d9ac67ca1c9bf034c18cd6747927a) )

	ROM_REGION( 0x5bc900, "ymsnd:adpcma", 0 )
	ROM_LOAD( "784.v1", 0, 0x5bc900, CRC(14b1eaa1) SHA1(cbc57efbbfb36dc803fb1d307364f7db3e349019) )

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "784.c1", 0, 0x400000, CRC(91d38b2c) SHA1(bd322a352f91e6ad522e5f9d4ecfb66ac4218b15) )
	ROM_LOAD16_BYTE( "784.c2", 1, 0x400000, CRC(1e73b533) SHA1(f7409b14a7570627339d6ba70b064a569c566cdc) )
ROM_END


// 785: Mahjong Demo (v1.0.1) by Eagle Software
ROM_START( mahjongd )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "785.p1", 0, 0x80000, CRC(4408262b) SHA1(69256e51db59496d3286db954930a39fdcc92195) )

	NEO_SFIX_128K( "785.s1", CRC(fa8680fe) SHA1(b15c9960b777e6c235d84e08066c19c2492948b2) )

	NEO_BIOS_AUDIO_128K( "785.m1", CRC(7ff60c6e) SHA1(dc9e0eade89663cbf40685ca9a0f51edfe4a2e1f) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "785.v1", 0, 0x200000, CRC(f04d0f8d) SHA1(276f8a8e420e8e5d5418c887abaf0b6dc3c23eed) )

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "785.c1", 0, 0x400000, CRC(96cd3e55) SHA1(372e185127b3d3f7fb20ef4ffaaf24ee30a09980) )
	ROM_LOAD16_BYTE( "785.c2", 1, 0x400000, CRC(f9d40dc0) SHA1(1de0002667d1771308f216464f6d84933f9f7afb) )
ROM_END


// 787: Century XI (v4.0.0) by Eagle Software
ROM_START( centuryxi )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "787.p1", 0, 0x80000, CRC(123d1197) SHA1(2816ab7f80cf51cea0c06b88a954b95a4861a133) )

	NEO_SFIX_128K( "787.s1", CRC(fc83bf13) SHA1(aee95bed36cca437b292142946fa226ce9a5bc58) )

	NEO_BIOS_AUDIO_128K( "787.m1", CRC(4a077d51) SHA1(5b3a57ca8da4d27541dd788b69bf0830e73d226a) )

	ROM_REGION( 0x73bf00, "ymsnd:adpcma", 0 )
	ROM_LOAD( "787.v1", 0, 0x73bf00, CRC(18ecd70b) SHA1(c91f851bfbeed6dd7225d2068b4fe9353eb6ed28) )

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "787.c1", 0, 0x400000, CRC(6f2011b2) SHA1(34eb9ff7e09a477eba2c85ae8ffe35e5029f486d) )
	ROM_LOAD16_BYTE( "787.c2", 1, 0x400000, CRC(907bc964) SHA1(0edb2b0d3d3c091f5684a87fbd4a97babc448034) )
ROM_END


// 792: R-Type Leo port by NicoKlem
ROM_START( rtypeleon )
	ROM_REGION( 0x800000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "792.p1", 0, 0x800000, CRC(e525aec4) SHA1(83677e73e0f96ea82ba3780e4e1a5b808509abfb) )

	NEO_SFIX_128K( "792.s1", CRC(83cc95d4) SHA1(a35bb0ae4c8f2cb7811e0b33d861289553e28250) )

	NEO_BIOS_AUDIO_128K( "792.m1", CRC(864409ae) SHA1(337256b079c1eeaf73671b3c0948e6c40ab962d6) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "792.v1", 0, 0x1000000, CRC(316ac031) SHA1(976ff68cd60c28ecd596fea0cb13b1fa972fee53) )

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "792.c1", 0, 0x400000, CRC(ebde8b16) SHA1(166846d411c0118c62253f8fe56b38fdad15c55e) )
	ROM_LOAD16_BYTE( "792.c2", 1, 0x400000, CRC(0402c0b8) SHA1(21ecb8726791bc034fb57688d1d63b22c518fd43) )
ROM_END


// 931: Caveman Ninja port by Bendk97
ROM_START( cninjan )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "931.p1", 0, 0x200000, CRC(b9be291e) SHA1(3199b755de33945dd5d38d7b8cc5be092d15708c) )

	NEO_SFIX_128K( "931.s1", CRC(2aa1106a) SHA1(25c7875d6453932bd593b587ba24cb5a03960056) )

	NEO_BIOS_AUDIO_128K( "931.m1", CRC(1259e2bb) SHA1(dc08bf6ad8523e15964739af95099e3da3cb4f01) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "931.v1", 0, 0x1000000, CRC(aeea977f) SHA1(0c47a9534e040748c16cea4942895e38e0941401) )

	ROM_REGION( 0x800000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD16_BYTE( "931.c1", 0x000000, 0x200000, CRC(3adc7801) SHA1(fb0d36c479bec929b3e058f2ef66fc24d6a2d74e) )
	ROM_LOAD16_BYTE( "931.c2", 0x000001, 0x200000, CRC(a7485cc7) SHA1(e9e95f86565ebcbdf58f379a63457ba61e21bba9) )
	ROM_LOAD16_BYTE( "931.c3", 0x400000, 0x200000, CRC(70ff0d7d) SHA1(0184b7156effdf49e7f8e25cd822c83e98126a3c) )
	ROM_LOAD16_BYTE( "931.c4", 0x400001, 0x200000, CRC(13689f39) SHA1(e2996bd03e488906bff0843451cb5e2c24afe913) )
ROM_END


// 934: Psycho Soldier (1.0.2) port by Bendk97
ROM_START( psychosn )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "934.p1", 0, 0x100000, CRC(770cd3ce) SHA1(2be787b7fd877e15a3cd252b9a8d69a1bfa27d0c) )

	NEO_SFIX_128K( "934.s1", CRC(c522cdfd) SHA1(11fb2cd3279753724779573e9ac2593e369f64ab) )

	NEO_BIOS_AUDIO_64K( "934.m1", CRC(d5a68dbe) SHA1(888d0ac8a55f712837f6a8b9fc91f067b08163b2) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "934.v1", 0, 0x1000000, CRC(640f5c95) SHA1(943b21039dbe1c85b2aac096f493abc4ce5f4f94) )

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "934.c1", 0, 0x400000, CRC(5e50bb71) SHA1(e1d4abea863a62cc708bc8e9e8f9cfd1b25c1f80) )
	ROM_LOAD16_BYTE( "934.c2", 1, 0x400000, CRC(31daf1a2) SHA1(b2f008590860708dcb3fb3faf41b91120826b614) )
ROM_END


// 935: Tumble Pop port by Bendk97
ROM_START( tumblepn )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "935.p1", 0, 0x100000, CRC(a0b05724) SHA1(70270c6386dd6c7263217064a42850d1ce307ef2) )

	NEO_SFIX_128K( "935.s1", CRC(0247cd46) SHA1(d1abf95f7c65539b574ef3a304ee10c72ac7d345) )

	NEO_BIOS_AUDIO_128K( "935.m1", CRC(3d172fc6) SHA1(36c832736694b35f3028baf55fbd0fdb3f0e0bdc) )

	ROM_REGION( 0x800000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "935.v1", 0, 0x800000, CRC(bdafbf4a) SHA1(b49b35be8a1a7bdcacb9caad8cb9c721a4fe7e33) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "935.c1", 0, 0x100000, CRC(70454032) SHA1(1fd13580cd11801d6d67d46229b75bc8a6466816) )
	ROM_LOAD16_BYTE( "935.c2", 1, 0x100000, CRC(266f2c0a) SHA1(ed6ac4a746c4f4222567d21ca533e422e45a1f9c) )
ROM_END


// 936: PuLiRuLa (v1.0.0) port by Bendk97
ROM_START( pulirulan )
	ROM_REGION( 0x300000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "936.p1", 0x000000, 0x100000, CRC(5b140ced) SHA1(d7342f6a7c6b7f1c0ea137834d9bd75a208fadb8) )
	ROM_LOAD16_WORD_SWAP( "936.p2", 0x100000, 0x200000, CRC(be592de5) SHA1(323487830fcc0911393869e1e87c5ead873f56b5) )

	NEO_SFIX_128K( "936.s1", CRC(62f7d631) SHA1(b5d2b1d18d108f4913ddfc819dae25ee7a679618) )

	NEO_BIOS_AUDIO_256K( "936.m1", CRC(68799c12) SHA1(0d4d2cd6a04edceb95fe981c7c44ad0729dd4de6) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "936.v1", 0, 0x200000, CRC(59e8b958) SHA1(e819278e3cf07f596d0394bf0e9bd3634473f753) )

	ROM_REGION( 0x1800000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD16_BYTE( "936.c1", 0x0000000, 0x800000, CRC(a1442e8b) SHA1(a9133042f0a40010cce32a00e9f72dd96ab0bb1a) )
	ROM_LOAD16_BYTE( "936.c2", 0x0000001, 0x800000, CRC(8482d443) SHA1(4497988f7869b766c86472be007d14600b034f55) )
	ROM_LOAD16_BYTE( "936.c3", 0x1000000, 0x400000, CRC(29c0be67) SHA1(4ad0f251a474dd8d86cd89abf6d6d0b92ce02765) )
	ROM_LOAD16_BYTE( "936.c4", 0x1000001, 0x400000, CRC(d1d8b162) SHA1(05d7acb8e934245a19efe24c94e9bcad002ca679) )
ROM_END


// 938: Rastan port by Bendk97
ROM_START( rastann )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "938.p1", 0x000000, 0x100000, CRC(bf66b525) SHA1(aaa3a78c9a8de3e855eebe0f1b9a45d8c80d2196) )
	ROM_LOAD16_WORD_SWAP( "938.p2", 0x100000, 0x100000, CRC(62ae8d1f) SHA1(b26667627dae93d092e666f6c978b9aec792001e) )

	NEO_SFIX_128K( "938.s1", CRC(fd86bc0c) SHA1(2408485f9fc84e0e12424fc2f0cb2f70eb77bb5c) )

	NEO_BIOS_AUDIO_64K( "938.m1", CRC(a6fef723) SHA1(b41bb00096afd51a9b4c2760bfade990f119be13) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "938.v1", 0x000000, 0x800000, CRC(c8bb183b) SHA1(67ad5c7af29498a4839c07ae562aa819a74b11a2) )
	ROM_LOAD( "938.v2", 0x800000, 0x800000, CRC(4224793b) SHA1(b8c4f8b827c7a5928c629d84ec190b67c9156b95) )

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "938.c1", 0, 0x400000, CRC(456b178f) SHA1(7146ac159d8486376749d13bd60aa758d63994a2) )
	ROM_LOAD16_BYTE( "938.c2", 1, 0x400000, CRC(40e7dc9c) SHA1(2bae42288c53945028baf40c212dcf1e5b3635bb) )
ROM_END


// 942: Ninja Gaiden / Shadow Warriors (1.0.7) port by Bendk97
ROM_START( gaidenn )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "942.p1", 0, 0x100000, CRC(4aaefec2) SHA1(0662a405c5ff93f642ed1a06798a524de1f57b98) )

	NEO_SFIX_128K( "942.s1", CRC(6de78d2d) SHA1(c6c14e1e9d944a17ddf50d92fa6bd5e14301e96a) )

	NEO_BIOS_AUDIO_128K( "942.m1", CRC(176f039a) SHA1(1458924099fe0f5b39f95f9008410a6cb0bf9c1f) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "942.v1", 0x000000, 0x800000, CRC(43c98259) SHA1(96561bd1c18349d13f6cff5828b1cc4ccaf684ca) )
	ROM_LOAD( "942.v2", 0x800000, 0x800000, CRC(205eb7ee) SHA1(a4cb481822504c443ac0df07e75085a17cd21aac) )

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "942.c1", 0, 0x400000, CRC(928b96db) SHA1(eccf1059c0c5a6f1205ab197d69e120cd25ea846) )
	ROM_LOAD16_BYTE( "942.c2", 1, 0x400000, CRC(67bcd9e8) SHA1(5587adb410a5394910edb0af0349502d51acc9a3) )
ROM_END


// 947: Another World port by Bendk97
ROM_START( another )
	ROM_REGION( 0x900000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "947.p1", 0x000000, 0x100000, CRC(d02c3406) SHA1(d06bbe5fee01fed23059e2cc8315fddb787005de) )
	ROM_LOAD16_WORD_SWAP( "947.p2", 0x100000, 0x800000, CRC(a79df03d) SHA1(6cf8c474ef343334389872b47b96191b5453a06e) )

	NEO_SFIX_128K( "947.s1", CRC(75022a94) SHA1(9f13c1818385b6b6df844be2fc642795ded5207e) )

	NEO_BIOS_AUDIO_128K( "947.m1", CRC(79808b02) SHA1(08258bb658ee30b819cc135d6901ad46030c43ea) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "947.v1", 0, 0x1000000, CRC(30aea8df) SHA1(42106450b3cff0602300a7993e335d7180b9d57e) )

	ROM_REGION( 0x2000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "947.c1", 0, 0x1000000, CRC(f377f3c4) SHA1(613060cdc4b60cb0a021aeef0fba112b70bb2974) )
	ROM_LOAD16_BYTE( "947.c2", 1, 0x1000000, CRC(6d3d2331) SHA1(a5617bcc1c1b4cb5caa53a06922c61a91d80346f) )
ROM_END


// 950: NBA Jam port by Bendk97
ROM_START( nbajamn )
	ROM_REGION( 0x800000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "950.p1", 0x000000, 0x100000, CRC(3064dc0e) SHA1(e507f6cc095f7344f8114bed6105a22afe89a80c) )
	ROM_LOAD16_WORD_SWAP( "950.p2", 0x100000, 0x700000, CRC(1f249c1a) SHA1(7a8417baa26a2825b1fe8f20e7cf9be52bd246c5) )

	NEO_SFIX_128K( "950.s1", CRC(1ce70a4f) SHA1(5ab57798c2cb173c046f242a9e9952bad53b90e7) )

	NEO_BIOS_AUDIO_128K( "950.m1", CRC(b12ec8f7) SHA1(ed990f36095c7add612f5cc824af6e5f545a062c) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "950.v1", 0, 0x1000000, CRC(459e4553) SHA1(d94e8b5d13fa7b6e8423f5c14aa7b1022481d773) )

	ROM_REGION( 0x2000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "950.c1", 0, 0x1000000, CRC(0d6f87f6) SHA1(1aa3ec45de32e4a23e20ffb25e60cf2631ff5bc1) )
	ROM_LOAD16_BYTE( "950.c2", 1, 0x1000000, CRC(a2a7349f) SHA1(57f8c91cfda046f523354872d5f1a70ddb3c1ac9) )
ROM_END


// 974: Star Blade port by Bendk97
ROM_START( starbladn )
	ROM_REGION( 0x800000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "974.p1", 0x000000, 0x100000, CRC(3f2297fb) SHA1(5d292914baf1abd3ce8b13106b9d8fcfdac47ff2) )
	ROM_LOAD16_WORD_SWAP( "974.p2", 0x100000, 0x400000, CRC(688142fb) SHA1(11b8cdd8ad970778d2437cba7985f543a1d85049) )
	ROM_LOAD16_WORD_SWAP( "974.p3", 0x500000, 0x200000, CRC(266fab90) SHA1(128be65b0c88c743df47119a1554044eef8dbdd9) )
	ROM_LOAD16_WORD_SWAP( "974.p4", 0x700000, 0x100000, CRC(e8e31ff6) SHA1(da992ff54136b2a35d3add6d133faa0d3e23b885) )

	NEO_SFIX_128K( "974.s1", CRC(bb7a207d) SHA1(dac9e36450247c11f931654cb1df84735736021a) )

	NEO_BIOS_AUDIO_64K( "974.m1", CRC(374976f9) SHA1(9937c56b1f2489503796f7fabdc48b11a1048dc2) )

	ROM_REGION( 0x800000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "974.v1", 0, 0x800000, CRC(1e4bb857) SHA1(b4fe7c95ac63900c33b450c0d86e3bbdf88101dd) )

	ROM_REGION( 0x4000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "974.c1", 0, 0x2000000, CRC(cf995883) SHA1(a6f16c45d6bcad025617ceaf339a2946fee0177c) )
	ROM_LOAD16_BYTE( "974.c2", 1, 0x2000000, CRC(6392fa57) SHA1(39b9c280827c78b2ee1bb7de7bf0e6b55c2ca905) )
ROM_END


// 975: Pole Position II (v1.0.2) port by Bendk97
ROM_START( polepos2n )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "975.p1", 0, 0x100000, CRC(38252d99) SHA1(c8899c016f6d9880b52f4ce229e934fc602ae060) )

	NEO_SFIX_128K( "975.s1", CRC(7248cedc) SHA1(811d98a5cf78354d2993b87f34472f48c8550c11) )

	NEO_BIOS_AUDIO_64K( "975.m1", CRC(17af0611) SHA1(f67b54a06aa95c21f5d868219afb8af192948a85) )

	ROM_REGION( 0x100000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "975.v1", 0, 0x100000, CRC(5d20d963) SHA1(f58855deb01d0d5f8d1a1ba3556ff2485d7fd849) )

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "975.c1", 0, 0x400000, CRC(6380acd1) SHA1(9b26853a43a3a7880a6a638ae0050f8e9f5cc7e1) )
	ROM_LOAD16_BYTE( "975.c2", 1, 0x400000, CRC(a9efdb06) SHA1(260588b6d29a4fc1da3acb10ff9ce52ddfdaaac8) )
ROM_END


// 975: Pole Position II Deluxe port by Bendk97
ROM_START( pp2dx )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "975s01.p1", 0, 0x200000, CRC(839bfae8) SHA1(aa481fdc2d40d1063d8c60c0c1979cfd7c8ecf82) )

	NEO_SFIX_128K( "975s01.s1", CRC(af401157) SHA1(a735ef35fa01b6b487c708c9e399b564212372c2) )

	NEO_BIOS_AUDIO_64K( "975s01.m1", CRC(e2cb8444) SHA1(70e92b7817f6b2427f9b525871005b933c92e64d) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "975s01.v1", 0, 0x200000, CRC(9d563d0c) SHA1(675fe949ad5519054651e4f91c2c4597a5bdef76) )

	ROM_REGION( 0x2000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "975s01.c1", 0, 0x1000000, CRC(64fe6cc9) SHA1(2b5d4df67eda971b10f99a4b9f4eb3530abfa591) )
	ROM_LOAD16_BYTE( "975s01.c2", 1, 0x1000000, CRC(5fad8b70) SHA1(2a4f0dcfabfb5951421fa84067cacfecda1fe01a) )
ROM_END


// 983: Dragon's Lair (0.2.2) port by Bendk97
ROM_START( dlairn )
	ROM_REGION( 0x500000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "983.p1", 0x000000, 0x100000, CRC(43a0c99f) SHA1(ece92d1de2ed529f9d4b9f0e7b3dda3448202223) )
	ROM_LOAD16_WORD_SWAP( "983.p2", 0x100000, 0x400000, CRC(f673513d) SHA1(a4ed99767283abd6c08aa76ef4b45deb3f99cfdc) )

	NEO_SFIX_128K( "983.s1", CRC(15cf302f) SHA1(77e5c7e55c7f11943c2b5dfffb74d1ebeb033c78) )

	NEO_BIOS_AUDIO_128K( "983.m1", CRC(24e84f3c) SHA1(ca038d98adb179579c739b63302c4e75451db4e0) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "983.v1", 0, 0x1000000, CRC(d0759d20) SHA1(9f7f3b9babddac831af428089da2c919da6646a1) )

	ROM_REGION( 0x4000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "983.c1", 0, 0x2000000, CRC(1887f7cc) SHA1(15aadb3749bb166a03c607e8235a61cd6f5f895c) )
	ROM_LOAD16_BYTE( "983.c2", 1, 0x2000000, CRC(d0df94cb) SHA1(258efd3c51c157fa7709ad2949afb7942c30b7ec) )
ROM_END


// 992: Mystic Riders (v2.2.0) port by Bendk97
ROM_START( mysticrin )
	ROM_REGION( 0x400000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "992.p1", 0, 0x400000, CRC(5fbbac73) SHA1(c7f9125450153de83c8159113044ff640af7b48d) )

	NEO_SFIX_128K( "992.s1", CRC(3870d70b) SHA1(18ebc0fa04d857cf59fb342c72a41c6657f2835d) )

	NEO_BIOS_AUDIO_128K( "992.m1", CRC(aebdef47) SHA1(9bcb5b7b6baefefcd96abc1547a575d036f01510) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "992.v1", 0, 0x1000000, CRC(0f3555ef) SHA1(99c496bef1f2e8b33fde74953fbec6a86913d98e) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "992.c1", 0, 0x200000, CRC(44059bfb) SHA1(5d3c50a2190973e6cf21c07fda779d103158d0e6) )
	ROM_LOAD16_BYTE( "992.c2", 1, 0x200000, CRC(8d4faffb) SHA1(d4fec49e1bc35de7d036dff39723bdf8282ce540) )
ROM_END


// 993: Cosmo Gang the video port by Bendk97
ROM_START( cosmogngn )
	ROM_REGION( 0x300000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "993.p1", 0x000000, 0x100000, CRC(db6de7a5) SHA1(c871d15f5c65963d38f6e56771cdebc19cae23ac) )
	ROM_LOAD16_WORD_SWAP( "993.p2", 0x100000, 0x200000, CRC(1e67c302) SHA1(1690fb84be5a2a257ecfd26660cea7b633fd172b) )

	NEO_SFIX_128K( "993.s1", CRC(03f56b5b) SHA1(387931fe9a2c9830698cfe3e6338d8adbdb861be) )

	NEO_BIOS_AUDIO_128K( "993.m1", CRC(06d21b03) SHA1(27f486cbf2b9c09249d4a20972bfecb70cdb5cdd) )

	ROM_REGION( 0x800000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "993.v1", 0, 0x800000, CRC(c01e3384) SHA1(90b602615fedca540f203ba87a250b51996ec6c6) )

	ROM_REGION( 0x1000000, "ymsnd:adpcmb", 0 )
	ROM_LOAD( "993.v21", 0, 0x1000000, CRC(e10ecb05) SHA1(19170f261041ec4236cb7ba4b256d2f801779d04) )

	ROM_REGION( 0x2000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "993.c1", 0, 0x1000000, CRC(e53066dc) SHA1(e3b2dfbfe9f93d2f7222fec4c06c5ee764a8f3d4) )
	ROM_LOAD16_BYTE( "993.c2", 1, 0x1000000, CRC(5aff6f18) SHA1(24f56f74436691fdead1cc8a5426b3b2bd9c5496) )
ROM_END


// 994: Knights of the Round port by Bendk97
ROM_START( knightsn )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "994.p1", 0x000000, 0x100000, CRC(f60bb183) SHA1(d98dc614c125e7899a4dbf3f8a6bbdfa34b41736) )
	ROM_LOAD16_WORD_SWAP( "994.p2", 0x100000, 0x100000, CRC(368bb37c) SHA1(583f5eeeb5aae77460a242cbd330b274779466b8) )

	NEO_SFIX_128K( "994.s1", CRC(aa4726a4) SHA1(11e927f7b8ae3d2da0e94b78772d2705cbca3335) )

	NEO_BIOS_AUDIO_128K( "994.m1", CRC(c4c44838) SHA1(0a1a7ef0a6a3f0bb97ee91f48d60051044ace8fe) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "994.v1", 0, 0x1000000, CRC(cde9328f) SHA1(439e245804f024769bc679069c89191264983156) )

	ROM_REGION( 0x1000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "994.c1", 0, 0x800000, CRC(f2a17292) SHA1(921fce38177609a14863ad7ed2dbf454524a0588) )
	ROM_LOAD16_BYTE( "994.c2", 1, 0x800000, CRC(bbdfe6df) SHA1(7578ccb09c0ae241b0755a823c2b79fc3fb51dc6) )
ROM_END


// 997: Out Run port by Bendk97
ROM_START( outrunn )
	ROM_REGION( 0x800000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "997.p1", 0, 0x800000, CRC(a21ba269) SHA1(5acddcb44c39e898bde8617cb3c3676502a6adb3) )

	NEO_SFIX_128K( "997.s1", CRC(080fd161) SHA1(fc634da10cf4e4988952d2693ce08c6af0a64e37) )

	NEO_BIOS_AUDIO_128K( "997.m1", CRC(629c0f0b) SHA1(4c77f29f45319cae21bf5ec946681f6d1c989bab) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "997.v1", 0, 0x1000000, CRC(797ab6f8) SHA1(f30ad2767b10a1d6053796990b289d53969a3ca4) )

	ROM_REGION( 0x4000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "997.c1", 0, 0x2000000, CRC(5165dca0) SHA1(2798395dfe519c66a8748c117fc8f6d7496f33da) )
	ROM_LOAD16_BYTE( "997.c2", 1, 0x2000000, CRC(e3e767c5) SHA1(d30e635cf3cadff43eae7855c4e02ae6374df50b) )
ROM_END


// 998: Shadow of the Beast (v1.0.6) port by Bendk97
// Cheat menu: At the title screen press one at a time: B C D C B
ROM_START( sotbn )
	ROM_REGION( 0x500000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "998.p1", 0x000000, 0x100000, CRC(08da971c) SHA1(f3915fe4c7fb829a084f344635d4fb95bfe70ea6) )
	ROM_LOAD16_WORD_SWAP( "998.p2", 0x100000, 0x400000, CRC(2e7a9d52) SHA1(65fdf1545f2d0f6a13dd33299754831957251235) )

	NEO_SFIX_128K( "998.s1", CRC(195de445) SHA1(e56db25d0d8367d64db949585a513f48f97dd6e7) )

	NEO_BIOS_AUDIO_128K( "998.m1", CRC(e64c3a64) SHA1(ab9d4cd803206878cd116a761b2af6ed53161beb) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "998.v1", 0, 0x1000000, CRC(92292c8f) SHA1(167c707d1ddd249facada278865d157f0baaa188) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "998.c1", 0, 0x200000, CRC(b0de740b) SHA1(4e63a49d51a19291045a1cb2d4c74481c7687165) )
	ROM_LOAD16_BYTE( "998.c2", 1, 0x200000, CRC(0ab74c25) SHA1(afbb6043f813782098576eb60079db1cb2b5d645) )
ROM_END


// 999: Snow Bros (v1.4.4) port by Bendk97
ROM_START( snowbrosn )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "999.p1", 0x000000, 0x100000, CRC(7873e664) SHA1(0e9632fb5726f6f19fa080f0b769e3d89c402907) )
	ROM_LOAD16_WORD_SWAP( "999.p2", 0x100000, 0x100000, CRC(45509b7a) SHA1(007e470dbaac96790518f8e8c889d5dacde9e17d) )

	NEO_SFIX_128K( "999.s1", CRC(68f063f5) SHA1(9ade55f13424db36d525e1f6c2bcffbb6cb3b0f6) )

	NEO_BIOS_AUDIO_64K( "999.m1", CRC(e480782c) SHA1(d3df3e30124f40962c009383d6d9512176ebf360) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "999.v1", 0, 0x1000000, CRC(f15f70e4) SHA1(f5f3f1f840e9fb2e1e74a56735fba1826fb1c425) )

	ROM_REGION( 0x800000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD16_BYTE( "999.c1", 0, 0x400000, CRC(57c83846) SHA1(fb55f94d202c685e05756a26476ba2335def332a) )
	ROM_LOAD16_BYTE( "999.c2", 1, 0x400000, CRC(be47f572) SHA1(073726477107f25bc5643a58767f0299abd7f1ba) )
ROM_END


// 99A: R-Type port by Bendk97
ROM_START( rtypen )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "99a.p1", 0x000000, 0x100000, CRC(8e928c74) SHA1(1cb902eae131b46fe061fa5977143a63c6db7a36) )
	ROM_LOAD16_WORD_SWAP( "99a.p2", 0x100000, 0x100000, CRC(0b5f2800) SHA1(c50e00457135f06849c72d2eddd27511751b34e5) )

	NEO_SFIX_128K( "99a.s1", CRC(5b485ce9) SHA1(f986f3d9c6878716548701bc81e4bcfe2fe67306) )

	NEO_BIOS_AUDIO_128K( "99a.m1", CRC(789c0bcf) SHA1(601c1765b71b2918c6b1d2ab466f7e9fc07fabe7) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "99a.v1", 0, 0x1000000, CRC(861c0f49) SHA1(b4c2b28e858be8b654c8ac30d773e12ccc962a4d) )

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "99a.c1", 0, 0x400000, CRC(5b2d268d) SHA1(3fc0dfa6be97a0506fb92d94b6aa348d4bc8da5f) )
	ROM_LOAD16_BYTE( "99a.c2", 1, 0x400000, CRC(e1b7b0a0) SHA1(f1f0cd374f79c517a6b8fe70f92b4b8fe4cf7b1f) )
ROM_END


// A01: Sunset Riders (v1.7.2) port by Bendk97
ROM_START( ssridersn )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "a01.p1", 0, 0x100000, CRC(d2775a82) SHA1(40ce394d6952134a9035e8a20f1125533f98a8a1) )

	NEO_SFIX_128K( "a01.s1", CRC(305c75a8) SHA1(b3a6c3af6a53664b62a3afce6736b62a5e181496) )

	NEO_BIOS_AUDIO_128K( "a01.m1", CRC(f688123f) SHA1(6814a9a53d23c2a9bc4735b7f77bc26f19ed2da7) )

	ROM_REGION( 0xe00000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "a01.v1", 0, 0xe00000, CRC(2fcc9c3e) SHA1(b82c3c960702c30bb5769e3ca912f41057c665d6) )

	ROM_REGION( 0x2000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "a01.c1", 0, 0x1000000, CRC(64fdf861) SHA1(0f7990d1226e67fd85724b293952d6cb2b4c3c40) )
	ROM_LOAD16_BYTE( "a01.c2", 1, 0x1000000, CRC(60707a30) SHA1(9c0307dfe0804784358d8c14932ed7a48e3e6f2f) )
ROM_END


// E00: 240p Test Suite by Artemio Urbina
ROM_START( 240ptest ) // 0.95
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e00.p1", 0, 0x100000, CRC(5ce36ff3) SHA1(c59beaed2e82955dc2954f844ce9be93b0024bdf) )

	NEO_SFIX_128K( "e00.s1", CRC(5023f1ee) SHA1(7bbf9fa1a93daf1d4e3a28b0bc12d228efbdea36) )

	NEO_BIOS_AUDIO_64K( "e00.m1", CRC(92065500) SHA1(040bf5a293c4140dd9a5c2a9592cf3fb5835a119) )

	ROM_REGION( 0x40000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e00.v1", 0, 0x40000, CRC(727a6292) SHA1(57666210b311c9f366203cfe88eaf10507eca143) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e00.c1", 0, 0x100000, CRC(7f0e11b9) SHA1(302d82521c90017b84782bc4e50676b38be96dbf) )
	ROM_LOAD16_BYTE( "e00.c2", 1, 0x100000, CRC(223c113c) SHA1(8e43ce378aaf0a445fe6f68a71d32f8ca9746082) )
ROM_END

ROM_START( 240ptest01 ) // 1.0
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e00s01.p1", 0, 0x100000, CRC(69196380) SHA1(2fb81767ee78eff58cdbe0513ceb3d0b2fdb75f9) )

	NEO_SFIX_128K( "e00.s1", CRC(5023f1ee) SHA1(7bbf9fa1a93daf1d4e3a28b0bc12d228efbdea36) )

	NEO_BIOS_AUDIO_64K( "e00s01.m1", CRC(25058131) SHA1(705241b9c1a6b1d3b031e863910bd70263637857) )

	ROM_REGION( 0x80000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e00s01.v1", 0, 0x80000, CRC(74730639) SHA1(27a59eaf5ea9b50d0c028b44dc680bf6d6a59a95) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e00s01.c1", 0, 0x100000, CRC(1df22c5b) SHA1(e85b7b86fb3d5f50093eb5959f3c53af4da1672b) )
	ROM_LOAD16_BYTE( "e00s01.c2", 1, 0x100000, CRC(68fbb87d) SHA1(bd22f074f2b8184d98ebe0612999ad146ae6808d) )
ROM_END


// E01: Shadow of the Beast demo by Neobitz
// No sound
ROM_START( beast )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e01.p1", 0, 0x80000, CRC(1f9e62a4) SHA1(f245ce9802c5deb257a11fa714b2d1d4d72fc786) )

	NEO_SFIX_128K( "e01.s1", CRC(05a417f5) SHA1(932eeab5ba06f654ed39112c71a4e5a1f78c70bd) )

	NEO_BIOS_AUDIO_64K( "407.m1", CRC(7669de64) SHA1(caa170b561df4f68000beaad41d942c66a4a10ee) )
	// v1 all FF, so left out

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e01.c1", 0, 0x80000, CRC(e1974741) SHA1(175b09778875a18f12e7b34c53862ac8c93141c1) )
	ROM_LOAD16_BYTE( "e01.c2", 1, 0x80000, CRC(9f5b9cf6) SHA1(857595fc93bfec069c8b1cf647ab9feedce56f1f) )
ROM_END


// E03: MVS 4P Key System Check
// No sound
// On first run there's an address error. Press F3.
ROM_START( ng4psyschk )
	ROM_REGION( 0x100000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD_SWAP( "e03.p1", 0, 0x100000, CRC(3c3d741b) SHA1(1788eecb02f1ff2a19c1ce04571b08c55203fa04) )

	NEO_SFIX_128K( "262n.s1", CRC(de828076) SHA1(7f79d0245b02e64bd4b50c103722f7e115d1e711) )

	NEO_BIOS_AUDIO_128K( "e03.m1", CRC(5132580e) SHA1(1fc374b35f596feaca7d5c6ea416556fa73a378e) )

	ROM_REGION( 0x10000, "sprites", ROMREGION_ERASEFF )
	// no sprites
ROM_END


// E06: NeoSystemCheck v1.0b by Blastar
// No sound
ROM_START( syscheck )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e06.p1", 0, 0x80000, CRC(a4adbe1e) SHA1(eee4a8ebe62a2c97282f0350b3c28c615ea44956) )

	NEO_SFIX_64K( "e06.s1", CRC(4774f28e) SHA1(f381dac250fca3dfe1eb8c8f1b9b3bf0d521000e) )

	NEO_BIOS_AUDIO_64K( "407.m1", CRC(7669de64) SHA1(caa170b561df4f68000beaad41d942c66a4a10ee) )
	// v1 all FF, so left out

	ROM_REGION( 0x10000, "sprites", ROMREGION_ERASEFF )
	// no sprites
ROM_END


// E07: Neo 2500 demo by Blaster (c) 2004
// No sound
ROM_START( neo2500 )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e07.p1", 0, 0x80000, CRC(2321c0d8) SHA1(e0d535af20f271794dc14c83ff3ffbc1f6bf98d9) )

	NEO_SFIX_64K( "e07.s1", CRC(1a37925c) SHA1(2060196c3a4d5dcc75aa62e5f02b0d397ec54b1b) )

	NEO_BIOS_AUDIO_128K( "202.m1", CRC(9c0291ea) SHA1(3fa67c62acba79be6b3a98cc1601e45569fa11ae) )

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e07.c1", 0, 0x80000, CRC(8c304b56) SHA1(f99298b7942c0bafb6b8038b2ac3b80b75034e34) )
	ROM_LOAD16_BYTE( "e07.c2", 1, 0x80000, CRC(9a0758d6) SHA1(ac1c147fe55c80082c9a68a86c30b516ff086cc4) )
ROM_END


// E08: Twister in a mirror intro by Blastar.
ROM_START( twister )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e08.p1", 0, 0x80000, CRC(514bf0fd) SHA1(d7d084b83ae5ae776d6cc7b7d183bd79b2ab114a) )

	NEO_SFIX_128K( "e08.s1", CRC(111ea86c) SHA1(1251d7ef30493b76b15ddc8975a0278ad4a48434) )

	NEO_BIOS_AUDIO_128K( "e08.m1", CRC(c1c27b33) SHA1(655c1b01deacacbdbfe3a89196d4b0d9d3aae1eb) )

	ROM_REGION( 0x80000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e08.v1", 0, 0x80000, CRC(0c5e044c) SHA1(e5717ea0e6daaf7c529f1e8cf5e4e73ee4a3f26f) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e08.c1", 0, 0x100000, CRC(72ceed51) SHA1(aa5ead993db739cf34917287988aeb43afa7f7d5) )
	ROM_LOAD16_BYTE( "e08.c2", 1, 0x100000, CRC(27da57ee) SHA1(323fcd0893aec82cc3c78687834920e2eeedb67b) )
ROM_END


// E09: Xmas/NewYear2017 demo by Blastar (c) 2016
ROM_START( xmas2017 )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e09.p1", 0, 0x4000, CRC(fde7cb36) SHA1(d85ef72dc33e18a7bfebf61ce5bd3d315a1399e6) )

	NEO_SFIX_MT(0x8000)
	ROM_LOAD( "e09.s1", 0, 0x8000, CRC(750b643c) SHA1(fb4cac813ba5ab9eb93b1b6391b73b6e3ed0e0a6) )

	NEO_BIOS_AUDIO_64K( "e09.m1", CRC(7f4c51e6) SHA1(9d3e4e2a57b7bd38c05398c569baa2b8f7ae5296) )

	ROM_REGION( 0x40000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e09.v1", 0, 0x40000, CRC(aa5dc85c) SHA1(b07372624110833c292fd2e66332be23b535d8b7) )

	ROM_REGION( 0x20000, "sprites", 0 )
	ROM_LOAD( "e09.c1", 0, 0x20000, CRC(18cde781) SHA1(2b28f3ee7a332532a20694436167cf19f33a2753) )
ROM_END


// E10: NGYM2610 by Blastar (c) 2018
// Bugs: ADPCMA no longer works after the YM emulation was rewritten
ROM_START( ngym2610 )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e10.p1", 0, 0x100000, CRC(61c31db6) SHA1(7f43848b5a5ad321849e3c80f640449ba73c3716) )

	NEO_SFIX_128K( "e10.s1", CRC(64030dbd) SHA1(9ff13be4b37e0c0985163bb58e5d3d9f0aa392be) )

	NEO_BIOS_AUDIO_128K( "e10.m1", CRC(494bf458) SHA1(f6e2bc2c57f9c8bd9233f98663ba6707f2c0a4d9) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e10.v1",  0, 0x1000000, CRC(cb87831f) SHA1(22572f4dbe3a85fe05d0818efeb90611b1078245) )

	ROM_REGION( 0x1000000, "ymsnd:adpcmb", 0 )
	ROM_LOAD( "e10.v21", 0, 0x1000000, CRC(23f83969) SHA1(c29fd0a8ab2b2f8511f8724221c2614dea026503) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e10.c1", 0, 0x100000, CRC(c8050090) SHA1(7168328582c5ce336b58d662fbb59c2d382bf30e) )
	ROM_LOAD16_BYTE( "e10.c2", 1, 0x100000, CRC(908d8b09) SHA1(7abd2ab313cbe1b859151b606b3e8facaa2fca25) )
ROM_END


// E11: Neogeo 4 Player Multitab test (from CD by Robbbert)
// No Sound.
ROM_START( ng4ptest )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD( "e11.p1", 0, 0x28b6, CRC(2326f2f4) SHA1(4c982e750d9ea2e29748f02d5b916b38548daaa5) )

	NEO_SFIX_128K( "e11.s1", CRC(4d15e0ca) SHA1(7ae00a68ad479b6a3a7988844649c95e0394b65a) )

	NEO_BIOS_AUDIO_64K( "e11.m1", CRC(432dc48d) SHA1(3852feb672ea158cc855cab95c8e92ee9fe11639) )

	ROM_REGION( 0x10000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e11.v1", 0, 0x10000, CRC(62ea940e) SHA1(65e22c4435d3950b1fc3d2949494b5fe3370e855) )

	ROM_REGION( 0x10000, "sprites", ROMREGION_ERASEFF )
	// no sprites
ROM_END


// E12: Neo Driftout Tech Demo
// No sound.
// Bugs: Can get stuck in position 00
ROM_START( ndo_a_td )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e12.p1", 0, 0x80000, CRC(0b42acff) SHA1(3a52fdedf99acb9a49c2a952465766d1e2cf644d) )

	NEO_SFIX_128K( "e12.s1", CRC(00bef8e5) SHA1(e5523d896f04d92981bca4fe270b5f20ad699457) )

	NEO_BIOS_AUDIO_64K( "e12.m1", CRC(0125c35b) SHA1(e4d35447e18c2e398afb4d883fd02b620b4e299a) )

	ROM_REGION( 0x80000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e12.v1", 0, 0x80000, CRC(23ce128d) SHA1(d6423525ffbb3a59c5fc2fc0f14dcddcfd8c5687) )

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e12.c1", 0, 0x80000, CRC(3913d0d5) SHA1(c1bb4d336676828c5754f763bc75d310aed6d73f) )
	ROM_LOAD16_BYTE( "e12.c2", 1, 0x80000, CRC(0a70ac8e) SHA1(b7371609001ff73907bee49f1e9944fdd269eaab) )
ROM_END


// E16: Neogeo chaos demo by Charles Doty
// Left-right will move the turning logo
// No sound
ROM_START( neodemo )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e16.p1", 0, 0x80000, CRC(fbfce2a4) SHA1(53472533456e131bee9fa792996b4110999b5c21) )

	NEO_SFIX_128K( "469.s1", CRC(cd19264f) SHA1(531be2305cd56d332fb7a53ab924214ade34a9e8) )

	NEO_BIOS_AUDIO_128K( "202.m1", CRC(9c0291ea) SHA1(3fa67c62acba79be6b3a98cc1601e45569fa11ae) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e16.c1", 0, 0x100000, CRC(870b28ea) SHA1(255f8e394534afc929bad31f253a2e8b03253e07) )
	ROM_LOAD16_BYTE( "e16.c2", 1, 0x100000, CRC(1ecf8128) SHA1(66d200ceb023a1ff3cbe4ef7c5b1ef0068ab47f0) )
ROM_END


// E17: Monitor Test by M.Priewe.
// No sound.
ROM_START( ngmontst ) // v1.0
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e17.p1", 0, 0x100000, CRC(17a4ad61) SHA1(38c0f2022947043f30a27ccda06cc709fe980fed) )

	NEO_SFIX_128K( "sfix.sfix", CRC(c2ea0cfd) SHA1(fd4a618cdcdbf849374f0a50dd8efe9dbab706c3) )

	NEO_BIOS_AUDIO_128K( "052.m1", CRC(49f17d2d) SHA1(70971fcf71ae3a6b2e26e7ade8063941fb178ae5) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "052.v1", 0, 0x200000, CRC(22c097a5) SHA1(328c4e6db0a026f54a633cff1443a3f964a8daea) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e17.c1", 0, 0x100000, CRC(715df715) SHA1(74534eb9bb48a04f25d0044b1f2b57e59f49b06f) )
	ROM_LOAD16_BYTE( "e17.c2", 1, 0x100000, CRC(d8ee3c9b) SHA1(c731eaffae34b4394e290e68ca8c3700e1c6dc2b) )
ROM_END

ROM_START( ngmontst03 ) // v1.3
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e17s03.p1", 0, 0x100000, CRC(8a140722) SHA1(a7e4ac8b7bf531a10b68460e37e7e6da59ecccfe) )

	NEO_SFIX_128K( "447.s1", CRC(bb82ab71) SHA1(307f420446c2d411a65b59543b61c21d0360536b) )

	NEO_BIOS_AUDIO_64K( "e17s03.m1", CRC(6f41ac95) SHA1(92dd52bd6717e116301f965a45aa1762e797154c) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e17s03.v1", 0, 0x200000, CRC(0f88bd1a) SHA1(75a288744533e2546fb94dddf50da0148f158d19) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e17s03.c1", 0, 0x100000, CRC(5c63f88a) SHA1(418e3345c40fc1d8d964ee55ca68a56be32f4df2) )
	ROM_LOAD16_BYTE( "e17s03.c2", 1, 0x100000, CRC(3c7e0729) SHA1(695d36002cc428dfaf6174bdcf5fed351df39b35) )
ROM_END


// E20: Castlevania demo by BarfHappy
// No sound.
ROM_START( neocstlv )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e20.p1", 0, 0x80000, CRC(8d6cd9f2) SHA1(23258690b0268367420cb25ef951cfb15f79b88e) )

	NEO_SFIX( 0x40000, "e20.s1", CRC(be950195) SHA1(883a99b79b495f66f81025bf4c1f5fb23cc0b4c7) )

	NEO_BIOS_AUDIO_128K( "e20.m1", CRC(89c71460) SHA1(3c675b9b0e46be2cafd2aa8858a40efd07034fcd) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e20.c1", 0, 0x100000, CRC(960a7414) SHA1(753a8af8bfe9a6e9322744b9a31c8d8ef3615cae) )
	ROM_LOAD16_BYTE( "e20.c2", 1, 0x100000, CRC(24a961d0) SHA1(c11dd77c9df0f829461bb3aebb3c6287b7e703f9) )
ROM_END


// E21: 3D demo by Oxygene
ROM_START( neo3d )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e21.p1", 0, 0x80000, CRC(791f6042) SHA1(d44848322d08daad91c67c7dc7e9ee985d582b2b) )

	NEO_SFIX_128K( "469.s1", CRC(cd19264f) SHA1(531be2305cd56d332fb7a53ab924214ade34a9e8) )

	NEO_BIOS_AUDIO_128K( "e21.m1", CRC(7e74cc1f) SHA1(2855577a9785baa4076567de0b37fc0d0117abe5) )

	ROM_REGION( 0x80000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "202.v1", 0, 0x80000, CRC(debeb8fb) SHA1(49a3d3578c087f1a0050168571ef8d1b08c5dc05) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e21.c1", 0, 0x100000, CRC(a7eaca76) SHA1(7b046932466092e250dc879d76656227102037c5) )
	ROM_LOAD16_BYTE( "e21.c2", 1, 0x100000, CRC(042f2cde) SHA1(225b03541ac3d5258de2c33d93e46e068798731f) )
ROM_END


// E24: Transparency demo by NGF
ROM_START( ngftdemo )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e24.p1", 0, 0x80000, CRC(84d87190) SHA1(7b944603a47a062c050faf9d7e2f9ed754c325cf) )

	NEO_SFIX_128K( "419.s1", CRC(a545b593) SHA1(09077b63595eebb7dddd55e041e7786164df0ead) )

	NEO_BIOS_AUDIO_128K( "e24.m1", CRC(5ea216be) SHA1(5ae7e878a08dcd5a1a3b5d25abfe98eea0dfc7d3) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e24.v1", 0, 0x200000, CRC(d03c87eb) SHA1(033815e3cf8fa3732c481ef308aacea595e3e008) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e24.c1", 0, 0x200000, CRC(b2fba994) SHA1(278bc9b2f969cec8160dbea879426bbf2c7ea2d4) )
	ROM_LOAD16_BYTE( "e24.c2", 1, 0x200000, CRC(37495ab2) SHA1(b6caba50aaf7cf73cfd5c23302fac4785baafe43) )
ROM_END


// E25: Chip n Dale intro from Raregame
ROM_START( cndi )
	ROM_REGION( 0x800000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e25.p1", 0, 0x800000, CRC(2df9a41d) SHA1(f08d81f529f17d22218b4bb52840f4a13f5821a2) )
	ROM_FILL(0x30A,1,0x70)
	ROM_FILL(0x30B,1,0x04)

	NEO_SFIX_64K( "e27.s1", CRC(63b8b25e) SHA1(1dacfaebfa68d1b2518324c2bc000f310ed8fc3f) )

	NEO_JAPAN_BIOS_AUDIO(0x2000, "e25.m1", CRC(591adc4f) SHA1(02886106b5bbcd1c63a7ccd5c91456a785b0621a) )

	ROM_REGION( 0x91000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e25.v1", 0, 0x91000, CRC(15d318a6) SHA1(10f99dbded4093bac104ce954e93dba7ce8c4ade) )

	ROM_REGION( 0x2000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e25.c1", 0x0000000, 0x400000, CRC(55bd32fc) SHA1(9ca14628b50182257e812a64ae7779b677f49b3a) )
	ROM_LOAD16_BYTE( "e25.c2", 0x0000001, 0x400000, CRC(bbb43733) SHA1(cbb698354f34045a08f3f30ccd54796374c47ab9) )
	ROM_LOAD16_BYTE( "e25.c3", 0x0800000, 0x400000, CRC(715e0318) SHA1(ceab1079b9e8d53f32f0aafce5d7cda037a91e02) )
	ROM_LOAD16_BYTE( "e25.c4", 0x0800001, 0x400000, CRC(016f3c7e) SHA1(05fc02c571008dfa83eea11dc596248cee53153a) )
	ROM_LOAD16_BYTE( "e25.c5", 0x1000000, 0x400000, CRC(28c6cb8c) SHA1(05acb12720a12918debed333243b4bc42555a0b3) )
	ROM_LOAD16_BYTE( "e25.c6", 0x1000001, 0x400000, CRC(9c89503f) SHA1(8c3fc78f7bb903684367d663ede13b87c72c8cca) )
	ROM_LOAD16_BYTE( "e25.c7", 0x1800000, 0x400000, CRC(074dd407) SHA1(83f4c80ab88d506152b375480b2fabb0e4ed2eaa) )
	ROM_LOAD16_BYTE( "e25.c8", 0x1800001, 0x400000, CRC(5ddb7db5) SHA1(29cf08e39d7454fdeb7ab4a13afff1d422c7c859) )
ROM_END

ROM_START( cndi01 )
	ROM_REGION( 0x800000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e25.p1", 0, 0x800000, CRC(2df9a41d) SHA1(f08d81f529f17d22218b4bb52840f4a13f5821a2) )
	ROM_FILL(0x30A,1,0x70)
	ROM_FILL(0x30B,1,0x04)

	NEO_SFIX_64K( "e27.s1", CRC(63b8b25e) SHA1(1dacfaebfa68d1b2518324c2bc000f310ed8fc3f) )

	NEO_JAPAN_BIOS_AUDIO(0x2000, "e25s01.m1", CRC(ae120a59) SHA1(11a49a82007810890ac01757af217ce76c78335b) )

	ROM_REGION( 0x92000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e25s01.v1", 0, 0x92000, CRC(91d45537) SHA1(2e3fe9733a49a7d5597fea40f59274133c331795) )

	ROM_REGION( 0x2000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e25.c1", 0x0000000, 0x400000, CRC(55bd32fc) SHA1(9ca14628b50182257e812a64ae7779b677f49b3a) )
	ROM_LOAD16_BYTE( "e25.c2", 0x0000001, 0x400000, CRC(bbb43733) SHA1(cbb698354f34045a08f3f30ccd54796374c47ab9) )
	ROM_LOAD16_BYTE( "e25.c3", 0x0800000, 0x400000, CRC(715e0318) SHA1(ceab1079b9e8d53f32f0aafce5d7cda037a91e02) )
	ROM_LOAD16_BYTE( "e25.c4", 0x0800001, 0x400000, CRC(016f3c7e) SHA1(05fc02c571008dfa83eea11dc596248cee53153a) )
	ROM_LOAD16_BYTE( "e25.c5", 0x1000000, 0x400000, CRC(28c6cb8c) SHA1(05acb12720a12918debed333243b4bc42555a0b3) )
	ROM_LOAD16_BYTE( "e25.c6", 0x1000001, 0x400000, CRC(9c89503f) SHA1(8c3fc78f7bb903684367d663ede13b87c72c8cca) )
	ROM_LOAD16_BYTE( "e25.c7", 0x1800000, 0x400000, CRC(074dd407) SHA1(83f4c80ab88d506152b375480b2fabb0e4ed2eaa) )
	ROM_LOAD16_BYTE( "e25.c8", 0x1800001, 0x400000, CRC(5ddb7db5) SHA1(29cf08e39d7454fdeb7ab4a13afff1d422c7c859) )
ROM_END


// E26: Darkwing Duck intro from Raregame
ROM_START( dwi )
	ROM_REGION( 0x800000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e26.p1", 0, 0x800000, CRC(8e3f2ea8) SHA1(80efd45770938b2dc3ac8c67d823bae4369a68aa) )
	ROM_FILL(0x30A,1,0x70)
	ROM_FILL(0x30B,1,0x04)

	NEO_SFIX_64K( "e26.s1", CRC(3dc5c1ef) SHA1(fa194481524cd95ec7188fef0857ef4d2435d7eb) )

	NEO_JAPAN_BIOS_AUDIO(0x2000, "e26.m1", CRC(2249e065) SHA1(3dc737888846acfbe693452b03ee2b5c09ff9408) )
	ROM_RELOAD( 0x10000, 0x2000 )

	ROM_REGION( 0x9b000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e26.v1", 0, 0x9b000, CRC(13bb4ce4) SHA1(0762db7991a5958ae7d8fd5cad2a850f1803a372) )

	ROM_REGION( 0x2000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e26.c1", 0x0000000, 0x400000, CRC(2b8bda94) SHA1(68a8239a620dba52762fec548b44c7d0e703fca3) )
	ROM_LOAD16_BYTE( "e26.c2", 0x0000001, 0x400000, CRC(5345e4de) SHA1(eee16fc63c901184b1b59dc3edcea260e82b5bf5) )
	ROM_LOAD16_BYTE( "e26.c3", 0x0800000, 0x400000, CRC(c6185f14) SHA1(46539c90a2c3e59b7736925cdd59700ca99ac1e1) )
	ROM_LOAD16_BYTE( "e26.c4", 0x0800001, 0x400000, CRC(c9e59701) SHA1(67b5c396591e00ca6d58d35b7d95465d6a65d3eb) )
	ROM_LOAD16_BYTE( "e26.c5", 0x1000000, 0x400000, CRC(42dd1c90) SHA1(1ca19d11a7d0f9f8dbedf5c8fe2eadfc28337ad9) )
	ROM_LOAD16_BYTE( "e26.c6", 0x1000001, 0x400000, CRC(9fa6d651) SHA1(653592013a44b804b713302f17b4109b316662ce) )
	ROM_LOAD16_BYTE( "e26.c7", 0x1800000, 0x400000, CRC(5cfa6886) SHA1(e550e898f64a2ad9992aaa4ff7a64d6881294ce8) )
	ROM_LOAD16_BYTE( "e26.c8", 0x1800001, 0x400000, CRC(59c37871) SHA1(7413282800d4461ea151d10b91fa24fef1df94a0) )
ROM_END

ROM_START( dwi01 )
	ROM_REGION( 0x800000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e26.p1", 0, 0x800000, CRC(8e3f2ea8) SHA1(80efd45770938b2dc3ac8c67d823bae4369a68aa) )
	ROM_FILL(0x30A,1,0x70)
	ROM_FILL(0x30B,1,0x04)

	NEO_SFIX_64K( "e27.s1", CRC(63b8b25e) SHA1(1dacfaebfa68d1b2518324c2bc000f310ed8fc3f) )

	NEO_JAPAN_BIOS_AUDIO(0x2000, "e26s01.m1", CRC(b9f8df96) SHA1(8472b7308df7b7d3f1fc8824b17d81f670e6d68e) )

	ROM_REGION( 0x9b000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e26.v1", 0, 0x9b000, CRC(13bb4ce4) SHA1(0762db7991a5958ae7d8fd5cad2a850f1803a372) )

	ROM_REGION( 0x2000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e26.c1", 0x0000000, 0x400000, CRC(2b8bda94) SHA1(68a8239a620dba52762fec548b44c7d0e703fca3) )
	ROM_LOAD16_BYTE( "e26.c2", 0x0000001, 0x400000, CRC(5345e4de) SHA1(eee16fc63c901184b1b59dc3edcea260e82b5bf5) )
	ROM_LOAD16_BYTE( "e26.c3", 0x0800000, 0x400000, CRC(c6185f14) SHA1(46539c90a2c3e59b7736925cdd59700ca99ac1e1) )
	ROM_LOAD16_BYTE( "e26.c4", 0x0800001, 0x400000, CRC(c9e59701) SHA1(67b5c396591e00ca6d58d35b7d95465d6a65d3eb) )
	ROM_LOAD16_BYTE( "e26.c5", 0x1000000, 0x400000, CRC(42dd1c90) SHA1(1ca19d11a7d0f9f8dbedf5c8fe2eadfc28337ad9) )
	ROM_LOAD16_BYTE( "e26.c6", 0x1000001, 0x400000, CRC(9fa6d651) SHA1(653592013a44b804b713302f17b4109b316662ce) )
	ROM_LOAD16_BYTE( "e26.c7", 0x1800000, 0x400000, CRC(5cfa6886) SHA1(e550e898f64a2ad9992aaa4ff7a64d6881294ce8) )
	ROM_LOAD16_BYTE( "e26.c8", 0x1800001, 0x400000, CRC(59c37871) SHA1(7413282800d4461ea151d10b91fa24fef1df94a0) )
ROM_END


// E27: Ghostbusters intro from Raregame
ROM_START( gbi )
	ROM_REGION( 0x500000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e27.p1", 0x000000, 0x100000, CRC(af69ef5f) SHA1(e218d1c99e491afcf1887ef9f5bed3e7a5e53fe4) )
	ROM_LOAD16_WORD_SWAP( "e27.p2", 0x100000, 0x400000, CRC(f57e393f) SHA1(4e4ac08db6cc28bcc47808854b1ceb407a486fe5) )
	ROM_FILL(0x30A,1,0x70)
	ROM_FILL(0x30B,1,0x04)

	NEO_SFIX_64K( "e27.s1", CRC(63b8b25e) SHA1(1dacfaebfa68d1b2518324c2bc000f310ed8fc3f) )

	NEO_JAPAN_BIOS_AUDIO(0x2000, "e27.m1", CRC(6624e642) SHA1(03a723c477905425ced965a63fb6d006abd045e9) )

	ROM_REGION( 0x94a00, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e27.v1", 0, 0x94a00, CRC(44864761) SHA1(35334b93c65b3e27338290c2ba1f73aa902aa893) )

	ROM_REGION( 0x1800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e27.c1", 0x0000000, 0x400000, CRC(4281fecd) SHA1(a4f4c278b28740cde042f81769c8c10e5d274fcf) )
	ROM_LOAD16_BYTE( "e27.c2", 0x0000001, 0x400000, CRC(0f07018c) SHA1(eccd998c8fe4c4e3039f104dbdc89713cd9e10cb) )
	ROM_LOAD16_BYTE( "e27.c3", 0x0800000, 0x400000, CRC(a4589b2a) SHA1(ff3784921b093f61c3f620c26f296b8f4f798028) )
	ROM_LOAD16_BYTE( "e27.c4", 0x0800001, 0x400000, CRC(2a72bd04) SHA1(8d30b1851ca706b669d8d02b1d17a2b40a424b8d) )
	ROM_LOAD16_BYTE( "e27.c5", 0x1000000, 0x400000, CRC(ad3b72f9) SHA1(0274f7b85cb1a53a5f98399ac1952418803ab765) )
	ROM_LOAD16_BYTE( "e27.c6", 0x1000001, 0x400000, CRC(963e0941) SHA1(04ae20247e74f27721a2a87f0acd41a733c6f753) )
ROM_END


// E28: Robocop intro from Raregame
ROM_START( rci )
	ROM_REGION( 0x800000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e28.p1", 0, 0x800000, CRC(adcb4fe0) SHA1(596242e344d1e171eed7ef242c10aec1a0090acf) )
	ROM_FILL(0x30A,1,0x70)
	ROM_FILL(0x30B,1,0x04)

	NEO_SFIX_64K( "e27.s1", CRC(63b8b25e) SHA1(1dacfaebfa68d1b2518324c2bc000f310ed8fc3f) )

	NEO_JAPAN_BIOS_AUDIO(0x2000, "e28.m1", CRC(c4d35e83) SHA1(0f2bb58e6e545090a11f7fbf471dcd46768a313b) )

	ROM_REGION( 0x96000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e28.v1", 0, 0x96000, CRC(ecb284a9) SHA1(1ff34e6f3091ddf0da7b8afb06b903ab39d0b629) )

	ROM_REGION( 0x2000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e28.c1", 0x0000000, 0x400000, CRC(8cf565a0) SHA1(c8d383d96b03be9e96fcea94b355c5c33717b4e1) )
	ROM_LOAD16_BYTE( "e28.c2", 0x0000001, 0x400000, CRC(76ef561d) SHA1(3dfd4d923b7381e8f1ec4512915a05efa299e255) )
	ROM_LOAD16_BYTE( "e28.c3", 0x0800000, 0x400000, CRC(7166790c) SHA1(778db868373c4fa00899f224339c0d171519002a) )
	ROM_LOAD16_BYTE( "e28.c4", 0x0800001, 0x400000, CRC(c0cdcbfc) SHA1(d2bf8c0560e593820f2a556779602cabb3272b8d) )
	ROM_LOAD16_BYTE( "e28.c5", 0x1000000, 0x400000, CRC(a5ddc363) SHA1(d2bee74072c2e1b5cac0fc422472aa5d53bc7358) )
	ROM_LOAD16_BYTE( "e28.c6", 0x1000001, 0x400000, CRC(1fcc8fce) SHA1(3a7ecfc3a37b315a0a5c7a0127c9412f8214fd81) )
	ROM_LOAD16_BYTE( "e28.c7", 0x1800000, 0x400000, CRC(be9f9da2) SHA1(9d619074b368db463182be999c2350b815ee2779) )
	ROM_LOAD16_BYTE( "e28.c8", 0x1800001, 0x400000, CRC(7cff633a) SHA1(4d02abcb21dd20ffe7dfc94579fc6cbfaf1bf14e) )
ROM_END


// E29: Spiderman intro from Raregame
ROM_START( smi )
	ROM_REGION( 0x500000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e29.p1", 0x000000, 0x100000, CRC(66b5cfe8) SHA1(65754292a085fce07a04fbe8b91a62c42a9695b1) )
	ROM_LOAD16_WORD_SWAP( "e29.p2", 0x100000, 0x400000, CRC(72082aea) SHA1(a56a8d9196c7d6cc5d66204623cce964e1feda05) )
	ROM_FILL(0x30A,1,0x70)
	ROM_FILL(0x30B,1,0x04)

	NEO_SFIX_64K( "e27.s1", CRC(63b8b25e) SHA1(1dacfaebfa68d1b2518324c2bc000f310ed8fc3f) )

	NEO_JAPAN_BIOS_AUDIO(0x2000, "e29.m1", CRC(6a02cb1d) SHA1(fffd39708bfb121496c78d01e53f07aa9a539c47) )

	ROM_REGION( 0x96100, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e29.v1", 0, 0x96100, CRC(95c138da) SHA1(7bfcd525ecf01737ec85db88355323d676f1f03b) )

	ROM_REGION( 0x1800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e29.c1", 0x0000000, 0x400000, CRC(8e5ccfdd) SHA1(a26a3cadf67f864ded64daca3af13a8db8a73b62) )
	ROM_LOAD16_BYTE( "e29.c2", 0x0000001, 0x400000, CRC(a6406f5b) SHA1(fe63d5aba68bc51861d44ad3ec385e05fd3198c5) )
	ROM_LOAD16_BYTE( "e29.c3", 0x0800000, 0x400000, CRC(adfff926) SHA1(39a1c634168803181b43843dbd562405ed7a8fe6) )
	ROM_LOAD16_BYTE( "e29.c4", 0x0800001, 0x400000, CRC(068c307f) SHA1(47d52fa960a2451f20d6b45c87aef7f5b78e00a5) )
	ROM_LOAD16_BYTE( "e29.c5", 0x1000000, 0x400000, CRC(9a5cf7a6) SHA1(2c6a0fd9139152a85f936323f9e8a26b13819fc2) )
	ROM_LOAD16_BYTE( "e29.c6", 0x1000001, 0x400000, CRC(934f03c0) SHA1(2a54f8fb1be63dcfef2756b9fa5904af3a2ca874) )
ROM_END


// E30: Teenage Mutant Ninja Turtles intro from Raregame
ROM_START( tmnti )
	ROM_REGION( 0x800000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e30.p1", 0, 0x800000, CRC(2d5066ff) SHA1(e1109c1e7532fa167ba5c9c90648d019740efd8e) )
	ROM_FILL(0x30A,1,0x70)
	ROM_FILL(0x30B,1,0x04)

	NEO_SFIX_64K( "e26.s1", CRC(3dc5c1ef) SHA1(fa194481524cd95ec7188fef0857ef4d2435d7eb) )

	NEO_JAPAN_BIOS_AUDIO(0x2000, "e30.m1", CRC(953542ef) SHA1(95e93833b938b8d374d29f925777cf296468ae9e) )

	ROM_REGION( 0x94900, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e30.v1", 0, 0x94900, CRC(273640c3) SHA1(6d445e728fa9c4af00de4f454a73651de7a69ec9) )

	ROM_REGION( 0x2000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e30.c1", 0x0000000, 0x400000, CRC(ae1735c1) SHA1(a7a943fb088bccbd5e2c0fa34766bab8169000fa) )
	ROM_LOAD16_BYTE( "e30.c2", 0x0000001, 0x400000, CRC(344281b5) SHA1(a7de77ce07bcd87ba6348278e9c2a61e0f96a499) )
	ROM_LOAD16_BYTE( "e30.c3", 0x0800000, 0x400000, CRC(1058a648) SHA1(878384e1bb8e7666723935a6270d61d3015fe475) )
	ROM_LOAD16_BYTE( "e30.c4", 0x0800001, 0x400000, CRC(1c6ba1b0) SHA1(065f059ef412c69c1a6e7d96e0d41d4151802c95) )
	ROM_LOAD16_BYTE( "e30.c5", 0x1000000, 0x400000, CRC(73a89fb0) SHA1(6b17c878cf6e33f98f3d0779e908264a95a186ba) )
	ROM_LOAD16_BYTE( "e30.c6", 0x1000001, 0x400000, CRC(a139246a) SHA1(facc1caa4f5e4f8476df75c3f68802184072a8ee) )
	ROM_LOAD16_BYTE( "e30.c7", 0x1800000, 0x400000, CRC(ed957842) SHA1(0066baf544b87f7d99334401a93c239ce151df50) )
	ROM_LOAD16_BYTE( "e30.c8", 0x1800001, 0x400000, CRC(8c15d91b) SHA1(4b4d4fd2302c43a5c82bb849803d13d43947a695) )
ROM_END

ROM_START( tmnti01 )
	ROM_REGION( 0x800000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e30s01.p1", 0, 0x800000, CRC(ed4f5fec) SHA1(6f3d00137b44ab2734d84bc6cea4ea58b9b2350d) )
	ROM_FILL(0x30A,1,0x70)
	ROM_FILL(0x30B,1,0x04)

	NEO_SFIX_64K( "e26.s1", CRC(3dc5c1ef) SHA1(fa194481524cd95ec7188fef0857ef4d2435d7eb) )

	NEO_JAPAN_BIOS_AUDIO(0x2000, "e30.m1", CRC(953542ef) SHA1(95e93833b938b8d374d29f925777cf296468ae9e) )

	ROM_REGION( 0x94900, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e30.v1", 0, 0x94900, CRC(273640c3) SHA1(6d445e728fa9c4af00de4f454a73651de7a69ec9) )

	ROM_REGION( 0x2000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e30.c1", 0x0000000, 0x400000, CRC(ae1735c1) SHA1(a7a943fb088bccbd5e2c0fa34766bab8169000fa) )
	ROM_LOAD16_BYTE( "e30.c2", 0x0000001, 0x400000, CRC(344281b5) SHA1(a7de77ce07bcd87ba6348278e9c2a61e0f96a499) )
	ROM_LOAD16_BYTE( "e30.c3", 0x0800000, 0x400000, CRC(1058a648) SHA1(878384e1bb8e7666723935a6270d61d3015fe475) )
	ROM_LOAD16_BYTE( "e30.c4", 0x0800001, 0x400000, CRC(1c6ba1b0) SHA1(065f059ef412c69c1a6e7d96e0d41d4151802c95) )
	ROM_LOAD16_BYTE( "e30.c5", 0x1000000, 0x400000, CRC(73a89fb0) SHA1(6b17c878cf6e33f98f3d0779e908264a95a186ba) )
	ROM_LOAD16_BYTE( "e30.c6", 0x1000001, 0x400000, CRC(a139246a) SHA1(facc1caa4f5e4f8476df75c3f68802184072a8ee) )
	ROM_LOAD16_BYTE( "e30.c7", 0x1800000, 0x400000, CRC(ed957842) SHA1(0066baf544b87f7d99334401a93c239ce151df50) )
	ROM_LOAD16_BYTE( "e30.c8", 0x1800001, 0x400000, CRC(8c15d91b) SHA1(4b4d4fd2302c43a5c82bb849803d13d43947a695) )
ROM_END


// E31: Duck Tales intro from Raregame
ROM_START( dti )
	ROM_REGION( 0x800000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e31.p1", 0, 0x800000, CRC(f975711c) SHA1(0bce8bf92536dd18920cdc1ab66a9c42b0a96df3) )
	ROM_FILL(0x30A,1,0x70)
	ROM_FILL(0x30B,1,0x04)

	NEO_SFIX_64K( "e27.s1", CRC(63b8b25e) SHA1(1dacfaebfa68d1b2518324c2bc000f310ed8fc3f) )

	NEO_JAPAN_BIOS_AUDIO(0x2000, "e31.m1", CRC(7761d993) SHA1(b269e9878ca28faa1d36c7fa3dd8e9939714a5f4) )

	ROM_REGION( 0x90200, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e31.v1", 0, 0x90200, CRC(b40c3a5a) SHA1(fda5e4bf3af75aa70df32b21f132c41670212c52) )

	ROM_REGION( 0x2000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e31.c1", 0x0000000, 0x400000, CRC(02adabba) SHA1(7b1eafebed09dbfc1b8d9612f0ed477e25ab152d) )
	ROM_LOAD16_BYTE( "e31.c2", 0x0000001, 0x400000, CRC(00bd87ac) SHA1(cb3c02c799109fa7083110825dacf19c89372c55) )
	ROM_LOAD16_BYTE( "e31.c3", 0x0800000, 0x400000, CRC(263307c8) SHA1(5dabc76b18c02c6955abfbc5010b8fbac7d15753) )
	ROM_LOAD16_BYTE( "e31.c4", 0x0800001, 0x400000, CRC(b8330c1e) SHA1(e3ab645eb1101e561bc581e6b2cf696a0ca1e673) )
	ROM_LOAD16_BYTE( "e31.c5", 0x1000000, 0x400000, CRC(ce99fcb8) SHA1(f6222f1b0dc31e5ae5e6c7e3223aa7129b38b772) )
	ROM_LOAD16_BYTE( "e31.c6", 0x1000001, 0x400000, CRC(a6d30781) SHA1(a29e6b39169f9354a64cf64b302b9e91e0671c82) )
	ROM_LOAD16_BYTE( "e31.c7", 0x1800000, 0x400000, CRC(eda15323) SHA1(ef7291870fd30e7b04cb63e59ff45a3c0acab714) )
	ROM_LOAD16_BYTE( "e31.c8", 0x1800001, 0x400000, CRC(400fd4cd) SHA1(20cc401de5d429deb7d076535a0b42fc62c48c52) )
ROM_END

ROM_START( dti01 )
	ROM_REGION( 0x800000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e31.p1", 0, 0x800000, CRC(f975711c) SHA1(0bce8bf92536dd18920cdc1ab66a9c42b0a96df3) )
	ROM_FILL(0x30A,1,0x70)
	ROM_FILL(0x30B,1,0x04)

	NEO_SFIX_64K( "e27.s1", CRC(63b8b25e) SHA1(1dacfaebfa68d1b2518324c2bc000f310ed8fc3f) )

	NEO_JAPAN_BIOS_AUDIO(0x2000, "e31.m1", CRC(7761d993) SHA1(b269e9878ca28faa1d36c7fa3dd8e9939714a5f4) )

	ROM_REGION( 0x90200, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e31s01.v1", 0, 0x90200, CRC(24b716ee) SHA1(ec153b7f4054644a8dbeacfc1c03a464a7c47c3b) )

	ROM_REGION( 0x2000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e31.c1", 0x0000000, 0x400000, CRC(02adabba) SHA1(7b1eafebed09dbfc1b8d9612f0ed477e25ab152d) )
	ROM_LOAD16_BYTE( "e31.c2", 0x0000001, 0x400000, CRC(00bd87ac) SHA1(cb3c02c799109fa7083110825dacf19c89372c55) )
	ROM_LOAD16_BYTE( "e31.c3", 0x0800000, 0x400000, CRC(263307c8) SHA1(5dabc76b18c02c6955abfbc5010b8fbac7d15753) )
	ROM_LOAD16_BYTE( "e31.c4", 0x0800001, 0x400000, CRC(b8330c1e) SHA1(e3ab645eb1101e561bc581e6b2cf696a0ca1e673) )
	ROM_LOAD16_BYTE( "e31.c5", 0x1000000, 0x400000, CRC(ce99fcb8) SHA1(f6222f1b0dc31e5ae5e6c7e3223aa7129b38b772) )
	ROM_LOAD16_BYTE( "e31.c6", 0x1000001, 0x400000, CRC(a6d30781) SHA1(a29e6b39169f9354a64cf64b302b9e91e0671c82) )
	ROM_LOAD16_BYTE( "e31.c7", 0x1800000, 0x400000, CRC(eda15323) SHA1(ef7291870fd30e7b04cb63e59ff45a3c0acab714) )
	ROM_LOAD16_BYTE( "e31.c8", 0x1800001, 0x400000, CRC(400fd4cd) SHA1(20cc401de5d429deb7d076535a0b42fc62c48c52) )
ROM_END


// E35: Neo Rom Jukebox by CeL
ROM_START( neoromjb )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e35.p1", 0, 0x80000, CRC(fc301f3d) SHA1(e7e02963167a612e29e14cfaa53a8eb441961885) )

	NEO_SFIX_64K( "436.s1", CRC(d78bd9a0) SHA1(17a237166aede98bee27d5b52654414c8a1b071a) )

	NEO_BIOS_AUDIO_128K( "e35.m1", CRC(60bf52f5) SHA1(86fcb7693ce0c3ee97f3fd2715d3bcb575511cd7) )

	ROM_REGION( 0x80000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e35.v1", 0, 0x80000, CRC(68a2a556) SHA1(8343465cca82db43c0decea74c314f641e4bbb7a) )

	ROM_REGION( 0x10000, "sprites", ROMREGION_ERASEFF )
	// no sprites
ROM_END


// E39: Primo demo by BEY
// No sound.
ROM_START( iocero )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e39.p1", 0, 0x100000, CRC(a315fb81) SHA1(c958d78de5d83ff31c9545d54c6429c85cdbdb64) )

	NEO_SFIX_128K( "419.s1", CRC(a545b593) SHA1(09077b63595eebb7dddd55e041e7786164df0ead) )

	NEO_BIOS_AUDIO_128K( "202.m1", CRC(9c0291ea) SHA1(3fa67c62acba79be6b3a98cc1601e45569fa11ae) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e39.c1", 0, 0x100000, CRC(d68941e1) SHA1(20b70416b9b284bae576b385ddc63fe9a47cf976) )
	ROM_LOAD16_BYTE( "e39.c2", 1, 0x100000, CRC(df7e359f) SHA1(08d45350047ad9bcad17739d8b00b911b47417ee) )
ROM_END


// E40: Galaga demo by BEY
// No sound.
ROM_START( neogal1 )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e40_1.p1", 0, 0x100000, CRC(7226db5c) SHA1(d598096265286b5d32a3c6abbea8c281ee94458c) )

	NEO_SFIX( 0x2000, "e40_1.s1", CRC(90557449) SHA1(a6aac83715a5d2c7d0436c3d0b80d61459316ee7) )

	NEO_BIOS_AUDIO_128K( "202.m1", CRC(9c0291ea) SHA1(3fa67c62acba79be6b3a98cc1601e45569fa11ae) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e40_1.c1", 0, 0x100000, CRC(6de8c6f6) SHA1(51d29bab7b482a5a850af08f9939a42e7127df3b) )
	ROM_LOAD16_BYTE( "e40_1.c2", 1, 0x100000, CRC(fa5f0c1d) SHA1(8e8fb1f0314450ab9cdbd9619a9cdccdd78fea99) )
ROM_END

// No sound.
ROM_START( neogal1t )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e40_1t.p1", 0, 0x100000, CRC(01dc85fd) SHA1(7fed5c859901066e27bac777d3846e69185648e6) )

	NEO_SFIX( 0x2000, "e40_1.s1", CRC(90557449) SHA1(a6aac83715a5d2c7d0436c3d0b80d61459316ee7) )

	NEO_BIOS_AUDIO_128K( "202.m1", CRC(9c0291ea) SHA1(3fa67c62acba79be6b3a98cc1601e45569fa11ae) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e40_1t.c1", 0, 0x100000, CRC(f8221e34) SHA1(c8bb90c03213dc493bdaa36d94c713508303a275) )
	ROM_LOAD16_BYTE( "e40_1t.c2", 1, 0x100000, CRC(c30cf1fc) SHA1(774a1896fc15cdf9fddf1e1a874ea43fe4136bd6) )
ROM_END

// No sound.
ROM_START( neogal1d )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e40_1d.p1", 0, 0x100000, CRC(2c49e6ec) SHA1(69602bce2a119f644385b1cfda5ee38dbc081679) )

	NEO_SFIX_128K( "419.s1", CRC(a545b593) SHA1(09077b63595eebb7dddd55e041e7786164df0ead) )

	NEO_BIOS_AUDIO_128K( "202.m1", CRC(9c0291ea) SHA1(3fa67c62acba79be6b3a98cc1601e45569fa11ae) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e40_1.c1", 0, 0x100000, CRC(6de8c6f6) SHA1(51d29bab7b482a5a850af08f9939a42e7127df3b) )
	ROM_LOAD16_BYTE( "e40_1.c2", 1, 0x100000, CRC(fa5f0c1d) SHA1(8e8fb1f0314450ab9cdbd9619a9cdccdd78fea99) )
ROM_END

ROM_START( neogal2 )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e40_2.p1", 0, 0x100000, CRC(a6321942) SHA1(e2085c677e124708770846c2b9f1d3ba9e6a4323) )

	NEO_SFIX_128K( "419.s1", CRC(a545b593) SHA1(09077b63595eebb7dddd55e041e7786164df0ead) )

	NEO_BIOS_AUDIO_128K( "202.m1", CRC(9c0291ea) SHA1(3fa67c62acba79be6b3a98cc1601e45569fa11ae) )

	ROM_REGION( 0x80000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "202.v1", 0, 0x80000, CRC(debeb8fb) SHA1(49a3d3578c087f1a0050168571ef8d1b08c5dc05) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e40_1.c1", 0, 0x100000, CRC(6de8c6f6) SHA1(51d29bab7b482a5a850af08f9939a42e7127df3b) )
	ROM_LOAD16_BYTE( "e40_1.c2", 1, 0x100000, CRC(fa5f0c1d) SHA1(8e8fb1f0314450ab9cdbd9619a9cdccdd78fea99) )
ROM_END


// E41: NeoGeo Sound Test by BEY
// Bugs: Insert Coin causes reboot
ROM_START( neotest )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e41.p1", 0, 0x80000, CRC(2ee900b2) SHA1(4b083f4e1e502ac17e3e396d8655870dbac7fba7) )

	NEO_SFIX( 0x2000, "e40_1.s1", CRC(90557449) SHA1(a6aac83715a5d2c7d0436c3d0b80d61459316ee7) )

	NEO_BIOS_AUDIO_128K( "e41.m1", CRC(ad14cc39) SHA1(852f71ebb54c2c26795e8a2771d1638e42e0c634) )

	ROM_REGION( 0x100000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e41.v1", 0, 0x100000, CRC(c1c07bd5) SHA1(79a25211590dc1192913a7655d7f2d1682acdc97) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e40_1.c1", 0, 0x100000, CRC(6de8c6f6) SHA1(51d29bab7b482a5a850af08f9939a42e7127df3b) )
	ROM_LOAD16_BYTE( "e40_1.c2", 1, 0x100000, CRC(fa5f0c1d) SHA1(8e8fb1f0314450ab9cdbd9619a9cdccdd78fea99) )
ROM_END


// E42: Bad Apple demo by BEY
// No colours
ROM_START( badapple )
	ROM_REGION( 0x500000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD16_WORD( "e42.p1", 0x000000, 0x09e0f, CRC(c8068de3) SHA1(f240b23f5f2aed998ebcbb95680225e3e35a8051) )
	ROM_LOAD16_WORD( "e42.p2", 0x100000, 0xeeb5c, CRC(f5fe8e16) SHA1(68398a9719eb9f4e42668991384683965c5787bf) )
	ROM_LOAD16_WORD( "e42.p3", 0x200000, 0xf4764, CRC(a70f49bd) SHA1(1b8a70e0f5467ea750586e3c0cb7a6188dc482d2) )
	ROM_LOAD16_WORD( "e42.p4", 0x300000, 0xf4764, CRC(dbf6bc37) SHA1(ecfdfa79811d586ace3577ccb7bc1c535482fe84) )
	ROM_LOAD16_WORD( "e42.p5", 0x400000, 0x8122c, CRC(55ca8ba8) SHA1(899d974765d28b342d2fa0ce5e66734a09278ed0) )

	NEO_SFIX_128K( "063.s1", CRC(64a5cd66) SHA1(12cdfb27bf9ccd5a8df6ddd4628ef7cf2c6d4964) )

	NEO_BIOS_AUDIO_128K( "e42.m1", CRC(ad7f4d47) SHA1(8700ed799c013db270c5b80002c23733dfaaa534) )

	ROM_REGION( 0x300000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e42.v1", 0, 0x300000, CRC(ce9bf279) SHA1(d14133414570d30ac477c226771175fa4b54073b) )

	ROM_REGION( 0x1800000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD16_WORD( "e42.c1", 0x0000000, 0x5a3b80, CRC(5fd2d36d) SHA1(13a045627029ade7a1e0f5cdcce3bf2b92de9559) )
	ROM_LOAD16_WORD( "e42.c2", 0x0600000, 0x5bb580, CRC(5cbbc6e0) SHA1(aad04b9b7cdf7c3951006b39676ee4ee989338b0) )
	ROM_LOAD16_WORD( "e42.c3", 0x0c00000, 0x5b1200, CRC(befd5392) SHA1(49f0610b9a4e1bdbb881c2156f01631cc45915c1) )
	ROM_LOAD16_WORD( "e42.c4", 0x1200000, 0x2c7480, CRC(e4b70cf5) SHA1(af717a650dbde0c4a852f8ee87a1d55ac9349172) )
ROM_END

ROM_START( badapple01 )
	ROM_REGION( 0x900000, "maincpu", ROMREGION_ERASEFF )
	ROM_LOAD( "e42s01.p1", 0x000000, 0x00c5b0, CRC(f916d0bf) SHA1(21b7bdb47893e00ef77abca9aba831059e0d48dc) )
	ROM_LOAD( "e42s01.p2", 0x100000, 0x0c628c, CRC(6e0e218c) SHA1(f15ceae5c9fb4b268d8b1c6513a3954746ace550) )
	ROM_LOAD( "e42s01.p3", 0x200000, 0x0872cc, CRC(475877e0) SHA1(f6fa2aeab36264a544895bb49c3858286a3edde7) )
	ROM_LOAD( "e42s01.p4", 0x300000, 0x08ced4, CRC(9529aad1) SHA1(54ce5fa06e915383430b4fc2eb4b2bd8d5d0ca62) )
	ROM_LOAD( "e42s01.p5", 0x400000, 0x08ca3c, CRC(1fa70a3b) SHA1(d4f5560a38d057081fc16d7c3e673171bd194b72) )
	ROM_LOAD( "e42s01.p6", 0x500000, 0x0c99c4, CRC(7b7bc0e2) SHA1(6bd31d2e4e424ac27117b4c94273ae8cb779f17d) )
	ROM_LOAD( "e42s01.p7", 0x600000, 0x09824c, CRC(9a331574) SHA1(38454cca5e9dc003aa575b2463dd644a1f46a206) )
	ROM_LOAD( "e42s01.p8", 0x700000, 0x067d3c, CRC(473889f4) SHA1(5120a1dd1ff8fa30836ac934f08cae73616983e7) )
	ROM_LOAD( "e42s01.p9", 0x800000, 0x04b114, CRC(73424cd1) SHA1(fe48a88c10925e17e25e02d7728c80a7f72dd24f) )

	NEO_SFIX_128K( "063.s1", CRC(64a5cd66) SHA1(12cdfb27bf9ccd5a8df6ddd4628ef7cf2c6d4964) )

	NEO_BIOS_AUDIO_128K( "e42s01.m1", CRC(6432e6e8) SHA1(5cc0547320cf6ccb4c5641497d5469f867d33eee) )

	ROM_REGION( 0x400000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e42s01.v1", 0, 0x400000, CRC(77656df1) SHA1(c95a1b09ee77020c19d5ab58de4ab8dc8b94a3b4) )

	ROM_REGION( 0x2800000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD( "e42s01.c1", 0x0000000, 0x413b00, CRC(d5a0e4dc) SHA1(a3a34ba916c7df9ffdafdc25579d627784cfbdf1) )
	ROM_LOAD( "e42s01.c2", 0x0500000, 0x464d80, CRC(35da6dbc) SHA1(f5cc58620074a11363f0937f16c0eec6b6c0438e) )
	ROM_LOAD( "e42s01.c3", 0x0a00000, 0x398e80, CRC(34482b96) SHA1(a6a88e99d55a56a9e84e65e9edc68099214cdbd6) )
	ROM_LOAD( "e42s01.c4", 0x0f00000, 0x439780, CRC(95aa9237) SHA1(55a085727e3e30e40aa13e7444611226ab114b00) )
	ROM_LOAD( "e42s01.c5", 0x1400000, 0x4f0d00, CRC(4489296d) SHA1(bd32f6647179080413d196b33a72280d2a1b6694) )
	ROM_LOAD( "e42s01.c6", 0x1900000, 0x3eac00, CRC(744c9151) SHA1(503c2bdb07fe1677213368c4db1cc6acf236ca54) )
	ROM_LOAD( "e42s01.c7", 0x1e00000, 0x2a2200, CRC(1320af55) SHA1(b6ea612bd689799a36cab1f6ab6ba213ce07b3ea) )
	ROM_LOAD( "e42s01.c8", 0x2300000, 0x1cbf80, CRC(95d6d202) SHA1(2f10a548420b9d52ddd6b6698ba1fbeee6fcdfa1) )
ROM_END

ROM_START( badapple02 )
	ROM_REGION( 0x400000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e42s02.p1", 0, 0x400000, CRC(f68ade5a) SHA1(c2aa87783bc04cccb9d5df0ed74524787be1860f) )

	NEO_SFIX_128K( "e42s02.s1", CRC(bc7ebee7) SHA1(401d98fc4dbecf0281ee04718cf549cd35a80fed) )

	NEO_BIOS_AUDIO_64K( "e42s02.m1", CRC(c11e8874) SHA1(5b3316757b77e43ac5d18206bdeb90f7e8bc882a) )

	ROM_REGION( 0x500000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e42s02.v1", 0, 0x500000, CRC(3b741894) SHA1(c3e509830b53e36211823d6b912d5a2acb983ed9) )

	ROM_REGION( 0x6200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e42s02.c1", 0, 0x3100000, CRC(88ddc443) SHA1(b682f86647903c10bd7b525bb92dfd0a13499b36) )
	ROM_LOAD16_BYTE( "e42s02.c2", 1, 0x3100000, CRC(b64face4) SHA1(f7f36370c6d6f56a6b924bedbdf87a3cd572b61d) )
ROM_END


// E43: 68k Inside intro by Dekadence
// Bugs: At end, black screen. Pressing 5 will get it to run again, about halfway, before it internally crashes.
ROM_START( 68kng )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e43.p1", 0, 0x80000, CRC(b10d2cb6) SHA1(6a63f5424e3b5ae3e97fbf0e1841b8cdfd5740f2) )

	NEO_SFIX_128K( "539.s1", CRC(2e4238d1) SHA1(f556cd9afcf53c3a1128cdaa639d49fb3abfa3ed) )

	NEO_BIOS_AUDIO_64K( "e43.m1", CRC(de1963da) SHA1(f133785dfe437a2a1235f39521c6a64949cf4823) )

	ROM_REGION( 0x100000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e43.v1", 0, 0x100000, CRC(d1b3294e) SHA1(1aa1cf1951b8848a5e5a58b155656101dc51298e) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e43.c1", 0, 0x100000, CRC(d1d755d8) SHA1(7d892886db756cae59474f619a814c97d4041154) )
	ROM_LOAD16_BYTE( "e43.c2", 1, 0x100000, CRC(4d751816) SHA1(276d13a5a91e5f86f07d2cf644f898386846c435) )
ROM_END


// E44: Vaporous intro by TTE
ROM_START( vaporous )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e44.p1", 0, 0x100000, CRC(536517ca) SHA1(448cc860cb4e91e8a9ce9fcd24fe7a8b9e45c760) )

	NEO_SFIX_128K( "e44.s1", CRC(11ac8ba5) SHA1(c58496d0a2d7674b5eb6ec4809ac7c3ac8814825) )

	NEO_BIOS_AUDIO_64K( "e44.m1", CRC(1df9cbdc) SHA1(8d48cb63b7a05270e56b463539d1720f219e9003) )

	ROM_REGION( 0x800000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e44.v1", 0x000000, 0x400000, CRC(90f21f51) SHA1(302a8edbefa5a697d641cf39ce2932fa90219ed1) )
	ROM_LOAD( "e44.v2", 0x400000, 0x400000, CRC(3354e822) SHA1(0973b579f0951a905df176706157062ece512342) )

	ROM_REGION( 0x1000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e44.c1", 0, 0x800000, CRC(cd5b5b97) SHA1(6e2451343f159728869fa16879075ad741866866) )
	ROM_LOAD16_BYTE( "e44.c2", 1, 0x800000, CRC(ecbcf96f) SHA1(bc875ab87cae1146d12d77f8dd17ce9b574ed080) )
ROM_END


// E45: Transcendantal Universe demo by Bendk97
ROM_START( transuni )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e45.p1", 0, 0x100000, CRC(bc4c771a) SHA1(479ec6763d175f1e3f3243c9e6d80241b03b39fd) )

	NEO_SFIX_128K( "sfix.fix", CRC(c2ea0cfd) SHA1(fd4a618cdcdbf849374f0a50dd8efe9dbab706c3) )

	NEO_BIOS_AUDIO_64K( "e45.m1", CRC(86500dec) SHA1(14df4a9ef08103d644674405bd21da887d9fada0) )

	ROM_REGION( 0x100000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e45.v1", 0, 0x100000, CRC(11f7250f) SHA1(7003c7c59b2b0682f68c6264c2b85bcc0ccb109b) )

	ROM_REGION( 0x2000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e45.c1", 0, 0x1000000, CRC(d2541d20) SHA1(4d2d9c386321e118be2d7f9eb0cf2fde7f2fef4f) )
	ROM_LOAD16_BYTE( "e45.c2", 1, 0x1000000, CRC(ebda45f9) SHA1(6a6714722dfe6fa064a23e2a41535668d570b3f7) )
ROM_END


// E46: Kurogane 2092 demo by Bendk97
ROM_START( kurogane )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e46.p1", 0, 0x100000, CRC(9ef8ac76) SHA1(c23e4749a275d21a38da6de8404644b2f5b70f7a) )

	NEO_SFIX_128K( "sfix.fix", CRC(c2ea0cfd) SHA1(fd4a618cdcdbf849374f0a50dd8efe9dbab706c3) )

	NEO_BIOS_AUDIO_64K( "e46.m1", CRC(442ee605) SHA1(b7f6578147177fb3f7d25d9453cfe6aed7fed29b) )

	ROM_REGION( 0x100000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e46.v1", 0, 0x100000, CRC(5125a51a) SHA1(61270013e851c6883da27dedc52171cab7e9296f) )

	ROM_REGION( 0x4000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e46.c1", 0, 0x2000000, CRC(54397e84) SHA1(085a715e2d88ec8146a40471fa2a73e823b18a98) )
	ROM_LOAD16_BYTE( "e46.c2", 1, 0x2000000, CRC(d5964c04) SHA1(1bcd1e0f1217974cf588a132603079115e550dba) )
ROM_END


// E47: 3D demo by Bendk97
ROM_START( neobk3d )
	ROM_REGION( 0x400000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e47.p1", 0, 0x400000, CRC(276c8724) SHA1(cfa4a66e2d49424a23790050d760f6d4633255bc) )

	NEO_SFIX_128K( "e47.s1", CRC(bbf6d17c) SHA1(887db52aee09d59b1afecfb8b9365f87aa65b90e) )

	NEO_BIOS_AUDIO_64K( "e47.m1", CRC(5a6c4f09) SHA1(a86f912b156679b27320a0d1fe65265e79f77053) )

	ROM_REGION( 0x800000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e47.v1", 0, 0x800000, CRC(fdbad6e9) SHA1(8141aa40f3a3264b9c48f56427136390cc2c43d4) )

	ROM_REGION( 0x4000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e47.c1", 0, 0x2000000, CRC(57caa8b3) SHA1(5bcf95b167039b1aba405fc46624744b12dab5bd) )
	ROM_LOAD16_BYTE( "e47.c2", 1, 0x2000000, CRC(17fcce57) SHA1(3298707176805ecba3ac1a98b38847a0129e0d00) )
ROM_END


// E48: 3D demo free movement by Bendk97
ROM_START( neobk3f )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e48.p1", 0, 0x100000, CRC(414b14d9) SHA1(82b5b97f00922edffe12d89e42f70f67fc9c6fda) )

	NEO_SFIX_128K( "e47.s1", CRC(bbf6d17c) SHA1(887db52aee09d59b1afecfb8b9365f87aa65b90e) )

	NEO_BIOS_AUDIO_64K( "e48.m1", CRC(b687a4f9) SHA1(0177ebf4dedca108dc3c9939b1cc57c96c96b896) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e48.v1", 0, 0x200000, CRC(a4c7b553) SHA1(e6036504e7b127439af65f37be14c51faebe5c5f) )

	ROM_REGION( 0x4000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e48.c1", 0, 0x2000000, CRC(0fd93f1e) SHA1(39258ee4ef036b28093e1faffb7283b5396a0f37) )
	ROM_LOAD16_BYTE( "e48.c2", 1, 0x2000000, CRC(cf2bf5c2) SHA1(2a02dacacc00986e81f93a94e386f927729cddee) )
ROM_END


// E49: 2027 the future is now by Bendk27
ROM_START( future27 )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e49.p1", 0x000000, 0x100000, CRC(c6475a5f) SHA1(4cfc32ec3eba6fb061efe6ce87a04200e59fb33f) )
	ROM_LOAD16_WORD_SWAP( "e49.p2", 0x100000, 0x100000, CRC(79c3fd15) SHA1(89bed125bedd45c70d01c36ebf49bb65e5c2662e) )

	NEO_SFIX_128K( "e49.s1", CRC(415e4d6a) SHA1(811b51b0af3d191c8da762db7a083eaed1228b7f) )

	NEO_BIOS_AUDIO_64K( "e49.m1", CRC(a901bba6) SHA1(bd11b088b9afa4eeb7293fddfc3f714af8304bc3) )

	ROM_REGION( 0x100000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e49.v1", 0, 0x100000, CRC(85185a5f) SHA1(d24e3f2a779c4073b0bbc205379b9f11e3eee086) )

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e49.c1", 0, 0x400000, CRC(e37b7907) SHA1(0745d48addcac5412efebf83fa20402cebc3772b) )
	ROM_LOAD16_BYTE( "e49.c2", 1, 0x400000, CRC(799bb4d6) SHA1(01c1828c5474a48b4336170d9dfa41732fecf21a) )
ROM_END


// E53: Nyan Cat demo by Furrtek
// Movement keys will move nyancat around
// Bugs: Insert Coin freezes HBMAME.
ROM_START( nyan )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD( "e53.p1", 0, 0x20000, CRC(1c9e076f) SHA1(95361da308bf8f946fa218424c991ace872fd374) )

	NEO_SFIX_128K( "e53.s1", CRC(2e7f15ec) SHA1(b41ac46ca2a81cf240dc6df4a80694ecebf65202) )

	NEO_BIOS_AUDIO_128K( "e53.m1", CRC(97b9a8e0) SHA1(161a06ac0a6d33a6b337a5c6ec65345cd10472e4) )

	ROM_REGION( 0x3d400, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e53.v1", 0, 0x3d400, CRC(8870e0bb) SHA1(5f6f33c07f04bb00337cca6ee4db1cfa7beaa63e) )

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e53.c1", 0, 0x400000, CRC(71128701) SHA1(76ae8ef8f032621706cb39161f01ef7e747ceb70) )
	ROM_LOAD16_BYTE( "e53.c2", 1, 0x400000, CRC(85dcccef) SHA1(4270b11c9f9400b3b818124c96db352d94512807) )
ROM_END

ROM_START( nyan01 )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e53s01.p1", 0, 0x80000, CRC(91bbcb56) SHA1(e35906e7ecf8735a4c16d9c1463674c4f29a8b9d) )

	NEO_SFIX_128K( "e53.s1", CRC(2e7f15ec) SHA1(b41ac46ca2a81cf240dc6df4a80694ecebf65202) )

	NEO_BIOS_AUDIO_128K( "e53.m1", CRC(97b9a8e0) SHA1(161a06ac0a6d33a6b337a5c6ec65345cd10472e4) )

	ROM_REGION( 0x3d400, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e53.v1", 0, 0x3d400, CRC(8870e0bb) SHA1(5f6f33c07f04bb00337cca6ee4db1cfa7beaa63e) )

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e53.c1", 0, 0x400000, CRC(71128701) SHA1(76ae8ef8f032621706cb39161f01ef7e747ceb70) )
	ROM_LOAD16_BYTE( "e53.c2", 1, 0x400000, CRC(85dcccef) SHA1(4270b11c9f9400b3b818124c96db352d94512807) )
ROM_END


// E57: MVS Test 01 by Furrtek.
ROM_START( test01 )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e57.p1", 0, 0x80000, CRC(dd059433) SHA1(17cc7c48464d2d2a3d104f47e70a5f7cf3e19a5e) )

	NEO_SFIX_128K( "052.s1", CRC(97689804) SHA1(fa8dab3b3353d7115a0368f3fc749950c0186fbc) )

	NEO_BIOS_AUDIO_128K( "052.m1", CRC(49f17d2d) SHA1(70971fcf71ae3a6b2e26e7ade8063941fb178ae5) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "052.v1", 0, 0x200000, CRC(22c097a5) SHA1(328c4e6db0a026f54a633cff1443a3f964a8daea) )

	ROM_REGION( 0x600000, "sprites", 0 )
	ROM_LOAD16_BYTE( "052-c1.c1", 0, 0x100000, CRC(53e1c002) SHA1(2125b1be379ea7933893ffb1cd65d6c4bf8b03bd) )
	ROM_CONTINUE( 0x400000, 0x100000 )
	ROM_LOAD16_BYTE( "052-c2.c2", 1, 0x100000, CRC(776a2d1f) SHA1(bca0bac87443e9e78c623d284f6cc96cc9c9098f) )
	ROM_CONTINUE( 0x400001, 0x100000 )
ROM_END


// E58: KnackiBalls by Furrtek. Patched by Robbbert.
// Bad address alignment causes it to continually reboot, so I have patched it.
// Instruction 5019 inserted to align A1 to the next word. So, some instructions are pushed upward.
// Not sure if the result is totally correct, but at least it runs now.
// No sound.
ROM_START( knacki )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e58.p1", 0, 0x80000, CRC(56c0d270) SHA1(aebb3223e519f76e2abfa59f48626aa5e970ce4c) )
	ROM_COPY("maincpu",0x3e2, 0x3e4, 16) // move code so we can insert 5019
	ROM_FILL(0x12d, 1, 0xf4) // jump to another rts as we are overwriting this one's destination
	ROM_FILL(0x3e2, 1, 0x50) // insert 50
	ROM_FILL(0x3e3, 1, 0x19) // insert 19
	ROM_FILL(0x3e7, 1, 0xc4) // fix jump

	NEO_SFIX_128K( "052.s1", CRC(97689804) SHA1(fa8dab3b3353d7115a0368f3fc749950c0186fbc) )

	NEO_BIOS_AUDIO_128K( "e58.m1", CRC(183c234a) SHA1(366c875703ced09c460d1810aadb3cd2f2fcd067) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e58.v1", 0, 0x200000, CRC(ad1d1925) SHA1(4fa973bd8d2793ef553ea4e536193d3b89027828) )

	ROM_REGION( 0x600000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e58.c1", 0, 0x100000, CRC(71dd4d25) SHA1(682671b55375dea8f86b25031320611a8c60326e) )
	ROM_CONTINUE( 0x400000, 0x100000 )
	ROM_LOAD16_BYTE( "e58.c2", 1, 0x100000, CRC(0deccb3d) SHA1(ee9d1e5d3efcea0545a6dae8cd28b913e6f106b6) )
	ROM_CONTINUE( 0x400001, 0x100000 )
ROM_END


// E69: ADPCM-A Playback Demo by freem.
ROM_START( pcmademo )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e69.p1", 0, 0x80000, CRC(a198ce30) SHA1(17b9ad5fe5136c0425823f49a65d428c544170c5) )

	NEO_SFIX_128K( "e69.s1", CRC(c3dddf6e) SHA1(cce290e869ecbd52b7a7ed1e35c2c825450cc24c) )

	NEO_BIOS_AUDIO_128K( "e69.m1", CRC(1c667c87) SHA1(3bc2cb708aa9c4618d901da1f627ae719dee445d) )

	ROM_REGION( 0x80000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e69.v1", 0, 0x80000, CRC(e7ef9bd8) SHA1(d5de1f63189b3a18382da81f02b20af68996ad7e) )

	ROM_REGION( 0x10000, "sprites", ROMREGION_ERASEFF )
	// no sprites
ROM_END


// E70: ADPCM-B Playback Demo by freem.
// Note that these 2 old roms are buggy and should be discarded: (use only the 'v3' set)
// CRC(6d719183) SHA1(e1e064bb785823a1f20f4a931bd7961515de2a98) )
// CRC(7b8abba4) SHA1(c492c468b34f0a7d57e2abd54d6057f3e470ee27) )
ROM_START( pcmbdemo )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e70.p1", 0, 0x80000, CRC(904e90ad) SHA1(1e13a81a2e0b1926d1745288e81dc51cd1ade5ac) )

	NEO_SFIX_128K( "e70.s1", CRC(9647ff8a) SHA1(ecfaa4649d490fae1697e34cc5bbbc386ffa5ef6) )

	NEO_BIOS_AUDIO_128K( "e70.m1", CRC(df4acc0c) SHA1(9c2999312ede7a1a415fa151a9acc6c98e510bf0) )

	ROM_REGION( 0x80000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e70.v1", 0, 0x80000, CRC(baffec3e) SHA1(58ec4b684220ea558ed7dea99dfed1d24c57e662) )

	ROM_REGION( 0x10000, "sprites", ROMREGION_ERASEFF )
	// no sprites
ROM_END


// E74: Sound-Loop Demo by freem.
// Bugs: The first time 5 is pressed, the game resets. After that it has no effect.
ROM_START( snddemo )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e74.p1", 0, 0x80000, CRC(fbb26284) SHA1(80837fb870e36360f2c8c4576d1b43f3feef3ff5) )

	NEO_SFIX_128K( "e74.s1", CRC(a7a76e2a) SHA1(894194f43b0bb884cb6f392bb0c9d1284639e577) )

	NEO_BIOS_AUDIO_64K( "e74.m1", CRC(ba37ca7d) SHA1(4bb0897b74eadd7eb2782fcf2ae0a9897b9e8c8f) )

	ROM_REGION( 0x10000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e74.v1", 0, 0x10000, CRC(95101457) SHA1(81ca771f441edc01019b8c629709eccc746059ba) )

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e74.c1", 0, 0x80000, CRC(cad47785) SHA1(538c072417d849f33d1da3f61f98be4674c10762) )
	ROM_LOAD16_BYTE( "e74.c2", 1, 0x80000, CRC(c43d0953) SHA1(1ceb394b495f8a082452d50f78d2d7d8d1ec9a56) )
ROM_END


// E77: Demo that comes with DatImage, by Mega Shocked (2016-07-26)
// No sound.
ROM_START( didemo )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e77.p1", 0, 0x200000, CRC(732691f4) SHA1(40bddb4e636799f77b85a5b46fd9c90f9e125dce) )

	NEO_SFIX_MT_128K

	NEO_BIOS_AUDIO_128K( "063.m1", CRC(56675098) SHA1(90429fc40d056d480d0e2bbefbc691d9fa260fc4) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e77.c1", 0, 0x200000, CRC(af99af71) SHA1(81b723a159dc80f2b784eb6027ccece94dc8324b) )
	ROM_LOAD16_BYTE( "e77.c2", 1, 0x200000, CRC(7b17b0f2) SHA1(b11071fd4782592a375f260352a0ca0d0df2c6e5) )
ROM_END


// E78: Demo by Mega Shocked (2016-08-17)
ROM_START(akiradmo)
	ROM_REGION( 0x400000, "maincpu", 0 )
	ROM_LOAD( "e78.p1", 0x000000, 0x003188, CRC(a87fa008) SHA1(89f41671f185fd5e92237fcf82e9ed60387fafad) )
	ROM_LOAD( "e78.p2", 0x100000, 0x09edf8, CRC(16d8b6b4) SHA1(b246b380b3cca17e11ab223bf4d1aeb605663a03) )
	ROM_LOAD( "e78.p3", 0x200000, 0x074da4, CRC(94a22666) SHA1(e9cb0f159404ddcce10554753e56084fb79f2e60) )
	ROM_LOAD( "e78.p4", 0x300000, 0x076b0c, CRC(d170285c) SHA1(b19bd0de148a68de9dbd18d89417c3dd32518780) )

	NEO_SFIX_128K( "063.s1", CRC(64a5cd66) SHA1(12cdfb27bf9ccd5a8df6ddd4628ef7cf2c6d4964) )

	NEO_BIOS_AUDIO_128K( "e78.m1", CRC(37d8cb43) SHA1(b89baa6f41aefad57fb546fd1135506538ab9099) )

	ROM_REGION( 0x100000, "ymsnd:adpcma", ROMREGION_ERASEFF )
	ROM_LOAD( "e78.v1", 0, 0x100000, CRC(148c5203) SHA1(8ddbfeeac4493f6e6ed7df834fcf1f0cede42ac3) )

	ROM_REGION( 0xc00000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD( "e78.c1", 0x000000, 0x34c700, CRC(84eba506) SHA1(a771cbc5efe7b61114db6b7f776b5ab93f09b2bc) )
	ROM_LOAD( "e78.c2", 0x400000, 0x2e0400, CRC(a731451c) SHA1(aae521c38430a2797c7a60d970a0179673f05215) )
	ROM_LOAD( "e78.c3", 0x800000, 0x249a80, CRC(87b2a616) SHA1(915d5c7bf832b725a3678b3735790f503dd34f48) )
ROM_END


// E80: Tech Demo 2 by Luis Miguel Mayor
// No sound. No text. This is a beta, much earlier than the one shown on youtube.
ROM_START( ngtd2 )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e80.p1", 0, 0x100000, CRC(35131b60) SHA1(74877b4f1bdbba712b04afdf65bede1d30f846b0) )

	NEO_SFIX_64K( "e80.s1", CRC(9a246f50) SHA1(1f1358dd9c2f88d2197d6c8272ec899b7c9a524b) )

	NEO_BIOS_AUDIO_128K( "e80.m1", CRC(5ef0d5eb) SHA1(a327d6a88f3c7ccd242fceaffb3ef33a0171c215) ) // bad code

	ROM_REGION( 0x100000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e80.v1", 0, 0x100000, CRC(5ea51b63) SHA1(62126f407175cd7bf44fb5acc1df12fbc0e23df6) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e80.c1", 0, 0x100000, CRC(0ecfa2ba) SHA1(a5a7cbd3b79260f8cc99992067df315b20ae6741) )
	ROM_LOAD16_BYTE( "e80.c2", 1, 0x100000, CRC(f16b9ae8) SHA1(cb43089370a77bdd177db7eb6819ed21c994a914) )
ROM_END


// E82: Team Lernit by Vasily Familiya
// No sound. "Press A to shoot" - doesn't work.
// Supplied m1 is actually 071.s1 (yes, s1) from b2b. Used a real m1.
ROM_START( lernit )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD( "e82.p1", 0, 0xb6f1, CRC(63d5cf31) SHA1(331a65cec376b0c780ec506001b59f74cccbd5a3) )

	NEO_SFIX_128K( "e81.s1", CRC(e3ab9cde) SHA1(c438deaef29a705f5aa62116ad206ecec4bec282) )

	NEO_BIOS_AUDIO_128K( "098.m1", CRC(da4878cf) SHA1(ce13d18a4c5d01974df8542c67c4df00dbc6e7c1) )

	ROM_REGION( 0x100000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "098.v1", 0, 0x100000, CRC(6f8ccddc) SHA1(696df2d0f416c2374b0eb7c858486054688c5bca) )

	ROM_REGION( 0x100000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD( "e82.c1", 0, 0x47e80, CRC(5e85884b) SHA1(7d7ba5718cddc582f7f2ec20ed8e46e5800589a6) )
ROM_END


// E83: Everlasting Summer: Samantha by Vasily Familiya
// No sound. After the 13th screen there's bad gfx corruptions. All the text is in Russian.
// Supplied m1 is actually 071.s1 (yes, s1) from b2b. Used a real m1.
ROM_START( samantha )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD( "e83.p1", 0, 0x35651, CRC(709fc946) SHA1(b9190e74ab626a1cdae6c220767e87ad5ddaed53) )

	NEO_SFIX_128K( "e83.s1", CRC(2f6c5cff) SHA1(5c429af7b1f1204f961472ba93eee55e68c8c739) )

	NEO_BIOS_AUDIO_128K( "098.m1", CRC(da4878cf) SHA1(ce13d18a4c5d01974df8542c67c4df00dbc6e7c1) )

	ROM_REGION( 0x100000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "098.v1", 0, 0x100000, CRC(6f8ccddc) SHA1(696df2d0f416c2374b0eb7c858486054688c5bca) )

	ROM_REGION( 0x100000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD( "e83.c1", 0, 0xa7000, CRC(d302cab0) SHA1(fa558640fea8c85d7416d74a604a59169447a944) )
ROM_END


// E87: Double Dragon SpritePool Demo by Vasily Familiya
ROM_START( ddsprdmo )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD( "e87.p1", 0x000000, 0x062bf, CRC(ad865bda) SHA1(10b83b3d90094fc0a1cdec3398c406d741871bac) )
	ROM_LOAD( "e87.p2", 0x100000, 0x1e190, CRC(2decf0cf) SHA1(73a3b36edaef65ea0936dba7d2556bd06b74cb2c) )

	NEO_SFIX_128K( "e84.s1", CRC(b7070d6f) SHA1(546934c53d854347e4812bbfb014d3c58284da73) )

	NEO_BIOS_AUDIO_64K( "e87.m1", CRC(360c6863) SHA1(43d0b823859efe10e8d958dc0c32ea38e7a8096c) )

	ROM_REGION( 0x300000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e87.v1", 0x000000, 0x100000, CRC(8d9a4aa4) SHA1(52dfbcdb6015e692b5b030c3e44099d51c31d92d) )
	ROM_LOAD( "e87.v2", 0x100000, 0x100000, CRC(5a326fc1) SHA1(18034072a32bd25ee3562ce56d7685ba6db2cd8e) )
	ROM_LOAD( "e87.v3", 0x200000, 0x100000, CRC(c37bb043) SHA1(6fcfeccad763a91c07ce7e2ab8ef5efd4aa7bda9) )

	ROM_REGION( 0x100000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD( "e87.c1", 0, 0xb8d00, CRC(1f508463) SHA1(d77c758729b7792d14ddec344a96dd4a07cba023) )
ROM_END


// E90: Casanova She And She (Girl X Girl) Demo by Vasily Familiya
ROM_START( gxg )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD( "e90.p1", 0, 0x27a7e, CRC(caf04493) SHA1(6b97dfd861e05762e31c3496bbc18d014ff3d98f) )

	NEO_SFIX_128K( "e90.s1", CRC(b386f0e0) SHA1(113dd36cb710403b58b9eb860b7abc9f04ef5348) )

	NEO_BIOS_AUDIO_64K( "e90.m1", CRC(5bb91b91) SHA1(5a96d09808fe709a0bd07681c13a3be70e3fb685) )

	ROM_REGION( 0x800000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e90.v1", 0, 0x800000, CRC(61f5a37f) SHA1(870d25530898c5de5f1f93e673fc9490f594d57c) )

	ROM_REGION( 0x400000, "sprites", ROMREGION_ERASE00 )
	ROM_LOAD( "e90.c1", 0, 0x86780, CRC(e0dbb8cc) SHA1(26963461716cc45cc2fab4fa820ae292ee82afb9) )
ROM_END


// E91: SDK Demo (v1.7.0) by Eagle Software
ROM_START( sdkdemo )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "e91.p1", 0, 0x80000, CRC(bb24b668) SHA1(32e9cf74514c4776f6fcabe39e1844892e863337) )

	NEO_SFIX_128K( "e91.s1", CRC(375809b8) SHA1(8e66116eeb64654ef5617b982cd5725d084653a1) )

	NEO_BIOS_AUDIO_128K( "e91.m1", CRC(7fca1d07) SHA1(5cfd435161de15397535896dcabd34edae88eb45) )

	ROM_REGION( 0x708700, "ymsnd:adpcma", 0 )
	ROM_LOAD( "e91.v1", 0, 0x708700, CRC(bb2f8632) SHA1(eb1b4bfccda6da4aa753c8da6acba00c2296282a) )

	ROM_REGION( 0x1000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "e91.c1", 0, 0x800000, CRC(b61b6077) SHA1(f044b00d6d90ce192d5b2aac450b7bb151163ae3) )
	ROM_LOAD16_BYTE( "e91.c2", 1, 0x800000, CRC(f92e6907) SHA1(f83a9a334c7c0019faf5894e7dd22a89ad875934) )
ROM_END


// F00: Frog Feast demo by Rastersoft
// No sound
ROM_START( ffeastd )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "f00.p1", 0, 0x80000, CRC(db0417ec) SHA1(dff85b47749142b3e965b2a9b5b8857096e58464) )

	NEO_SFIX_64K( "f00.s1", CRC(29814a2c) SHA1(a7313fa1280a2a2340b1c8a0d522354d82496a68) )

	NEO_BIOS_AUDIO_64K( "407.m1", CRC(7669de64) SHA1(caa170b561df4f68000beaad41d942c66a4a10ee) )
	// v1 all FF so left out

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "f00.c1", 0, 0x100000, CRC(22a65cea) SHA1(3fb8cb92cd8d40c2b24e2b54833fde4c7dc255a4) )
	ROM_LOAD16_BYTE( "f00.c2", 1, 0x100000, CRC(63ddd657) SHA1(41fb6fdd66fcdf5fce42eb01c8a3e00e632f6347) )
ROM_END


// F03: Time's UP! demo by NGF
ROM_START( timesupd )
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "f03.p1", 0, 0x200000, CRC(be86adb1) SHA1(4b363bab51dfc43b2302956f79a0b1d5202339ac) )

	NEO_SFIX_128K( "419.s1", CRC(a545b593) SHA1(09077b63595eebb7dddd55e041e7786164df0ead) )

	NEO_BIOS_AUDIO_128K( "f03.m1", CRC(fe795d11) SHA1(53ba44f2197aa700229f18dee6513bc0c2619904) )

	ROM_REGION( 0x800000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "f03.v1", 0x000000, 0x400000, CRC(13b8f47b) SHA1(4f0384101f9f6fce8c86a27a11a2b9d43a84a154) )
	ROM_LOAD( "f03.v2", 0x400000, 0x400000, CRC(6fdd663d) SHA1(9667f11b4350285d0722c67052ff4e9a63a3409f) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "f03.c1", 0, 0x200000, CRC(c19a300a) SHA1(3ab4ec4b10583257b92f5a989434db89f8130626) )
	ROM_LOAD16_BYTE( "f03.c2", 1, 0x200000, CRC(fdb3f7ed) SHA1(dd1d69515e58e9fba8cefb1c4cd808dfea0475d9) )
ROM_END


// F07: Jump n Run Tech Demo by Blastar 2020-11
ROM_START( jumpnrund )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "f07.p1", 0, 0x80000, CRC(924f0e82) SHA1(6934e1f1ed5e54b25bff139fa57679958b0a0e4f) )

	NEO_SFIX_128K( "f07.s1", CRC(409a9f52) SHA1(23874ebee8698b240c18041eacad875237a5c585) )

	NEO_BIOS_AUDIO_64K( "f07.m1", CRC(30094ef9) SHA1(1f2b2caa7155e8b4bc9c90641d664c9d1fe2061b) )

	ROM_REGION( 0x80000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "f07.v1", 0, 0x80000, CRC(01a1a847) SHA1(6f82532101e19d9a60a495d562b4ef0836b10124) )

	ROM_REGION( 0x100000, "ymsnd:adpcmb", 0 )
	ROM_LOAD( "f07.v21", 0x00000, 0x80000, CRC(398c3d56) SHA1(f9724345908abf2abdfd1e92e29ac7307ccc46e9) )
	ROM_LOAD( "f07.v22", 0x80000, 0x80000, CRC(47aa9572) SHA1(de02801e619537ad336361eda29ee40818de6a5c) )

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "f07.c1", 0, 0x80000, CRC(0164735f) SHA1(e5049f7bc39c6dbe886b29dac59850a333a4b58b) )
	ROM_LOAD16_BYTE( "f07.c2", 1, 0x80000, CRC(38f8b27e) SHA1(d621220bacb0d8da78acb83f10bc56bf6b988db6) )
ROM_END

ROM_START( jumpnrund01 ) // 2020-12
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "f07s01.p1", 0, 0x80000, CRC(e2d0dcf3) SHA1(51864e7506f8364ec52da92cd18aef292f8aba94) )

	NEO_SFIX_128K( "f07s01.s1", CRC(acc6a2a3) SHA1(77fc4397b838a7d49e9fce8e94151bc62256c9fe) )

	NEO_BIOS_AUDIO_64K( "f07.m1", CRC(30094ef9) SHA1(1f2b2caa7155e8b4bc9c90641d664c9d1fe2061b) )

	ROM_REGION( 0x80000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "f07.v1",  0, 0x80000, CRC(01a1a847) SHA1(6f82532101e19d9a60a495d562b4ef0836b10124) )

	ROM_REGION( 0x100000, "ymsnd:adpcmb", 0 )
	ROM_LOAD( "f07.v21", 0x00000, 0x80000, CRC(398c3d56) SHA1(f9724345908abf2abdfd1e92e29ac7307ccc46e9) )
	ROM_LOAD( "f07.v22", 0x80000, 0x80000, CRC(47aa9572) SHA1(de02801e619537ad336361eda29ee40818de6a5c) )

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "f07.c1", 0, 0x80000, CRC(0164735f) SHA1(e5049f7bc39c6dbe886b29dac59850a333a4b58b) )
	ROM_LOAD16_BYTE( "f07.c2", 1, 0x80000, CRC(38f8b27e) SHA1(d621220bacb0d8da78acb83f10bc56bf6b988db6) )
ROM_END


// F08: New! Super Mario Brothers (demo of the intro screen)
ROM_START( nsmbd )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "f08.p1", 0, 0x100000, CRC(6abacc0f) SHA1(83884b5fe816a132b1a59fea36b63fa700fd44b4) )

	NEO_SFIX_128K( "419.s1", CRC(a545b593) SHA1(09077b63595eebb7dddd55e041e7786164df0ead) )

	NEO_BIOS_AUDIO_64K( "f08.m1", CRC(40d6f48d) SHA1(bad050e766d03f70008f7b5b3f1cf65ce7e85a63) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "f08.v1", 0x000000, 0x100000, CRC(d94bea55) SHA1(6e31add41ff8a30b3bc4eb06a81e6453156780aa) )
	ROM_LOAD( "f08.v2", 0x100000, 0x100000, CRC(b110df8b) SHA1(4b7a13c7de5843a669ec9bf914a48029233ba3c9) )
	// not used
	//ROM_LOAD( "496.v3", 0x200000, 0x100000, CRC(3c623679) SHA1(5fa98eacb612be496aa7937a9678398ba16f2a13) )
	//ROM_LOAD( "496.v4", 0x300000, 0x100000, CRC(fbf00c96) SHA1(4083f8efbcf748dba31f0030b82487e0ea56980b) )
	//ROM_LOAD( "496.v5", 0x400000, 0x100000, CRC(9b2031d4) SHA1(15c8f5cb26af29b8dca53f1c1c49384a1b73b820) )
	//ROM_LOAD( "496.v6", 0x500000, 0x100000, CRC(107cfc89) SHA1(c4ced7dfab24ff42c6fc2424b18cf199ba30cbfa) )
	//ROM_LOAD( "496.v7", 0x600000, 0x100000, CRC(0703b761) SHA1(7d586b69bb9578d550871eda884cd6b32d86a01f) )
	//ROM_LOAD( "496.v8", 0x700000, 0x100000, CRC(8d525588) SHA1(297871c1e8888d9adab3781fb6c2c27ecf50ca45) )
	//ROM_LOAD( "496.v9", 0x800000, 0x100000, CRC(97f073b6) SHA1(02a4cce3f0cdb9421350ee5af49af13d7dcd16c2) )

	ROM_REGION( 0x1000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "f08.c1", 0, 0x800000, CRC(81ac72e5) SHA1(e7b3a243ef826bc4833cc5d3465c03b923a72b0a) )
	ROM_LOAD16_BYTE( "f08.c2", 1, 0x800000, CRC(a94a817b) SHA1(b41caf19c9eab62ce5a448970ca0afa6082dd717) )
ROM_END


// F11: Gladmort Demo by Pixelheart
ROM_START( gladmortd )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "f11.p1", 0, 0x80000, CRC(e0ceafec) SHA1(f147fdb7c0fee02e8ae1923bf0ef3aff954588ae) )

	NEO_SFIX_128K( "f11.s1", CRC(8304be52) SHA1(fbeaee12553709e54e7f5134dfd2ff96df5fdee0) )

	NEO_BIOS_AUDIO_64K( "f11.m1", CRC(fb945087) SHA1(a2bae6907bf02c93068f9ee23409506277c8a027) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "f11.v1", 0, 0x1000000, CRC(49d60c52) SHA1(56134745ce1fef3272aa5ddfcd24e3e894d5cca9) )

	ROM_REGION( 0x2000000, "sprites", 0 )
	ROM_LOAD16_BYTE( "f11.c1", 0, 0x1000000, CRC(2c4fe4c3) SHA1(7121a8713d58bf61a88fcf075cdc9529838af6e1) )
	ROM_LOAD16_BYTE( "f11.c2", 1, 0x1000000, CRC(1bdd21bd) SHA1(13749d078525a63ac85ea2aa17b326409a4609e9) )
ROM_END

// F12: Gladmort Demo 2 by Pixelheart
ROM_START( gladmortd2 )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "f12.p1", 0, 0x100000, CRC(d7712425) SHA1(eb9c32b584a600cc67784113cd87629c3eab4e1c) )

	NEO_SFIX_128K( "f11.s1", CRC(8304be52) SHA1(fbeaee12553709e54e7f5134dfd2ff96df5fdee0) )

	NEO_BIOS_AUDIO_64K( "f12.m1", CRC(0dfddae3) SHA1(4bfa6af6874510d1da95badee1bd23d3be853461) )

	ROM_REGION( 0x1000000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "f12.v1", 0x000000, 0x400000, CRC(3b5e1408) SHA1(90cc923273d002819228cde8bdc57d76915b52f1) )
	ROM_LOAD( "f12.v2", 0x400000, 0x400000, CRC(d44f004d) SHA1(bfb652111b1d065d48833034ab0333e69af9c947) )
	ROM_LOAD( "f12.v3", 0x800000, 0x400000, CRC(e9e8de2f) SHA1(2a480f925073776308c07b6d4cc2334115bc17f2) )
	ROM_LOAD( "f12.v4", 0xc00000, 0x400000, CRC(aaf3f4e2) SHA1(9e126db19a98de4bd0c649f7a655e1e79cc236ed) )

	ROM_REGION( 0x2800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "f12.c1", 0, 0x1400000, CRC(bcb081ba) SHA1(68cdd3c2920a0fc5c52a5ba1d6e4efd0e735e11d) )
	ROM_LOAD16_BYTE( "f12.c2", 1, 0x1400000, CRC(1b927329) SHA1(4861da95ce6a9d0521bbeed3b4f06daa0750c15c) )
ROM_END


// F13: Halo Zero demo by Earok (https://earok.itch.io)
ROM_START( halozero )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "f13.p1", 0, 0x40000, CRC(472205ad) SHA1(9514c7975826b5f12607cc261e05904cb49007f3) )

	NEO_SFIX_128K( "f13.s1", CRC(9c8d137f) SHA1(78dc79de5708538cf49a4345ca6ffe5816a45f45) )

	NEO_BIOS_AUDIO( 0x8000, "f13.m1", CRC(61463826) SHA1(52a71d83357ba00b090ba0c956d180d78b6b1adf) )

	ROM_REGION( 0x20000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "f13.v1", 0, 0x20000, CRC(293cf59b) SHA1(c035d433050007f3363c5037e8599c413bc8f4f5) )

	ROM_REGION( 0x100000, "sprites", 0 )
	ROM_LOAD16_BYTE( "f13.c1", 0, 0x80000, CRC(4749a9b0) SHA1(4607ac7cd857783fef1f26960f42265e869d2d00) )
	ROM_LOAD16_BYTE( "f13.c2", 1, 0x80000, CRC(aced4adc) SHA1(c06643c62042faa006623c9b5322670248a1bf04) )
ROM_END


// F14: Shadow Gangs Zero (kick demo v2.0) by Shadow Gangs
// Bugs: If the screen suddenly goes black, you'll have to restart the game
ROM_START( sgz ) // demo
	ROM_REGION( 0x200000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "f14.p1", 0x000000, 0x100000, CRC(825d0989) SHA1(0b58b061af47df7bfe402fd8207aa7d9f76aecda) )
	ROM_LOAD16_WORD_SWAP( "f14.p2", 0x100000, 0x100000, CRC(3d1f0314) SHA1(f3699d294145910fa75a2deee822f9ecd9a53150) )

	NEO_SFIX_128K( "f14.s1", CRC(2e4238d1) SHA1(f556cd9afcf53c3a1128cdaa639d49fb3abfa3ed) )

	NEO_BIOS_AUDIO_128K( "f14.m1", CRC(11c56b34) SHA1(5c5efc07c0dea8d2d36ba449e00839379b69d889) )

	ROM_REGION( 0x200000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "f14.v1", 0, 0x200000, CRC(8928bcf2) SHA1(aa139c5bfa79f12188794c373fdc91d6cae972de) )
	// v2 included in the set is all zero, so left out

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "f14.c1", 0, 0x200000, CRC(7679fe24) SHA1(7ad065393103869c80caaac8b90ac324ef165128) )
	ROM_LOAD16_BYTE( "f14.c2", 1, 0x200000, CRC(5374cdad) SHA1(177f5a2b1e9c37b5997e7cd5175e80373a6ccdc9) )
ROM_END


// F15: Doom Geo demo by Sabino
// No sound.
// Controls: Alt = shoot; Space = Change weapon; Shift = Open door
// Bugs: Too many to count. Bad gfx. If you get a black screen, press F3 to start over.
ROM_START( doomgeo )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "f15.p1", 0, 0x80000, CRC(3fbc2d79) SHA1(591799dee2053fc1e8c95091127e5e20584eb929) )

	NEO_SFIX_128K( "f15.s1", CRC(248bc475) SHA1(c8c8da9ce21ab5ad555f9160e8b6e92f1b4f0e82) )

	NEO_BIOS_AUDIO_128K( "f15.m1", CRC(1c996f5d) SHA1(e7ef71811145628ae5eb253c45c5d999c728a8cd) )
	// v1 all zero, so left out

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "f15.c1", 0, 0x400000, CRC(70903dec) SHA1(325b58a476a08267143a8923562bb27ef0e237a1) )
	ROM_LOAD16_BYTE( "f15.c2", 1, 0x400000, CRC(90bc023a) SHA1(f82bafc5238d1fde72069f4200a0e9654a1a36bb) )
ROM_END


// F16: Free Doom
// No sound.
// This is the same as Doom Geo but with different graphics. Same issues exist.
ROM_START( freedoom )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "f16.p1", 0, 0x80000, CRC(f57478f2) SHA1(ada3a015ede437312effa13f1ab98c8ae6f61780) )

	NEO_SFIX_128K( "f16.s1", CRC(1b4ec91c) SHA1(4bc70b1fa8421571555453545f0ac340958611ce) )

	NEO_BIOS_AUDIO_128K( "f15.m1", CRC(1c996f5d) SHA1(e7ef71811145628ae5eb253c45c5d999c728a8cd) )
	// v1 all zero, so left out

	ROM_REGION( 0x800000, "sprites", 0 )
	ROM_LOAD16_BYTE( "f16.c1", 0, 0x400000, CRC(bb8e2a1b) SHA1(0181eb9a6dc5b920b7e8779d7c51db3c0845119c) )
	ROM_LOAD16_BYTE( "f16.c2", 1, 0x400000, CRC(51a2ebaa) SHA1(64636eaf67ba57c67cd358894c623df072dfac66) )
ROM_END


// F17: Midnight Wanderers 2-level demo by DomKid (Z-team)
ROM_START( midnight )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "f17.p1", 0, 0x80000, CRC(92fdb042) SHA1(535c6568fab3fca2b4c64a95d24eb5d3d9162902) )

	NEO_SFIX_128K( "f17.s1", CRC(6f97ae2e) SHA1(c25b5dc98b7eb9759698fea7be69a9e4937b9ef4) )

	NEO_BIOS_AUDIO_256K( "f17.m1", CRC(64f774ea) SHA1(49df9ac5877dcb26f08c277027e484d0f89b51c7) )

	ROM_REGION( 0xa40000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "f17.v1", 0, 0xa40000, CRC(f9506ce5) SHA1(0074040fbe6211fd9bd6dd13041c226fc24f7fc5) )

	ROM_REGION( 0x1c0000, "sprites", 0 )
	ROM_LOAD16_BYTE( "f17.c1", 0, 0xe0000, CRC(d3a28f25) SHA1(69f6cd1c2e17df466096095d1fad0f4cfc4c0713) )
	ROM_LOAD16_BYTE( "f17.c2", 1, 0xe0000, CRC(99a44023) SHA1(cae2ecc5a2d0742594a3cdf9462861e9c2f2c1eb) )
ROM_END


#if 0
// F19: Prehistoric Isle in 1930 (demo v1) by F.C Team
// Bugs: Quits after a few seconds of play then does weird stuff
ROM_START( prehislen )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "F19.p1", 0, 0x100000, CRC(6e868f53) SHA1(f0fd6eaebf340d604945d96b2fac3cbffa89c7fb) )

	NEO_SFIX_128K( "F19.s1", CRC(1489be8e) SHA1(cf3c838e3f992329cc05b06ccb9fd4b70762e9a3) )

	NEO_BIOS_AUDIO_128K( "F19.m1", CRC(ca7db0d5) SHA1(2ce1167a69d0b8a08ef9f1287a5eba2426c579a0) )

	ROM_REGION( 0x100000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "F19.v1",  0, 0x100000, CRC(851288d7) SHA1(ee81053c0796026ae78bc2b1fb98ee939a40f33b) )

	ROM_REGION( 0x1000000, "ymsnd:adpcmb", 0 )
	ROM_LOAD( "F19.v21", 0, 0x1000000, CRC(00e1785d) SHA1(39e0f42d2d20ebeca3f17b563dec3c70e39742da) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "F19.c1", 0, 0x200000, CRC(1ccfaf10) SHA1(e3be869d269135288015a378683b4e8c022eec40) )
	ROM_LOAD16_BYTE( "F19.c2", 1, 0x200000, CRC(2ac1a6b7) SHA1(d93214c3c94e48d4de83287050da78a84f553902) )
ROM_END


// F19: Prehistoric Isle in 1930 (demo v2) by F.C Team
// Bugs: Quits after a few seconds of play then does weird stuff
ROM_START( prehislen )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "F19.p1", 0, 0x100000, CRC(7334f9bd) SHA1(d2aeadaabd3c5396634cfa5f2c54c3e4473e5e60) )

	NEO_SFIX_128K( "F19.s1", CRC(1489be8e) SHA1(cf3c838e3f992329cc05b06ccb9fd4b70762e9a3) )

	NEO_BIOS_AUDIO_128K( "F19.m1", CRC(9860223a) SHA1(8e9c1287f2470f4e81d4178a1f57c9cf664461ad) )

	ROM_REGION( 0x100000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "F19.v1",  0, 0x100000, CRC(851288d7) SHA1(ee81053c0796026ae78bc2b1fb98ee939a40f33b) )

	ROM_REGION( 0x1000000, "ymsnd:adpcmb", 0 )
	ROM_LOAD( "F19.v21", 0, 0x1000000, CRC(edb79e99) SHA1(18f41f09df7882d0b39ab2343f4b373da0d22d98) )

	ROM_REGION( 0x400000, "sprites", 0 )
	ROM_LOAD16_BYTE( "F19.c1", 0, 0x200000, CRC(23c12e85) SHA1(196bbe105682f680ec9ff9cb9b078dffbf0bf3a1) )
	ROM_LOAD16_BYTE( "F19.c2", 1, 0x200000, CRC(98c519fe) SHA1(9f86421a98931d6d84283f8ac913ea3d88f48aa6) )
ROM_END
#endif

// F20: Great Giana Sisters 3-level demo by PinballArcadeDruid
ROM_START( gianan )
	ROM_REGION( 0x100000, "maincpu", 0 )
	ROM_LOAD16_WORD_SWAP( "f20.p1", 0, 0x100000, CRC(e3dee6d9) SHA1(778237eee34fe1c1c1b7110dd8548864f2d1ab08) )

	NEO_SFIX_MT_128K

	NEO_BIOS_AUDIO_128K( "f20.m1", CRC(bef5fe8a) SHA1(31ef3e59551e2384e0c891ef9b048be39f2340ab) )

	ROM_REGION( 0x400000, "ymsnd:adpcma", 0 )
	ROM_LOAD( "f20.v1", 0x000000, 0x200000, CRC(12c9523f) SHA1(97f1344cad225453c9ad990f26cfa99a1237168d) )
	ROM_LOAD( "f20.v2", 0x200000, 0x200000, CRC(5ac058d6) SHA1(a9ece1a2247bee297947e1107d744611c1c5bf55) )

	ROM_REGION( 0x200000, "sprites", 0 )
	ROM_LOAD16_BYTE( "f20.c1", 0, 0x100000, CRC(7b21c5e5) SHA1(1e5c9ff93d6fc290f914fa8d64aefe222eb21431) )
	ROM_LOAD16_BYTE( "f20.c2", 1, 0x100000, CRC(d0d575c7) SHA1(56bb92d2a28d6361e71f8963ee2cc0c3f9ed3d54) )
ROM_END


// commercial
GAME( 2022, 19yy,         neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Ichikyu Wai Wai/EKORZ/Elrayzeur", "19YY", MACHINE_SUPPORTS_SAVE )
GAME( 2022, 19yy01,       19yy,     neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Ichikyu Wai Wai/EKORZ", "19YY (early release)", MACHINE_SUPPORTS_SAVE )
GAME( 1995, adkw,         neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "pierpa86", "ADK World", MACHINE_SUPPORTS_SAVE )
GAME( 2022, cakefght,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "[ADK]/EKORZ", "Cake Fighter", MACHINE_SUPPORTS_SAVE )
GAME( 2022, cakefght1,    cakefght, neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "[ADK]/EKORZ", "Cake Fighter v1.1", MACHINE_SUPPORTS_SAVE )
GAME( 2024, cbarrel,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Neo Byte Force", "Captain Barrel", MACHINE_SUPPORTS_SAVE )
GAME( 2026, csw2,         neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "pierpa86", "Crossed Swords 2 (full CD music)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, csw2s01,      csw2,     neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "pierpa86", "Crossed Swords 2 (update)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, csw2s02,      csw2,     neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Neo-Alec", "Crossed Swords 2 (Reconstructed Cartridge Music, v2)", MACHINE_SUPPORTS_SAVE )
GAME( 1995, fr2,          neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Video Systems Co.", "Idol Mahjong Final Romance 2", MACHINE_SUPPORTS_SAVE )
GAME( 2026, fr2s03,       fr2,      neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "pierpa86", "Idol Mahjong Final Romance 2 (with music)", MACHINE_SUPPORTS_SAVE )
GAME( 2020, lhbb,         lasthope, neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Elrayzeur", "Last Hope (Blue Bullets)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, lhpb,         lasthope, neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "=LoW=", "Last Hope (Pink Bullets, hack, v1.4)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, ssrpg,        neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "NicoKlem", "Samurai Spirits RPG (3 languages, v1.2)", MACHINE_SUPPORTS_SAVE )
GAME( 2011, totc,         neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "FACE Corporation / N.C.I - Le Cortex", "Treasure of the Caribbean", MACHINE_SUPPORTS_SAVE )
GAME( 2023, yoyoshkn,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Dr Ludos", "Yo-Yo Shuriken", MACHINE_SUPPORTS_SAVE )
GAME( 2009, zintrick05,   zintrckb, neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Yumeji", "ZinTricK (Enable hidden characters)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, zintrick07,   zintrckb, neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "pierpa86", "ZinTricK (Music tracks)", MACHINE_SUPPORTS_SAVE )

// ports
GAME( 2026, altbeastn,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "ShinobiZ", "Altered Beast (Neo-Geo port, v1.3)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, atetrisn,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "ShinobiZ", "Atari Tetris (Neo-Geo port, v1.0)", MACHINE_SUPPORTS_SAVE )
GAME( 2023, amazonn,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT270, "iq_132", "Soldier Girl Amazon (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2021, cabaln,       neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "iq_132", "Cabal (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2021, cabaln01,     cabaln,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "iq_132", "Cabal (Neo-Geo port, sprite fix)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, cabaln02,     cabaln,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "pierpa86", "Cabal (Neo-Geo port, more sprite fixes)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, cninjan,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bendk97", "Caveman Ninja (Neo-Geo port, v1.0.4)", MACHINE_SUPPORTS_SAVE )
GAME( 2000, columnsn,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Jeff Kurtz", "Columns (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2000, columnsncd,   columnsn, neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Jeff Kurtz", "Columns (CD conversion)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, cosmogngn,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bendk97", "Cosmo Gang the video (Neo-Geo port, v1.2.3)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, crs68k,       neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Todd Gill", "Neo Cho Ren Sha 68k (Neo-Geo port, v1)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, dbzbr,        neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Denymetanol", "Dragon Ball Z L'Appel du Destin (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, dinon,        neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Teo Tormo", "Cadillacs and Dinosaurs (Neo-Geo port, test-47)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, dlairn,       neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bendk97", "Dragon's Lair (Neo-Geo port, v0.2.2)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, fantzonen,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Halebop17", "Fantasy Zone (Neo-Geo port, beta-3)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, ffightn,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Vendza", "Final Fight Neo (beta-1.0.9)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, fixfelix,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT270, "Zanac79", "Fix-it Felix Jr (Neo-Geo port, 2026-11-23)", MACHINE_SUPPORTS_SAVE )
GAME( 2025, foodfn,       neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "iq_132", "Food Fight (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, gaidenn,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bendk97", "Ninja Gaiden/Shadow Warriors (Neo-Geo port, v1.0.7)", MACHINE_SUPPORTS_SAVE )
GAME( 2023, galaxiann,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT270, "tcdev", "Galaxians (beta 1, 2023-05-31)", MACHINE_SUPPORTS_SAVE )
GAME( 2023, galaxiann2,   galaxiann,neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT270, "tcdev", "Galaxians (beta 2, 2023-06-23)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, galpanicn,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Format-c", "Gals Panic (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, gianan,       neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "PinballArcadeDruid", "Great Giana Sisters Remake (3-levels)", MACHINE_SUPPORTS_SAVE )
GAME( 2025, goldaxen,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "H0ffman", "Golden Axe (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, hangonn,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "ShinobiZ", "Hang On (Neo-Geo port, v2.1)", MACHINE_SUPPORTS_SAVE )
GAME( 2022, horekidb3,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT270, "iq_132", "Kid no Hore Hore Daisakusen (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2025, inthuntn,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Balek Corp / Neo Byte Force", "In the Hunt demo (2025-05-18)", MACHINE_SUPPORTS_SAVE )
GAME( 2025, karnovn,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "iq_132", "Karnov (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, knightsn,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bendk97", "Knights of the Round (Neo-Geo port, v1.1.7)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, kodn,         neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Teo Tormo", "King of Dragons, the (Neo-Geo port, beta 16)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, ladykilln,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT90, "Halebop17", "Lady Killer (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, lohtn,        neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Nicoklem", "Legend of Hero Tonma (Neo-Geo port, v1.1)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, lstalker,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Halebop17", "Land Stalker (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, mwiv,         neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Halebop17", "Monster World IV (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, mysticrin,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bendk97", "Mystic Riders (Neo-Geo port, v2.2.0)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, nbajamn,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bendk97", "NBA Jam (Neo-Geo port, v0.2.10)", MACHINE_SUPPORTS_SAVE )
GAME( 2020, nblktiger,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "OzzyOuzo", "Neo Black Tiger", MACHINE_IS_INCOMPLETE | MACHINE_SUPPORTS_SAVE )
GAME( 2026, outrunn,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bendk97", "Out Run (Neo-Geo port, v3.0.5)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, paprium,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Happy-Ferret", "Paprium Vertical Slice (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, parodiusn,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Halebop17", "Parodius (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, polepos2n,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bendk97", "Pole Position II (Neo-Geo port, v1.0.2)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, pp2dx,        polepos2n,neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bendk97", "Pole Position II Deluxe (Neo-Geo port, v3.2.0)", MACHINE_SUPPORTS_SAVE )
//GAME( 2026, prehislen,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "F.C Team", "Prehistoric Isle in 1930 (Neo-Geo port, demo-v2)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, psychosn,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bendk97", "Psycho Soldier (Neo-Geo port, v1.0.2)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, pulirulan,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bendk97", "PuLiRuLa (Neo-Geo port, v1.0.0)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, rastann,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bendk97", "Rastan (Neo-Geo port, v1.0.11)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, robocopn,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Teo Tormo", "Robocop (Neo-Geo port, v13)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, rtypeleon,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Nicoklem", "R-Type Leo (Neo-Geo port, v1.0)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, rtypen,       neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bendk97", "R-Type (Neo-Geo port, v1.4.10)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, salamandn,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Saebaryo", "Salamander (Neo-Geo port, 2026-12-13)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, shdancern,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "ShinobiZ", "Shadow Dancer (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, smbn,         neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Sabino", "Super Mario Bros.", MACHINE_SUPPORTS_SAVE )
GAME( 2026, snowbrosn,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bendk97", "Snow Bros (Neo-Geo port, v1.4.4)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sotbn,        neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bendk97", "Shadow of the Beast (Neo-Geo port, v1.0.6)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, ssodan,       neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bendk97", "Sword of Sodan (Neo-Geo port, beta-0.5)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, ssridersn,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bendk97", "Sunset Riders (Neo-Geo port, v1.7.2)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, starbladn,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bendk97", "Star Blade (Neo-Geo port, v1.0.0)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, tgmn,         neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Wovou", "Tetris the Grandmaster (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, thunderxn,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Saebaryo", "Thunder Cross (Neo-Geo port, 2026-12-12)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, tmntn,        neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Arcade Perfect Ports", "Teenage Mutant Ninja Turtles (Neo-Geo port, v1.2)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, tumblepn,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bendk97", "Tumble Pop (Neo-Geo port, v1.0.2)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, vendettan,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Arcade Perfect Ports", "Vendetta (Neo-Geo port, v1.0)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, vssmbn,       smbn,     neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Sabino", "VS. Super Mario Bros.", MACHINE_SUPPORTS_SAVE )
GAME( 2026, wboyn,        neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "ShinobiZ", "Wonder Boy (Neo-Geo port, v1.0)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, wrallyn,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Arkretro", "World Rally (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2023, xeviousn,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT270, "tcdev", "Xevious (Neo-Geo port, beta 1, 2023-03-07)", MACHINE_SUPPORTS_SAVE )
GAME( 2025, xeviousn01,   xeviousn, neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT270, "Zeroco", "Zetsu Xevious (beta 1)", MACHINE_SUPPORTS_SAVE )
GAME( 2025, xeviousn02,   xeviousn, neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT270, "Zeroco", "Zetsu Xevious (beta 2)", MACHINE_SUPPORTS_SAVE )
GAME( 2025, xeviousn03,   xeviousn, neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT270, "Zeroco", "Zetsu Xevious (beta 3)", MACHINE_SUPPORTS_SAVE )
GAME( 2025, xeviousn04,   xeviousn, neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT270, "Zeroco", "Zetsu Xevious (beta 4)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, xeviousn05,   xeviousn, neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT270, "pierpa86", "Xevious (Neo-Geo port, gfx fix)", MACHINE_SUPPORTS_SAVE )

// homebrew
GAME( 2026, 1stdef,       neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "TSS Homebrew Studios", "1st Defence: The Last Upgrade", MACHINE_SUPPORTS_SAVE )
GAME( 2023, 68kng,        neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Dekadence", "68k Inside intro", MACHINE_SUPPORTS_SAVE )
GAME( 2026, 7wonders,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Eagle Software", "Seven Wonders Puzzles (v1.0.2)", MACHINE_SUPPORTS_SAVE )
GAME( 2022, 240ptest,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Dasutin/Artemio", "240p Test Suite v0.95", MACHINE_SUPPORTS_SAVE )
GAME( 2023, 240ptest01,   neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Dasutin/Artemio", "240p Test Suite v1.0", MACHINE_SUPPORTS_SAVE )
GAME( 2021, abyssal,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Kako Eimon", "Abyssal Infants", MACHINE_SUPPORTS_SAVE )
GAME( 2021, abyssal01,    abyssal,  neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Kako Eimon", "Abyssal Infants (newer version)", MACHINE_SUPPORTS_SAVE )
GAME( 2016, akiradmo,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "HP Man", "Akira Demo", MACHINE_SUPPORTS_SAVE )
GAME( 2026, another,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bendk97", "Another World (Neo-Geo port, v1.0.3)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, arena2,       neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Delarfab", "Arena 2", MACHINE_SUPPORTS_SAVE )
GAME( 2026, asteborg,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Neofid Studio", "Demons of Asteborg DX (demo)", MACHINE_SUPPORTS_SAVE )
GAME( 2017, badapple,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "BEY", "Bad Apple demo (v1)", MACHINE_SUPPORTS_SAVE )
GAME( 2017, badapple01,   badapple, neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "BEY", "Bad Apple demo (v2)", MACHINE_SUPPORTS_SAVE )
GAME( 2017, badapple02,   badapple, neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "HP Man", "Bad Apple demo (Giga Power Edition)", MACHINE_SUPPORTS_SAVE )
GAME( 2025, baddudesn,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "La Casa De Ruivo / Neo Byte Force", "Bad Dudes vs Dragonninja Burger Edition demo (2025-06-28)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, bajatour,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Greg C Martin", "Baja Outrun: Baja Tour", MACHINE_SUPPORTS_SAVE )
GAME( 2025, bbb2d1,       neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Pixelheart", "Bang Bang Busters 2 (demo 1)", MACHINE_SUPPORTS_SAVE )
GAME( 2025, bbb2d2,       neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Pixelheart", "Bang Bang Busters 2 (demo 2)", MACHINE_SUPPORTS_SAVE )
GAME( 2002, beast,        neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Jeff Kurtz", "Shadow of the Beast (Neo-Geo Demo)", MACHINE_IMPERFECT_GRAPHICS | MACHINE_SUPPORTS_SAVE )
GAME( 2026, blueandr,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Kaiju Wasp", "Blue and Red Fight the Robots v1.7", MACHINE_SUPPORTS_SAVE )
GAME( 2020, bonusstage,   neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Totologic", "Bonus Stage", MACHINE_SUPPORTS_SAVE )
GAME( 2025, bpanicdx,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Blastar", "Block Panic DX (2025-01-01)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, bubbleopen,   neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Neslou", "Bubble Open (demo 1)", MACHINE_SUPPORTS_SAVE )
GAME( 2019, caravan,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Fullset", "Project Neon Caravan Edition (Prealpha 0.4.19)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, centuryxi,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Eagle Software", "Century XI: The Road to 2030 (v4.0.0)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, cheshire,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Happy-Ferret", "Cheshire 4 Console (demo, v0.1)", MACHINE_SUPPORTS_SAVE )
GAME( 2006, cnbe,         neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Blastar", "Codename: Blut Engel (2006-01-19)", MACHINE_SUPPORTS_SAVE )
GAME( 2018, cnbe2018,     cnbe,     neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Blastar", "Codename: Blut Engel (2018-09-05)", MACHINE_SUPPORTS_SAVE )
GAME( 2009, cndi,         neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "[Raregame]", "Chip n Dale (Intro demo v1)", MACHINE_SUPPORTS_SAVE )
GAME( 2009, cndi01,       cndi,     neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "[Raregame]", "Chip n Dale (Intro demo v2)", MACHINE_SUPPORTS_SAVE )
GAME( 2013, cphd,         neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Le Cortex", "Crouching Pony Hidden Dragon Demo", MACHINE_SUPPORTS_SAVE )
GAME( 2023, cyborg,       neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Neo Byte Force", "Cyborg Force", MACHINE_SUPPORTS_SAVE )
GAME( 2023, cyborg01,     cyborg,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Neo Byte Force", "Cyborg Force (patched)", MACHINE_SUPPORTS_SAVE )
GAME( 2018, ddsprdmo,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Vasily Familiya", "Double Dragon SpritePool demo", MACHINE_IS_INCOMPLETE | MACHINE_SUPPORTS_SAVE )
GAME( 2016, didemo,       neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Mega Shocked", "DatImage demo", MACHINE_SUPPORTS_SAVE )
GAME( 2026, doomgeo,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Sabino", "Doom Geo demo", MACHINE_SUPPORTS_SAVE )
GAME( 2025, doubled1,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "La Casa De Ruivo / Neo Byte Force", "Double Dragon One demo (2025-09-16)", MACHINE_SUPPORTS_SAVE )
GAME( 2009, dti,          neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "[Raregame]", "Duck Tales (Intro demo v1)", MACHINE_SUPPORTS_SAVE )
GAME( 2009, dti01,        dti,      neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "[Raregame]", "Duck Tales (Intro demo v2)", MACHINE_SUPPORTS_SAVE )
GAME( 2009, dwi,          neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "[Raregame]", "DarkWing Duck (Intro demo v1)", MACHINE_SUPPORTS_SAVE )
GAME( 2009, dwi01,        dwi,      neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "[Raregame]", "DarkWing Duck (Intro demo v2)", MACHINE_SUPPORTS_SAVE )
GAME( 2006, ffeast,       neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Rastersoft", "Frog Feast (Neo-Geo)", MACHINE_SUPPORTS_SAVE )
GAME( 2005, ffeastd,      ffeast,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Rastersoft", "Frog Feast demo", MACHINE_SUPPORTS_SAVE )
GAME( 2023, flapchck,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Blastar", "Flappy Chicken (2023-04-30)", MACHINE_SUPPORTS_SAVE )
GAME( 2024, freedoom,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Sabino", "Freedoom demo (v0.13.0)", MACHINE_SUPPORTS_SAVE )
GAME( 2027, future27,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bendk97", "2027 the future is now demo (v0.1.0)", MACHINE_SUPPORTS_SAVE )
GAME( 2009, gbi,          neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "[Raregame]", "GhostBusters (Intro demo)", MACHINE_SUPPORTS_SAVE )
GAME( 2024, gladmort,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Pixelheart / ChipsOnSteroids", "Gladmort", MACHINE_SUPPORTS_SAVE )
GAME( 2026, gladmortcm,   neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Pixelheart / ChipsOnSteroids", "Gladmort (Caravan Mode)", MACHINE_SUPPORTS_SAVE )
GAME( 2024, gladmortd,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Pixelheart", "Gladmort (Demo)", MACHINE_SUPPORTS_SAVE )
GAME( 2024, gladmortd2,   gladmortd,neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Pixelheart", "Gladmort (Demo 2)", MACHINE_SUPPORTS_SAVE )
GAME( 2019, grime,        neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "ChibiAkumas", "Grime 68000", MACHINE_SUPPORTS_SAVE )
GAME( 2026, grime01,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Stuey", "Grime 68000 (alternate roms)", MACHINE_SUPPORTS_SAVE )
GAME( 2020, gxg,          neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Vasily Familiya", "Casanova She And She demo", MACHINE_SUPPORTS_SAVE )
GAME( 2025, halozero,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Earok", "Halo Zero demo", MACHINE_IS_INCOMPLETE | MACHINE_SUPPORTS_SAVE )
GAME( 2021, hypernoid,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "M.Priewe", "Hypernoid (2021-11-28)", MACHINE_SUPPORTS_SAVE )
GAME( 2021, hypernoid01,  neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "M.Priewe", "Hypernoid (2022-02-24)", MACHINE_SUPPORTS_SAVE )
GAME( 2013, iocero,       neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "iocerom", "Primo Demo", MACHINE_SUPPORTS_SAVE )
GAME( 2026, jimpower,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Nicoklem", "Jim Power (Neo-Geo port, v1.1)", MACHINE_SUPPORTS_SAVE )
GAME( 2020, jumpnrund,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Blastar", "Jump n Run Tech Demo (Nov 2020)", MACHINE_SUPPORTS_SAVE )
GAME( 2020, jumpnrund01,  neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Blastar", "Jump n Run Tech Demo (Dez 2020)", MACHINE_SUPPORTS_SAVE )
GAME( 2025, jurl,         neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Tonsomo Entertainment", "Jurl (2025-06-14)", MACHINE_SUPPORTS_SAVE )
GAME( 2014, knightsch,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Neobitz", "Knight's Chance", MACHINE_SUPPORTS_SAVE )
GAME( 2026, kurogane,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bendk97", "Kurogane 2092 demo (v0.1.2)", MACHINE_SUPPORTS_SAVE )
GAME( 2018, lernit,       neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Vasily Familiya", "Team Lernit", MACHINE_IS_INCOMPLETE | MACHINE_SUPPORTS_SAVE )
GAME( 2021, looptris,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Blastar", "Looptris (2021-12-26)", MACHINE_SUPPORTS_SAVE )
GAME( 2022, looptrsp,     looptris, neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Blastar", "Looptris Plus (2022-12-24)", MACHINE_SUPPORTS_SAVE )
GAME( 2005, ltorb,        neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Blastar", "Jonas Indiana and The Lost Temple of RA (beta, 2005-07-17)", MACHINE_SUPPORTS_SAVE )
GAME( 2009, knacki,       neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Furrtek", "KnackiBalls", MACHINE_SUPPORTS_SAVE )
GAME( 2026, mahjongd,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Eagle Software", "Mahjong Demo (v1.0.1)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, maiya,        neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Eagle Software", "Maiya Super Nature Girl (v4.1.0)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, maiyaluna,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Eagle Software", "Maiya & Luna (v2.0.2)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, midnight,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Z-team", "Midnight Wanderers 2-level demo (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2021, ndo_a_td,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Blastar", "Neo Driftout Tech Demo", MACHINE_SUPPORTS_SAVE )
GAME( 2004, neo2500,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Blastar", "Neo 2500 Demo", MACHINE_SUPPORTS_SAVE )
GAME( 2021, neo2048,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Nicole Branagan", "Neo 2048", MACHINE_SUPPORTS_SAVE )
GAME( 2012, neo3d,        neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Oxygene", "Neo 3D Demo", MACHINE_SUPPORTS_SAVE )
GAME( 2026, neobk3d,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bendk97", "3D engine demo (v0.2.0)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, neobk3f,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bendk97", "3D engine demo free movement (v0.7.0)", MACHINE_SUPPORTS_SAVE )
GAME( 2004, neocstlv,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "BarfHappy", "Neo Castlevania Demo", MACHINE_IS_INCOMPLETE | MACHINE_SUPPORTS_SAVE )
GAME( 2003, neodemo,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Charles Doty", "Demo - NeoGeo", MACHINE_SUPPORTS_SAVE )
GAME( 2013, neogal1,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Cristiano Bei", "NeoGeo Galaga Demo R001", MACHINE_SUPPORTS_SAVE )
GAME( 2013, neogal1d,     neogal1,  neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Cristiano Bei", "NeoGeo Galaga Demo R001 (debug)", MACHINE_SUPPORTS_SAVE )
GAME( 2013, neogal1t,     neogal1,  neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Cristiano Bei", "NeoGeo Galaga Demo R001 (text)", MACHINE_SUPPORTS_SAVE )
GAME( 2013, neogal2,      neogal1,  neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Cristiano Bei", "NeoGeo Galaga Demo R002", MACHINE_SUPPORTS_SAVE )
GAME( 2002, neonopon,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Blastar", "Neo No Panepon (V.0.2, 2002-10-05)", MACHINE_IMPERFECT_GRAPHICS | MACHINE_SUPPORTS_SAVE )
GAME( 2010, neopang,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "CeL", "Neo Pang", MACHINE_SUPPORTS_SAVE )
GAME( 2004, neopl,        neogeo,   neogeo,          neogeo,  neogeo_state, init_cdc,      ROT0, "Blastar", "Neo Puzzle League (from CD)", MACHINE_SUPPORTS_SAVE )
GAME( 2002, neopong,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Neodev", "Neo Pong (v1.1)", MACHINE_IMPERFECT_GRAPHICS | MACHINE_SUPPORTS_SAVE )
GAME( 2002, neopong01,    neopong,  no_watchdog,     neogeo,  neogeo_state, init_neogeo,   ROT0, "Neodev", "Neo Pong (v1.0)", MACHINE_IMPERFECT_GRAPHICS | MACHINE_SUPPORTS_SAVE )
GAME( 2010, neoromjb,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "CeL", "Neo Rom Jukebox", MACHINE_SUPPORTS_SAVE )
GAME( 2013, neotest,      neogal1,  neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "BEY", "NeoGeo Sound Test", MACHINE_SUPPORTS_SAVE )
GAME( 2012, neothund,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Sebastian Mihai", "Neo Thunder", MACHINE_SUPPORTS_SAVE )
GAME( 2019, neotrisd1,    neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Totologic", "Neotris Demo 1", MACHINE_SUPPORTS_SAVE )
GAME( 2020, neotrisd2,    neotrisd1,neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Totologic", "Neotris Demo 2", MACHINE_SUPPORTS_SAVE )
GAME( 2020, neotrisd3,    neotrisd1,neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Totologic", "Neotris Demo 3", MACHINE_SUPPORTS_SAVE )
GAME( 2021, ng4ptest,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Blastar", "4 Player Multitab Test (from CD)", MACHINE_SUPPORTS_SAVE )
GAME( 2022, ng4psyschk,   neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Ichikyu Wai Wai/EKORZ", "MVS 4P Key System Check", MACHINE_SUPPORTS_SAVE )
GAME( 2006, ngem2k,       neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Blastar", "NGEM2K (Beta, 2006-01-18)", MACHINE_SUPPORTS_SAVE )
GAME( 2012, ngftdemo,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "CeL", "NGF Transparency Demo", MACHINE_SUPPORTS_SAVE )
GAME( 2014, ngmontst,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "M.Priewe", "NeoGeo Monitor Test v1.0", MACHINE_SUPPORTS_SAVE )
GAME( 2022, ngmontst03,   neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "M.Priewe", "NeoGeo Monitor Test v1.3", MACHINE_SUPPORTS_SAVE )
GAME( 2016, ngtd2,        neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Luis Miguel Mayor", "NeoGeo Tech Demo 2", MACHINE_SUPPORTS_SAVE )
GAME( 2008, ngtetris,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Crim/Stephen", "NeoGeo 2-Player Tetris", MACHINE_SUPPORTS_SAVE )
GAME( 2018, ngym2610,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Blastar", "NeoGeo YM2610 Test", MACHINE_SUPPORTS_SAVE )
GAME( 2026, nosignal,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Eagle Software", "No Signal Z Alpha (v3.0.1)", MACHINE_SUPPORTS_SAVE )
GAME( 2020, nsmb,         neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "OzzyOuzo", "New! Super Mario Bros.", MACHINE_SUPPORTS_SAVE )
GAME( 2020, nsmbd,        neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "OzzyOuzo", "New! Super Mario Bros Demo Screen", MACHINE_SUPPORTS_SAVE )
GAME( 2011, nyan,         neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Furrtek", "Nyan Cat demo (v1)", MACHINE_SUPPORTS_SAVE )
GAME( 2011, nyan01,       nyan,     neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Furrtek", "Nyan Cat demo (v2)", MACHINE_SUPPORTS_SAVE )
GAME( 2015, pcmademo,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Freem", "ADPCM-A Playback Demo", MACHINE_SUPPORTS_SAVE )
GAME( 2015, pcmbdemo,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Freem", "ADPCM-B Playback Demo", MACHINE_SUPPORTS_SAVE )
GAME( 2026, perfectf,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Towea Studio", "Perfect Fighter, the (demo v7)", MACHINE_SUPPORTS_SAVE )
GAME( 2003, poknight,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Jeff Kurtz", "Poker Night", MACHINE_SUPPORTS_SAVE )
GAME( 2003, poknight01,   poknight, neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Jeff Kurtz", "Poker Night (CD)", MACHINE_SUPPORTS_SAVE )
GAME( 2003, poknight02,   poknight, neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Jeff Kurtz", "Poker Night (French)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, projectz,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Nasprich", "Project Z (v1.0)", MACHINE_SUPPORTS_SAVE )
GAME( 2009, rci,          neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "[Raregame]", "Robocop (Intro demo)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, rickdx,       neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Z-team", "Rick Dangerous DX", MACHINE_SUPPORTS_SAVE )
GAME( 2018, samantha,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Vasily Familiya", "Everlasting Summer: Samantha demo", MACHINE_IS_INCOMPLETE | MACHINE_SUPPORTS_SAVE )
GAME( 2012, santabll,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "M.Priewe", "Santaball", MACHINE_SUPPORTS_SAVE )
GAME( 2026, sdkdemo,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Eagle Software", "SDK Demo (v1.7.0)", MACHINE_SUPPORTS_SAVE )
GAME( 2018, seafight,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "kl3mousse", "Sea Fighter 0.01.009", MACHINE_SUPPORTS_SAVE )
GAME( 2026, seraph,       neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Nasprich", "Seraph Zero", MACHINE_SUPPORTS_SAVE )
GAME( 2025, sgz,          neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Shadow Gangs", "Shadow Gangs Zero (kick demo v2.0)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, shadowlf,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Eagle Software", "Shadow League Fighting (v3.3.2)", MACHINE_SUPPORTS_SAVE )
GAME( 2025, shinobin,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "H0ffman", "Shinobi v1.0 (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2025, shinobin1,    shinobin, neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "H0ffman", "Shinobi v1.1 (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2025, shinobint,    shinobin, neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "H0ffman", "Shinobi Test (Neo-Geo port)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, skylance,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Eagle Software", "Sky Lance (v2.1.1)", MACHINE_SUPPORTS_SAVE )
GAME( 2009, smi,          neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "[Raregame]", "Spiderman (Intro demo)", MACHINE_SUPPORTS_SAVE )
GAME( 2015, snddemo,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Freem", "Sound-Loop Demo", MACHINE_SUPPORTS_SAVE )
GAME( 2025, spkick,       neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Kakoeimon", "Super Power Kick (beta 1)", MACHINE_SUPPORTS_SAVE )
GAME( 2025, spkick2,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Kakoeimon", "Super Power Kick (beta 2)", MACHINE_SUPPORTS_SAVE )
GAME( 2000, syscheck,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Blastar", "Neo System Check (ver 1.0b)", MACHINE_SUPPORTS_SAVE )
GAME( 2022, teot,         neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "OzzyOuzo", "The Eye of Typhoon (Tsunami Edition, beta 7, 2022-07-31)", MACHINE_SUPPORTS_SAVE )
GAME( 2000, test01,       neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Furrtek", "MVS Test 01", MACHINE_SUPPORTS_SAVE )
GAME( 2012, timesup,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "NGF Dev. Inc", "Time's Up!", MACHINE_SUPPORTS_SAVE )
GAME( 2012, timesupd,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "NGF Dev. Inc", "Time's Up! (Demo)", MACHINE_SUPPORTS_SAVE )
GAME( 2009, tmnti,        neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "[Raregame]", "Teenage Mutant Ninja Turtles (Intro demo v1)", MACHINE_SUPPORTS_SAVE )
GAME( 2009, tmnti01,      tmnti,    neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "[Raregame]", "Teenage Mutant Ninja Turtles (Intro demo v2)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, transuni,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bendk97", "Transcendantal Universe demo (v1.0.1)", MACHINE_SUPPORTS_SAVE )
GAME( 2015, twister,      neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Blastar", "Twister in a mirror intro", MACHINE_SUPPORTS_SAVE )
GAME( 2025, vaporous,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "TTE", "Vaporous intro", MACHINE_SUPPORTS_SAVE )
GAME( 2026, veilriot,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "TSS Homebrew Studios", "Veil Riot", MACHINE_SUPPORTS_SAVE )
GAME( 2026, violentv,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Balek Corp", "Violent Vengeance: the universe hero (beta 3.28, 2026-02-01)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, warriorm,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Nicoklem", "Warrior Man (v6)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, wolf3d,       neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Thibaut Lion", "Wolfenstein-3D (Neo-Geo port, v1.2.1)", MACHINE_NOT_WORKING | MACHINE_IMPERFECT_GRAPHICS | MACHINE_SUPPORTS_SAVE )
GAME( 2025, wrldracr,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Blastar", "World Racer (2025-11-14)", MACHINE_SUPPORTS_SAVE )
GAME( 2025, wrldracr01,   wrldracr, neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Blastar", "World Racer (2025-12-12)", MACHINE_SUPPORTS_SAVE )
GAME( 2025, wrldracr02,   wrldracr, neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Blastar", "World Racer (2025-12-26)", MACHINE_SUPPORTS_SAVE )
GAME( 2026, x99gp,        neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Format-c", "X-99GP v0.1", MACHINE_SUPPORTS_SAVE )
GAME( 2019, xeno,         neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Bitmap Bureau", "Xeno Crisis v1.0.0", MACHINE_SUPPORTS_SAVE )
GAME( 2016, xmas2017,     neogeo,   neogeo,          neogeo,  neogeo_state, init_neogeo,   ROT0, "Blastar", "Xmas/Happy New Year 2017 demo", MACHINE_SUPPORTS_SAVE )



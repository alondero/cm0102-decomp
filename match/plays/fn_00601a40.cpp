#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 data_folder[];  // g_00987da0
extern "C" u8 binary_read_mode[];  // g_0098f928
extern "C" s32 current_language;  // g_009b5984
extern "C" u8 language_names_file[];  // g_009b632c
extern "C" s32 COLOUR_BLACK;  // g_009cf178
extern "C" s32 COLOUR_WHITE;  // g_009cf17c
extern "C" s32 COLOUR_GREY_1;  // g_009cf180
extern "C" s32 COLOUR_GREY_2;  // g_009cf184
extern "C" s32 COLOUR_GREY_3;  // g_009cf188
extern "C" s32 COLOUR_RED_1;  // g_009cf18c
extern "C" s32 COLOUR_RED_2;  // g_009cf190
extern "C" s32 COLOUR_RED_3;  // g_009cf194
extern "C" s32 COLOUR_RED_4;  // g_009cf198
extern "C" s32 COLOUR_ORANGE_1;  // g_009cf19c
extern "C" s32 COLOUR_ORANGE_2;  // g_009cf1a0
extern "C" s32 COLOUR_YELLOW_1;  // g_009cf1a4
extern "C" s32 COLOUR_YELLOW_2;  // g_009cf1a8
extern "C" s32 COLOUR_GREEN_1;  // g_009cf1ac
extern "C" s32 COLOUR_GREEN_2;  // g_009cf1b0
extern "C" s32 COLOUR_GREEN_3;  // g_009cf1b4
extern "C" s32 COLOUR_GREEN_4;  // g_009cf1b8
extern "C" s32 COLOUR_GREEN_5;  // g_009cf1bc
extern "C" s32 COLOUR_BLUE_1;  // g_009cf1c0
extern "C" s32 COLOUR_BLUE_2;  // g_009cf1c4
extern "C" s32 COLOUR_BLUE_3;  // g_009cf1c8
extern "C" s32 COLOUR_BLUE_4;  // g_009cf1cc
extern "C" s32 COLOUR_BLUE_5;  // g_009cf1d0
extern "C" s32 COLOUR_PURPLE_1;  // g_009cf1d4
extern "C" s32 COLOUR_PURPLE_2;  // g_009cf1d8
extern "C" s32 COLOUR_PURPLE_3;  // g_009cf1dc
extern "C" s32 COLOUR_PURPLE_4;  // g_009cf1e0
extern "C" s32 COLOUR_BROWN_1;  // g_009cf1e4
extern "C" s32 COLOUR_BROWN_2;  // g_009cf1e8
extern "C" s32 COLOUR_PINK;  // g_009cf1ec
extern "C" s32 COLOUR_GOLD;  // g_009cf1f0
extern "C" s32 COLOUR_CYAN_1;  // g_009cf1f4
extern "C" s32 COLOUR_CYAN_2;  // g_009cf1f8
extern "C" s32 COLOUR_AMBER;  // g_009cf1fc
extern "C" s32 AFGHANISTAN;  // g_009cf200
extern "C" s32 ALBANIA;  // g_009cf204
extern "C" s32 ALGERIA;  // g_009cf208
extern "C" s32 ANDORRA;  // g_009cf20c
extern "C" s32 ANGOLA;  // g_009cf210
extern "C" s32 ANTIGUA_BARBUDA;  // g_009cf214
extern "C" s32 ARGENTINA;  // g_009cf218
extern "C" s32 ARMENIA;  // g_009cf21c
extern "C" s32 ARUBA;  // g_009cf220
extern "C" s32 AUSTRALIA;  // g_009cf224
extern "C" s32 AUSTRIA;  // g_009cf228
extern "C" s32 AZERBAIJAN;  // g_009cf22c
extern "C" s32 THE_BAHAMAS;  // g_009cf230
extern "C" s32 BAHRAIN;  // g_009cf234
extern "C" s32 BANGLADESH;  // g_009cf238
extern "C" s32 BARBADOS;  // g_009cf23c
extern "C" s32 BELARUS;  // g_009cf240
extern "C" s32 BELGIUM;  // g_009cf244
extern "C" s32 BELIZE;  // g_009cf248
extern "C" s32 BENIN;  // g_009cf24c
extern "C" s32 BERMUDA;  // g_009cf250
extern "C" s32 BOLIVIA;  // g_009cf254
extern "C" s32 BOSNIA_HERZEGOVINA;  // g_009cf258
extern "C" s32 BOTSWANA;  // g_009cf25c
extern "C" s32 BRAZIL;  // g_009cf260
extern "C" s32 BRUNEI_DARUSSALAM;  // g_009cf264
extern "C" s32 BULGARIA;  // g_009cf268
extern "C" s32 BURKINO_FASO;  // g_009cf26c
extern "C" s32 g_009cf270;
extern "C" s32 BURUNDI;  // g_009cf274
extern "C" s32 COMMONWEALTH_OF_SOVIET_STATES;  // g_009cf278
extern "C" s32 CAMEROON;  // g_009cf27c
extern "C" s32 CANADA;  // g_009cf280
extern "C" s32 CAPE_VERDE_ISLANDS;  // g_009cf284
extern "C" s32 CAYMAN_ISLANDS;  // g_009cf288
extern "C" s32 CENTRAL_AFRICAN_REPUBLIC;  // g_009cf28c
extern "C" s32 CHAD;  // g_009cf290
extern "C" s32 CHILE;  // g_009cf294
extern "C" s32 CHINA;  // g_009cf298
extern "C" s32 COLOMBIA;  // g_009cf29c
extern "C" s32 THE_CONGO;  // g_009cf2a0
extern "C" s32 COOK_ISLANDS;  // g_009cf2a4
extern "C" s32 COSTA_RICA;  // g_009cf2a8
extern "C" s32 CROATIA;  // g_009cf2ac
extern "C" s32 CUBA;  // g_009cf2b0
extern "C" s32 CYPRUS;  // g_009cf2b4
extern "C" s32 CZECH_REPUBLIC;  // g_009cf2b8
extern "C" s32 CZECHOSLOVAKIA;  // g_009cf2bc
extern "C" s32 DENMARK;  // g_009cf2c0
extern "C" s32 DJIBOUTI;  // g_009cf2c4
extern "C" s32 DOMINICA;  // g_009cf2c8
extern "C" s32 DOMINICAN_REPUBLIC;  // g_009cf2cc
extern "C" s32 EAST_GERMANY;  // g_009cf2d0
extern "C" s32 ECUADOR;  // g_009cf2d4
extern "C" s32 EGYPT;  // g_009cf2d8
extern "C" s32 REPUBLIC_OF_IRELAND;  // g_009cf2dc
extern "C" s32 EL_SALVADOR;  // g_009cf2e0
extern "C" s32 ENGLAND;  // g_009cf2e4
extern "C" s32 EQUATORIAL_GUINEA;  // g_009cf2e8
extern "C" s32 ESTONIA;  // g_009cf2ec
extern "C" s32 ETHIOPIA;  // g_009cf2f0
extern "C" s32 FAROE_ISLANDS;  // g_009cf2f4
extern "C" s32 FIJI;  // g_009cf2f8
extern "C" s32 FINLAND;  // g_009cf2fc
extern "C" s32 FRANCE;  // g_009cf300
extern "C" s32 FYR_OF_MACEDONIA;  // g_009cf304
extern "C" s32 GABON;  // g_009cf308
extern "C" s32 THE_GAMBIA;  // g_009cf30c
extern "C" s32 GEORGIA;  // g_009cf310
extern "C" s32 GERMANY;  // g_009cf314
extern "C" s32 GHANA;  // g_009cf318
extern "C" s32 GREECE;  // g_009cf31c
extern "C" s32 GRENADA;  // g_009cf320
extern "C" s32 GUATEMALA;  // g_009cf324
extern "C" s32 GUINEA;  // g_009cf328
extern "C" s32 GUINEA_BISSAU;  // g_009cf32c
extern "C" s32 GUYANA;  // g_009cf330
extern "C" s32 HAITI;  // g_009cf334
extern "C" s32 HOLLAND;  // g_009cf338
extern "C" s32 HONDURAS;  // g_009cf33c
extern "C" s32 HONG_KONG;  // g_009cf340
extern "C" s32 HUNGARY;  // g_009cf344
extern "C" s32 ICELAND;  // g_009cf348
extern "C" s32 INDIA;  // g_009cf34c
extern "C" s32 INDONESIA;  // g_009cf350
extern "C" s32 IRAN;  // g_009cf354
extern "C" s32 IRAQ;  // g_009cf358
extern "C" s32 ISRAEL;  // g_009cf35c
extern "C" s32 ITALY;  // g_009cf360
extern "C" s32 IVORY_COAST;  // g_009cf364
extern "C" s32 JAMAICA;  // g_009cf368
extern "C" s32 JAPAN;  // g_009cf36c
extern "C" s32 JORDAN;  // g_009cf370
extern "C" s32 KAMPUCHEA;  // g_009cf374
extern "C" s32 KAZAKHSTAN;  // g_009cf378
extern "C" s32 KENYA;  // g_009cf37c
extern "C" s32 KUWAIT;  // g_009cf380
extern "C" s32 KYRGYZSTAN;  // g_009cf384
extern "C" s32 LAOS;  // g_009cf388
extern "C" s32 LATVIA;  // g_009cf38c
extern "C" s32 LEBANON;  // g_009cf390
extern "C" s32 LESOTHO;  // g_009cf394
extern "C" s32 LIBERIA;  // g_009cf398
extern "C" s32 LIBYA;  // g_009cf39c
extern "C" s32 LIECHTENSTEIN;  // g_009cf3a0
extern "C" s32 LITHUANIA;  // g_009cf3a4
extern "C" s32 LUXEMBOURG;  // g_009cf3a8
extern "C" s32 MACAU;  // g_009cf3ac
extern "C" s32 MADAGASCAR;  // g_009cf3b0
extern "C" s32 MALAWI;  // g_009cf3b4
extern "C" s32 MALAYSIA;  // g_009cf3b8
extern "C" s32 MALDIVES;  // g_009cf3bc
extern "C" s32 MALI;  // g_009cf3c0
extern "C" s32 MALTA;  // g_009cf3c4
extern "C" s32 MAURITANIA;  // g_009cf3c8
extern "C" s32 MAURITIUS;  // g_009cf3cc
extern "C" s32 MEXICO;  // g_009cf3d0
extern "C" s32 MOLDOVA;  // g_009cf3d4
extern "C" s32 MOROCCO;  // g_009cf3d8
extern "C" s32 MOZAMBIQUE;  // g_009cf3dc
extern "C" s32 MYANMAR;  // g_009cf3e0
extern "C" s32 NORTHERN_IRELAND;  // g_009cf3e4
extern "C" s32 NAMIBIA;  // g_009cf3e8
extern "C" s32 NEPAL;  // g_009cf3ec
extern "C" s32 NETHERLANDS_ANTILLES;  // g_009cf3f0
extern "C" s32 NEW_ZEALAND;  // g_009cf3f4
extern "C" s32 NICARAGUA;  // g_009cf3f8
extern "C" s32 NIGER;  // g_009cf3fc
extern "C" s32 NIGERIA;  // g_009cf400
extern "C" s32 NORTH_KOREA;  // g_009cf404
extern "C" s32 NORWAY;  // g_009cf408
extern "C" s32 OMAN;  // g_009cf40c
extern "C" s32 PAKISTAN;  // g_009cf410
extern "C" s32 PALESTINE;  // g_009cf414
extern "C" s32 PANAMA;  // g_009cf418
extern "C" s32 PAPUA_NEW_GUINEA;  // g_009cf41c
extern "C" s32 PARAGUAY;  // g_009cf420
extern "C" s32 PAYS_BASQUE;  // g_009cf424
extern "C" s32 PERU;  // g_009cf428
extern "C" s32 THE_PHILIPPINES;  // g_009cf42c
extern "C" s32 POLAND;  // g_009cf430
extern "C" s32 PORTUGAL;  // g_009cf434
extern "C" s32 PUERTO_RICO;  // g_009cf438
extern "C" s32 QATAR;  // g_009cf43c
extern "C" s32 DEMOCRATIC_REPUBLIC_OF_CONGO;  // g_009cf440
extern "C" s32 ROMANIA;  // g_009cf444
extern "C" s32 RUSSIA;  // g_009cf448
extern "C" s32 RWANDA;  // g_009cf44c
extern "C" s32 SAN_MARINO;  // g_009cf450
extern "C" s32 SAO_TOME_PRINCIPE;  // g_009cf454
extern "C" s32 SAUDI_ARABIA;  // g_009cf458
extern "C" s32 SCOTLAND;  // g_009cf45c
extern "C" s32 SENEGAL;  // g_009cf460
extern "C" s32 SEYCHELLES;  // g_009cf464
extern "C" s32 SIERRA_LEONE;  // g_009cf468
extern "C" s32 SINGAPORE;  // g_009cf46c
extern "C" s32 SLOVAKIA;  // g_009cf470
extern "C" s32 SLOVENIA;  // g_009cf474
extern "C" s32 SOLOMON_ISLANDS;  // g_009cf478
extern "C" s32 SOMALIA;  // g_009cf47c
extern "C" s32 SOUTH_AFRICA;  // g_009cf480
extern "C" s32 SOUTH_KOREA;  // g_009cf484
extern "C" s32 SPAIN;  // g_009cf488
extern "C" s32 SRI_LANKA;  // g_009cf48c
extern "C" s32 ST_KITTS_NEVIS;  // g_009cf490
extern "C" s32 SAINT_LUCIA;  // g_009cf494
extern "C" s32 ST_VINCENT_THE_GRENADINES;  // g_009cf498
extern "C" s32 SUDAN;  // g_009cf49c
extern "C" s32 SURINAM;  // g_009cf4a0
extern "C" s32 SWAZILAND;  // g_009cf4a4
extern "C" s32 SWEDEN;  // g_009cf4a8
extern "C" s32 SWITZERLAND;  // g_009cf4ac
extern "C" s32 SYRIA;  // g_009cf4b0
extern "C" s32 TAHITI;  // g_009cf4b4
extern "C" s32 TAIWAN;  // g_009cf4b8
extern "C" s32 TAJIKISTAN;  // g_009cf4bc
extern "C" s32 TANZANIA;  // g_009cf4c0
extern "C" s32 THAILAND;  // g_009cf4c4
extern "C" s32 TIMOR;  // g_009cf4c8
extern "C" s32 TOGO;  // g_009cf4cc
extern "C" s32 TONGA;  // g_009cf4d0
extern "C" s32 TRINIDAD_TOBAGO;  // g_009cf4d4
extern "C" s32 TUNISIA;  // g_009cf4d8
extern "C" s32 TURKEY;  // g_009cf4dc
extern "C" s32 TURKMENISTAN;  // g_009cf4e0
extern "C" s32 UNITED_ARAB_EMIRATES;  // g_009cf4e4
extern "C" s32 SOVIET_UNION;  // g_009cf4e8
extern "C" s32 UGANDA;  // g_009cf4ec
extern "C" s32 UKRAINE;  // g_009cf4f0
extern "C" s32 URUGUAY;  // g_009cf4f4
extern "C" s32 UNITED_STATES;  // g_009cf4f8
extern "C" s32 UZBEKISTAN;  // g_009cf4fc
extern "C" s32 VANUATU;  // g_009cf500
extern "C" s32 VENEZUELA;  // g_009cf504
extern "C" s32 VIETNAM;  // g_009cf508
extern "C" s32 WEST_GERMANY;  // g_009cf50c
extern "C" s32 WALES;  // g_009cf510
extern "C" s32 WESTERN_SAMOA;  // g_009cf514
extern "C" s32 YEMEN;  // g_009cf518
extern "C" s32 YUGOSLAVIA;  // g_009cf51c
extern "C" s32 ZAIRE;  // g_009cf520
extern "C" s32 ZAMBIA;  // g_009cf524
extern "C" s32 ZIMBABWE;  // g_009cf528
extern "C" s32 AMERICAN_SAMOA;  // g_009cf52c
extern "C" s32 NEW_CALEDONIA;  // g_009cf530
extern "C" s32 BRITISH_VIRGIN_ISLANDS;  // g_009cf534
extern "C" s32 TURKS_AND_CAICOS_ISLANDS;  // g_009cf538
extern "C" s32 US_VIRGIN_ISLANDS;  // g_009cf53c
extern "C" s32 ANGUILLA;  // g_009cf540
extern "C" s32 MONTSERRAT;  // g_009cf544
extern "C" s32 FRENCH_LOWER_DIVISION;  // g_009cf548
extern "C" s32 GERMAN_FIRST_DIVISION;  // g_009cf54c
extern "C" s32 GERMAN_SECOND_DIVISION;  // g_009cf550
extern "C" s32 GERMAN_REGIONAL_DIVISION_WEST_SOUTHWEST;  // g_009cf554
extern "C" s32 GERMAN_REGIONAL_DIVISION_EAST;  // g_009cf558
extern "C" s32 GERMAN_REGIONAL_DIVISION_NORTH;  // g_009cf55c
extern "C" s32 GERMAN_REGIONAL_DIVISION_SOUTH;  // g_009cf560
extern "C" s32 GERMAN_REGIONAL;  // g_009cf564
extern "C" s32 DUTCH_KPN_TELECOMPETITION;  // g_009cf568
extern "C" s32 DUTCH_TOTO_DIVISION;  // g_009cf56c
extern "C" s32 ITALIAN_SERIE_A;  // g_009cf570
extern "C" s32 ITALIAN_SERIE_B;  // g_009cf574
extern "C" s32 ITALIAN_SERIE_C1_A;  // g_009cf578
extern "C" s32 ITALIAN_SERIE_C1_B;  // g_009cf57c
extern "C" s32 ITALIAN_SERIE_C2_A;  // g_009cf580
extern "C" s32 ITALIAN_SERIE_C2_B;  // g_009cf584
extern "C" s32 ITALIAN_SERIE_C2_C;  // g_009cf588
extern "C" s32 ITALIAN_SERIE_D;  // g_009cf58c
extern "C" s32 AMERICAN_MAJOR_LEAGUE;  // g_009cf590
extern "C" s32 AMERICAN_A_LEAGUE;  // g_009cf594
extern "C" s32 AMERICAN_USISL;  // g_009cf598
extern "C" s32 BELGIAN_FIRST_DIVISION;  // g_009cf59c
extern "C" s32 BELGIAN_SECOND_DIVISION;  // g_009cf5a0
extern "C" s32 BELGIAN_THIRD_DIVISION_A;  // g_009cf5a4
extern "C" s32 BELGIAN_THIRD_DIVISION_B;  // g_009cf5a8
extern "C" s32 DANISH_PREMIER_DIVISION;  // g_009cf5ac
extern "C" s32 DANISH_FIRST_DIVISION;  // g_009cf5b0
extern "C" s32 DANISH_SECOND_DIVISION;  // g_009cf5b4
extern "C" s32 DANISH_KVALIFIKATIONSRAKKEN;  // g_009cf5b8
extern "C" s32 ENGLISH_PREMIER_DIVISION;  // g_009cf5bc
extern "C" s32 ENGLISH_FIRST_DIVISION;  // g_009cf5c0
extern "C" s32 ENGLISH_SECOND_DIVISION;  // g_009cf5c4
extern "C" s32 ENGLISH_THIRD_DIVISION;  // g_009cf5c8
extern "C" s32 FRENCH_FIRST_DIVISION;  // g_009cf5cc
extern "C" s32 FRENCH_SECOND_DIVISION;  // g_009cf5d0
extern "C" s32 FRENCH_NATIONAL;  // g_009cf5d4
extern "C" s32 FRENCH_CFA;  // g_009cf5d8
extern "C" s32 SCOTTISH_PREMIER_DIVISION;  // g_009cf5dc
extern "C" s32 SCOTTISH_FIRST_DIVISION;  // g_009cf5e0
extern "C" s32 SCOTTISH_SECOND_DIVISION;  // g_009cf5e4
extern "C" s32 SCOTTISH_THIRD_DIVISION;  // g_009cf5e8
extern "C" s32 SWEDISH_PREMIER_DIVISION;  // g_009cf5ec
extern "C" s32 SWEDISH_FIRST_DIVISION;  // g_009cf5f0
extern "C" s32 SWEDISH_SECOND_DIVISION_SOUTH_GOTALAND;  // g_009cf5f4
extern "C" s32 SWEDISH_SECOND_DIVISION_NORTH;  // g_009cf5f8
extern "C" s32 SWEDISH_SECOND_DIVISION_EAST_SVEALAND;  // g_009cf5fc
extern "C" s32 SWEDISH_SECOND_DIVISION_EAST_GOTALAND;  // g_009cf600
extern "C" s32 SWEDISH_SECOND_DIVISION_WEST_SVEALAND;  // g_009cf604
extern "C" s32 SWEDISH_SECOND_DIVISION_WEST_GOTALAND;  // g_009cf608
extern "C" s32 PORTUGUESE_PREMIER_DIVISION;  // g_009cf60c
extern "C" s32 PORTUGUESE_SECOND_DIVISION;  // g_009cf610
extern "C" s32 PORTUGUESE_SECOND_DIVISION_B_NORTH;  // g_009cf614
extern "C" s32 PORTUGUESE_SECOND_DIVISION_B_CENTRAL;  // g_009cf618
extern "C" s32 PORTUGUESE_SECOND_DIVISION_B_SOUTH;  // g_009cf61c
extern "C" s32 PORTUGUESE_THIRD_DIVISION;  // g_009cf620
extern "C" s32 SPANISH_FIRST_DIVISION;  // g_009cf624
extern "C" s32 SPANISH_SECOND_DIVISION;  // g_009cf628
extern "C" s32 SPANISH_SECOND_DIVISION_B1;  // g_009cf62c
extern "C" s32 SPANISH_SECOND_DIVISION_B2;  // g_009cf630
extern "C" s32 SPANISH_SECOND_DIVISION_B3;  // g_009cf634
extern "C" s32 SPANISH_SECOND_DIVISION_B4;  // g_009cf638
extern "C" s32 SOUTH_AMERICAN_COPA_LIBERTADORES;  // g_009cf63c
extern "C" s32 SOUTH_AMERICAN_SUPER_CUP;  // g_009cf640
extern "C" s32 SOUTH_AMERICAN_CONMEBOL_CUP;  // g_009cf644
extern "C" s32 SOUTH_AMERICAN_RECOPA;  // g_009cf648
extern "C" s32 ASIAN_CHAMPIONS_CUP;  // g_009cf64c
extern "C" s32 ASIAN_CUP_WINNERS_CUP;  // g_009cf650
extern "C" s32 ARGENTINE_PREMIER_DIVISION;  // g_009cf654
extern "C" s32 ARGENTINE_SECOND_DIVISION;  // g_009cf658
extern "C" s32 JAPANESE_J_LEAGUE_1;  // g_009cf65c
extern "C" s32 JAPANESE_EMPEROR_S_CUP;  // g_009cf660
extern "C" s32 JAPANESE_YAMAZAKI_NABISCO_CUP;  // g_009cf664
extern "C" s32 FRIENDLY;  // g_009cf668
extern "C" s32 JAPANESE_XEROX_SUPER_CUP;  // g_009cf66c
extern "C" s32 JAPANESE_FOOTBALL_LEAGUE;  // g_009cf670
extern "C" s32 JAPANESE_UNIVERSITY_LEAGUE;  // g_009cf674
extern "C" s32 JAPANESE_ADMINISTRATIVE_DIVISION;  // g_009cf678
extern "C" s32 ARGENTINE_METROPOLITAN_ZONE;  // g_009cf67c
extern "C" s32 ARGENTINE_INTERIOR_ZONE;  // g_009cf680
extern "C" s32 RESERVE;  // g_009cf684
extern "C" s32 ARGENTINE_THIRD_DIVISION;  // g_009cf688
extern "C" s32 CONCACAF_MERCONORTE_CUP;  // g_009cf68c
extern "C" s32 AMERICAN_MLS_ALL_STARS;  // g_009cf690
extern "C" s32 GERMAN_LEAGUE_CUP;  // g_009cf694
extern "C" s32 SOUTH_AMERICAN_COPA_MERCOSUR;  // g_009cf698
extern "C" s32 ENGLISH_CONFERENCE;  // g_009cf69c
extern "C" s32 ENGLISH_FA_TROPHY;  // g_009cf6a0
extern "C" s32 ENGLISH_CONFERENCE_CUP;  // g_009cf6a4
extern "C" s32 FRENCH_CHAMPIONS_TROPHY;  // g_009cf6a8
extern "C" s32 SWEDISH_LOWER_DIVISION;  // g_009cf6ac
extern "C" s32 SPANISH_LOWER_DIVISION;  // g_009cf6b0
extern "C" s32 PORTUGUESE_SUPER_CUP;  // g_009cf6b4
extern "C" s32 A_PREMIER_DIVISION;  // g_009cf6b8
extern "C" s32 NORWEGIAN_PREMIER_DIVISION;  // g_009cf6bc
extern "C" s32 NORWEGIAN_FIRST_DIVISION;  // g_009cf6c0
extern "C" s32 NORWEGIAN_SECOND_DIVISION_GROUP_1;  // g_009cf6c4
extern "C" s32 NORWEGIAN_SECOND_DIVISION_GROUP_2;  // g_009cf6c8
extern "C" s32 NORWEGIAN_SECOND_DIVISION_GROUP_3;  // g_009cf6cc
extern "C" s32 NORWEGIAN_SECOND_DIVISION_GROUP_4;  // g_009cf6d0
extern "C" s32 NORWEGIAN_SECOND_DIVISION_GROUP_5;  // g_009cf6d4
extern "C" s32 NORWEGIAN_SECOND_DIVISION_GROUP_6;  // g_009cf6d8
extern "C" s32 NORWEGIAN_SECOND_DIVISION_GROUP_7;  // g_009cf6dc
extern "C" s32 NORWEGIAN_SECOND_DIVISION_GROUP_8;  // g_009cf6e0
extern "C" s32 WORLD_CLUB_CUP;  // g_009cf6e4
extern "C" s32 EUROPEAN_CHAMPIONS_CUP;  // g_009cf6e8
extern "C" s32 EUROPEAN_CUP_WINNERS_CUP;  // g_009cf6ec
extern "C" s32 UEFA_CUP;  // g_009cf6f0
extern "C" s32 EUROPEAN_SUPER_CUP;  // g_009cf6f4
extern "C" s32 INTER_TOTO_CUP;  // g_009cf6f8
extern "C" s32 BELGIAN_SUPER_CUP;  // g_009cf6fc
extern "C" s32 BELGIAN_CUP;  // g_009cf700
extern "C" s32 BELGIAN_LEAGUE_CUP;  // g_009cf704
extern "C" s32 DANISH_CUP;  // g_009cf708
extern "C" s32 FRENCH_CUP;  // g_009cf70c
extern "C" s32 FRENCH_LEAGUE_CUP;  // g_009cf710
extern "C" s32 GERMAN_CUP;  // g_009cf714
extern "C" s32 DUTCH_AMSTEL_CUP;  // g_009cf718
extern "C" s32 ITALIAN_CUP;  // g_009cf71c
extern "C" s32 ITALIAN_SERIE_C_CUP;  // g_009cf720
extern "C" s32 ITALIAN_SUPER_CUP;  // g_009cf724
extern "C" s32 US_OPEN_CUP;  // g_009cf728
extern "C" s32 CONCACAF_CHAMPIONS_CUP;  // g_009cf72c
extern "C" s32 CONCACAF_CUP_WINNERS_CUP;  // g_009cf730
extern "C" s32 NORWEGIAN_CUP;  // g_009cf734
extern "C" s32 NORWEGIAN_THIRD_DIVISION;  // g_009cf738
extern "C" s32 PORTUGUESE_CUP;  // g_009cf73c
extern "C" s32 SPANISH_CUP;  // g_009cf740
extern "C" s32 SPANISH_SUPER_CUP;  // g_009cf744
extern "C" s32 SWEDISH_CUP;  // g_009cf748
extern "C" s32 ENGLISH_FA_CUP;  // g_009cf74c
extern "C" s32 ENGLISH_LEAGUE_CUP;  // g_009cf750
extern "C" s32 ENGLISH_CHARITY_SHIELD;  // g_009cf754
extern "C" s32 ENGLISH_AUTOGLASS_TROPHY;  // g_009cf758
extern "C" s32 SCOTTISH_CUP;  // g_009cf75c
extern "C" s32 SCOTTISH_LEAGUE_CUP;  // g_009cf760
extern "C" s32 A_LOWER_DIVISION;  // g_009cf764
extern "C" s32 JAPANESE_J_LEAGUE_2;  // g_009cf768
extern "C" u8 WORLD_CUP_OCEANIA_QUALIFYING_SECTION[];  // g_009cf76c
extern "C" u8 WORLD_CUP_CONCACAF_QUALIFYING_SECTION[];  // g_009cf770
extern "C" u8 WORLD_CUP_ASIAN_QUALIFYING_SECTION[];  // g_009cf774
extern "C" u8 WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION[];  // g_009cf778
extern "C" u8 WORLD_CUP_AFRICAN_QUALIFYING_SECTION[];  // g_009cf77c
extern "C" u8 WORLD_CUP_EUROPEAN_QUALIFYING_SECTION[];  // g_009cf780
extern "C" s32 EUROPEAN_CHAMPIONSHIP_QUALIFYING;  // g_009cf784
extern "C" s32 ASIAN_CUP_QUALIFYING;  // g_009cf788
extern "C" s32 FOOTBALL_TOURNAMENT_OF_THE_ASIAN_GAMES;  // g_009cf78c
extern "C" s32 ASIAN_CUP;  // g_009cf790
extern "C" s32 _B_INTERNATIONAL;  // g_009cf794
extern "C" s32 UNDER_21_INTERNATIONAL;  // g_009cf798
extern "C" u8 FIFA_WORLD_CUP[];  // g_009cf79c
extern "C" s32 FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES;  // g_009cf7a0
extern "C" s32 EUROPEAN_FOOTBALL_CHAMPIONSHIP;  // g_009cf7a4
extern "C" s32 COPA_AMERICA;  // g_009cf7a8
extern "C" s32 AFRICAN_CUP_OF_NATIONS;  // g_009cf7ac
extern "C" s32 DUTCH_SUPER_CUP;  // g_009cf7b0
extern "C" s32 SCOTTISH_LEAGUE_CHALLENGE_CUP;  // g_009cf7b4
extern "C" s32 SPANISH_SECOND_DIVISION_B;  // g_009cf7b8
extern "C" s32 FIFA_CLUB_WORLD_CHAMPIONSHIP;  // g_009cf7bc
extern "C" s32 PORTUGUESE_SECOND_DIVISION_B;  // g_009cf7c0
extern "C" s32 BELGIAN_THIRD_DIVISION;  // g_009cf7c4
extern "C" s32 SWEDISH_SECOND_DIVISION;  // g_009cf7c8
extern "C" s32 OCEANIA_CLUB_CHAMPIONSHIP;  // g_009cf7cc
extern "C" s32 ASIAN_SUPER_CUP;  // g_009cf7d0
extern "C" s32 BELGIAN_FOURTH_DIVISION_A;  // g_009cf7d4
extern "C" s32 BELGIAN_FOURTH_DIVISION_B;  // g_009cf7d8
extern "C" s32 BELGIAN_FOURTH_DIVISION_C;  // g_009cf7dc
extern "C" s32 BELGIAN_FOURTH_DIVISION_D;  // g_009cf7e0
extern "C" s32 FINNISH_CUP;  // g_009cf7e4
extern "C" s32 FINNISH_PREMIER_DIVISION;  // g_009cf7e8
extern "C" s32 FINNISH_FIRST_DIVISION_NORTH;  // g_009cf7ec
extern "C" s32 FINNISH_FIRST_DIVISION_SOUTH;  // g_009cf7f0
extern "C" s32 FINNISH_LOWER_DIVISION;  // g_009cf7f4
extern "C" s32 FINNISH_FIRST_DIVISION;  // g_009cf7f8
extern "C" s32 FINNISH_SECOND_DIVISION_NORTH;  // g_009cf7fc
extern "C" s32 FINNISH_SECOND_DIVISION_WEST;  // g_009cf800
extern "C" s32 FINNISH_SECOND_DIVISION_SOUTH;  // g_009cf804
extern "C" s32 FINNISH_SECOND_DIVISION_EAST;  // g_009cf808
extern "C" s32 IRISH_PREMIER_DIVISION;  // g_009cf80c
extern "C" s32 IRISH_FIRST_DIVISION;  // g_009cf810
extern "C" s32 IRISH_GROUP_A;  // g_009cf814
extern "C" s32 IRISH_GROUP_B;  // g_009cf818
extern "C" s32 IRISH_GROUP_C;  // g_009cf81c
extern "C" s32 IRISH_GROUP_D;  // g_009cf820
extern "C" s32 IRISH_GROUP_E;  // g_009cf824
extern "C" s32 g_009cf828;
extern "C" s32 NORTHERN_IRISH_GROUP_A;  // g_009cf82c
extern "C" s32 NORTHERN_IRISH_GROUP_B;  // g_009cf830
extern "C" s32 NORTHERN_IRISH_GROUP_C;  // g_009cf834
extern "C" s32 NORTHERN_IRISH_GROUP_D;  // g_009cf838
extern "C" s32 IRISH_LEAGUE_CUP;  // g_009cf83c
extern "C" s32 IRISH_SENIOR_CHALLENGE_CUP;  // g_009cf840
extern "C" s32 IRISH_SUPER_CUP;  // g_009cf844
extern "C" s32 IRISH_CONNACHT_SENIOR_LEAGUE;  // g_009cf848
extern "C" s32 IRISH_ULSTER_SENIOR_LEAGUE;  // g_009cf84c
extern "C" s32 IRISH_MUNSTER_SENIOR_LEAGUE;  // g_009cf850
extern "C" s32 IRISH_LEINSTER_SENIOR_LEAGUE;  // g_009cf854
extern "C" s32 POLISH_FIRST_DIVISION;  // g_009cf858
extern "C" s32 POLISH_SECOND_DIVISION;  // g_009cf85c
extern "C" s32 POLISH_LEAGUE_CUP;  // g_009cf860
extern "C" s32 POLISH_FA_CUP;  // g_009cf864
extern "C" s32 POLISH_LOWER_DIVISION;  // g_009cf868
extern "C" s32 GREEK_PREMIER_DIVISION;  // g_009cf86c
extern "C" s32 GREEK_SECOND_DIVISION;  // g_009cf870
extern "C" s32 GREEK_LOWER_DIVISION;  // g_009cf874
extern "C" s32 GREEK_CUP;  // g_009cf878
extern "C" s32 CROATIAN_FIRST_DIVISION;  // g_009cf87c
extern "C" s32 CROATIAN_SECOND_DIVISION;  // g_009cf880
extern "C" s32 CROATIAN_THIRD_DIVISION_CENTRAL;  // g_009cf884
extern "C" s32 CROATIAN_THIRD_DIVISION_NORTH;  // g_009cf888
extern "C" s32 CROATIAN_THIRD_DIVISION_SOUTH;  // g_009cf88c
extern "C" s32 CROATIAN_THIRD_DIVISION_EAST;  // g_009cf890
extern "C" s32 CROATIAN_THIRD_DIVISION_WEST;  // g_009cf894
extern "C" s32 CROATIAN_CUP;  // g_009cf898
extern "C" s32 AUSTRALIAN_NATIONAL_SOCCER_LEAGUE;  // g_009cf89c
extern "C" s32 OCEANIA_NATIONS_CUP;  // g_009cf8a0
extern "C" s32 CROATIAN_A1_DIVISION;  // g_009cf8a4
extern "C" s32 CROATIAN_A2_A_DIVISION;  // g_009cf8a8
extern "C" s32 CROATIAN_A2_B_DIVISION;  // g_009cf8ac
extern "C" s32 NORTHERN_IRELAND_PREMIER_DIVISION;  // g_009cf8b0
extern "C" s32 NORTHERN_IRELAND_FIRST_DIVISION;  // g_009cf8b4
extern "C" s32 NORTHERN_IRELAND_LOWER_DIVISION;  // g_009cf8b8
extern "C" s32 NORTHERN_IRISH_CHARITY_SHIELD;  // g_009cf8bc
extern "C" s32 NORTHERN_IRISH_CUP;  // g_009cf8c0
extern "C" s32 NORTHERN_IRISH_GOLD_CUP;  // g_009cf8c4
extern "C" s32 NORTHERN_IRISH_LEAGUE_CUP;  // g_009cf8c8
extern "C" s32 TURKISH_LOWER_DIVISION;  // g_009cf8cc
extern "C" s32 g_009cf8d0;
extern "C" s32 g_009cf8d4;
extern "C" s32 TURKISH_PREMIER_DIVISION;  // g_009cf8d8
extern "C" s32 TURKISH_2_DIVISION_CATEGORY_A;  // g_009cf8dc
extern "C" s32 TURKISH_2_DIVISION_CATEGORY_B;  // g_009cf8e0
extern "C" s32 TURKISH_2_DIVISION_CATEGORY_B_G1;  // g_009cf8e4
extern "C" s32 TURKISH_2_DIVISION_CATEGORY_B_G2;  // g_009cf8e8
extern "C" s32 TURKISH_2_DIVISION_CATEGORY_B_G3;  // g_009cf8ec
extern "C" s32 TURKISH_2_DIVISION_CATEGORY_B_G4;  // g_009cf8f0
extern "C" s32 TURKISH_2_DIVISION_CATEGORY_B_G5;  // g_009cf8f4
extern "C" s32 TURKISH_CUP;  // g_009cf8f8
extern "C" s32 g_009cf8fc;
extern "C" s32 TURKISH_SECOND_DIVISION_GROUP_1;  // g_009cf900
extern "C" s32 TURKISH_SECOND_DIVISION_GROUP_2;  // g_009cf904
extern "C" s32 TURKISH_SECOND_DIVISION_GROUP_3;  // g_009cf908
extern "C" s32 TURKISH_SECOND_DIVISION_GROUP_4;  // g_009cf90c
extern "C" s32 TURKISH_SECOND_DIVISION_GROUP_5;  // g_009cf910
extern "C" s32 RUSSIAN_SECOND_DIVISION_WEST;  // g_009cf914
extern "C" s32 RUSSIAN_SECOND_DIVISION_CENTRAL;  // g_009cf918
extern "C" s32 RUSSIAN_SECOND_DIVISION_SOUTH;  // g_009cf91c
extern "C" s32 RUSSIAN_SECOND_DIVISION_VOLGA;  // g_009cf920
extern "C" s32 RUSSIAN_SECOND_DIVISION_URAL;  // g_009cf924
extern "C" s32 RUSSIAN_SECOND_DIVISION_EAST;  // g_009cf928
extern "C" s32 RUSSIAN_FIRST_DIVISION;  // g_009cf92c
extern "C" s32 RUSSIAN_PREMIER_DIVISION;  // g_009cf930
extern "C" s32 RUSSIAN_CUP;  // g_009cf934
extern "C" s32 ITALIAN_SERIE_C1_SUPER_CUP;  // g_009cf938
extern "C" s32 GREEK_SUPER_CUP;  // g_009cf93c
extern "C" s32 CROATIAN_SUPER_CUP;  // g_009cf940
extern "C" s32 POLISH_SUPER_CUP;  // g_009cf944
extern "C" s32 IRISH_PRESIDENTS_CUP;  // g_009cf948
extern "C" s32 WELSH_PREMIER_DIVISION;  // g_009cf94c
extern "C" s32 WELSH_LEAGUE_CUP;  // g_009cf950
extern "C" s32 WELSH_CUP;  // g_009cf954
extern "C" s32 WELSH_PREMIER_CUP;  // g_009cf958
extern "C" s32 INTER_AMERICAN_CUP;  // g_009cf95c
extern "C" s32 WELSH_LOWER_DIVISION;  // g_009cf960
extern "C" s32 CONFEDERATIONS_CUP;  // g_009cf964
extern "C" s32 BRAZILIAN_BAHIA_LOWER_DIVISION;  // g_009cf968
extern "C" s32 BRAZILIAN_CENTRAL_LOWER_DIVISION;  // g_009cf96c
extern "C" s32 BRAZILIAN_SANTA_CATARINA_LOWER_DIVISION;  // g_009cf970
extern "C" s32 BRAZILIAN_PERNAMBUCO_LOWER_DIVISION;  // g_009cf974
extern "C" s32 BRAZILIAN_NORTH_LOWER_DIVISION;  // g_009cf978
extern "C" s32 BRAZILIAN_RIO_DE_JANEIRO_LOWER_DIVISION;  // g_009cf97c
extern "C" s32 BRAZILIAN_NORTHEAST_LOWER_DIVISION;  // g_009cf980
extern "C" s32 BRAZILIAN_GOIAS_LOWER_DIVISION;  // g_009cf984
extern "C" s32 BRAZILIAN_MINAS_GERAIS_LOWER_DIVISION;  // g_009cf988
extern "C" s32 BRAZILIAN_PARANA_LOWER_DIVISION;  // g_009cf98c
extern "C" s32 BRAZILIAN_GAUCHO_LOWER_DIVISION;  // g_009cf990
extern "C" s32 BRAZILIAN_NORTH_STATE_CHAMPIONSHIP;  // g_009cf994
extern "C" s32 BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP;  // g_009cf998
extern "C" s32 BRAZILIAN_SAO_PAULO_LOWER_DIVISION;  // g_009cf99c
extern "C" s32 BRAZILIAN_CENTRAL_REGIONAL_CUP;  // g_009cf9a0
extern "C" s32 BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP;  // g_009cf9a4
extern "C" s32 BRAZILIAN_NORTH_REGIONAL_CUP;  // g_009cf9a8
extern "C" s32 BRAZILIAN_NATIONAL_THIRD_DIVISION;  // g_009cf9ac
extern "C" s32 BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP;  // g_009cf9b0
extern "C" s32 BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP;  // g_009cf9b4
extern "C" s32 BRAZILIAN_CHAMPIONS_CUP;  // g_009cf9b8
extern "C" s32 BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP;  // g_009cf9bc
extern "C" s32 BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP;  // g_009cf9c0
extern "C" s32 BRAZILIAN_NORTHEAST_REGIONAL_CUP;  // g_009cf9c4
extern "C" s32 BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP;  // g_009cf9c8
extern "C" s32 BRAZILIAN_SOUTH_MINAS_REGIONAL_CUP;  // g_009cf9cc
extern "C" s32 BRAZILIAN_PARANA_STATE_CHAMPIONSHIP;  // g_009cf9d0
extern "C" s32 BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP;  // g_009cf9d4
extern "C" s32 BRAZILIAN_RIO_SAO_PAULO_TOURNEMENT;  // g_009cf9d8
extern "C" s32 BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP;  // g_009cf9dc
extern "C" s32 BRAZILIAN_NATIONAL_SECOND_DIVISION;  // g_009cf9e0
extern "C" s32 BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP;  // g_009cf9e4
extern "C" s32 BRAZILIAN_CUP;  // g_009cf9e8
extern "C" s32 BRAZILIAN_NATIONAL_FIRST_DIVISION;  // g_009cf9ec
extern "C" s32 IRISH_MUNSTER_SENIOR_CUP;  // g_009cf9f0
extern "C" s32 IRISH_LEINSTER_SENIOR_CUP;  // g_009cf9f4
extern "C" s32 SOUTH_KOREA_SUPER_CUP;  // g_009cf9f8
extern "C" s32 SOUTH_KOREA_LEAGUE_CUP;  // g_009cf9fc
extern "C" s32 SOUTH_KOREA_LEAGUE;  // g_009cfa00
extern "C" s32 SOUTH_KOREA_FA_CUP;  // g_009cfa04
extern "C" s32 AFRICA;  // g_009cfa08
extern "C" s32 ASIA;  // g_009cfa0c
extern "C" s32 EUROPE;  // g_009cfa10
extern "C" s32 NORTH_AMERICA;  // g_009cfa14
extern "C" s32 OCEANIA;  // g_009cfa18
extern "C" s32 SOUTH_AMERICA;  // g_009cfa1c
extern "C" s32 g_009cfa20;
extern "C" s32 g_009cfa24;
extern "C" s32 g_009cfa28;
extern "C" s32 g_009cfa2c;
extern "C" s32 g_009cfa30;
extern "C" s32 g_009cfa34;
extern "C" s32 g_009cfa38;
extern "C" s32 g_009cfa3c;
extern "C" s32 g_009cfa40;
extern "C" s32 g_009cfa44;
extern "C" s32 g_009cfa48;
extern "C" s32 g_009cfa4c;
extern "C" s32 g_009cfa50;
extern "C" s32 g_009cfa54;
extern "C" s32 g_009cfa58;
extern "C" s32 g_009cfa5c;
extern "C" s32 g_009cfa60;
extern "C" s32 g_009cfa64;
extern "C" s32 g_009cfa68;
extern "C" s32 g_009cfa6c;
extern "C" s32 g_009cfa70;
extern "C" s32 g_009cfa74;
extern "C" s32 g_009cfa78;
extern "C" s32 g_009cfa7c;
extern "C" s32 g_009cfa80;
extern "C" s32 g_009cfa84;
extern "C" s32 g_009cfa88;
extern "C" s32 g_009cfa8c;
extern "C" s32 g_009cfa90;
extern "C" s32 g_009cfa94;
extern "C" s32 g_009cfa98;
extern "C" s32 g_009cfa9c;
extern "C" s32 g_009cfaa0;
extern "C" s32 g_009cfaa4;
extern "C" s32 g_009cfaa8;
extern "C" s32 g_009cfaac;
extern "C" s32 g_009cfab0;
extern "C" s32 g_009cfab4;
extern "C" s32 g_009cfab8;
extern "C" s32 g_009cfabc;
extern "C" s32 g_009cfac0;
extern "C" s32 g_009cfac4;
extern "C" s32 g_009cfac8;
extern "C" s32 g_009cfacc;
extern "C" s32 g_009cfad0;
extern "C" s32 g_009cfad4;
extern "C" s32 g_009cfad8;
extern "C" s32 g_009cfadc;
extern "C" s32 g_009cfae0;
extern "C" s32 g_009cfae4;
extern "C" s32 g_009cfae8;
extern "C" s32 g_009cfaec;
extern "C" s32 g_009cfaf0;
extern "C" s32 g_009cfaf4;
extern "C" s32 g_009cfaf8;
extern "C" s32 g_009cfafc;
extern "C" s32 g_009cfb00;
extern "C" s32 g_009cfb04;
extern "C" s32 g_009cfb08;
extern "C" s32 g_009cfb0c;
extern "C" s32 g_009cfb10;
extern "C" s32 g_009cfb14;
extern "C" s32 g_009cfb18;
extern "C" s32 g_009cfb1c;
extern "C" s32 g_009cfb20;
extern "C" s32 g_009cfb24;
extern "C" s32 g_009cfb28;
extern "C" s32 g_009cfb2c;
extern "C" s32 g_009cfb30;
extern "C" s32 g_009cfb34;
extern "C" s32 g_009cfb38;
extern "C" s32 g_009cfb3c;
extern "C" s32 g_009cfb40;
extern "C" s32 g_009cfb44;
extern "C" s32 g_009cfb48;
extern "C" s32 g_009cfb4c;
extern "C" s32 g_009cfb50;
extern "C" s32 g_009cfb54;
extern "C" s32 g_009cfb58;
extern "C" s32 g_009cfb5c;
extern "C" s32 g_009cfb60;
extern "C" s32 g_009cfb64;
extern "C" s32 g_009cfb68;
extern "C" s32 g_009cfb6c;
extern "C" s32 g_009cfb70;
extern "C" s32 g_009cfb74;
extern "C" s32 g_009cfb78;
extern "C" s32 g_009cfb7c;
extern "C" s32 g_009cfb80;
extern "C" s32 g_009cfb84;
extern "C" s32 g_009cfb88;
extern "C" s32 g_009cfb8c;
extern "C" s32 g_009cfb90;
extern "C" s32 g_009cfb94;
extern "C" s32 g_009cfb98;
extern "C" s32 g_009cfb9c;
extern "C" s32 g_009cfba0;
extern "C" s32 g_009cfba4;
extern "C" s32 g_009cfba8;
extern "C" s32 g_009cfbac;
extern "C" s32 g_009cfbb0;
extern "C" s32 g_009cfbb4;
extern "C" s32 g_009cfbb8;
extern "C" s32 g_009cfbbc;
extern "C" s32 g_009cfbc0;
extern "C" s32 g_009cfbc4;
extern "C" s32 g_009cfbc8;
extern "C" s32 g_009cfbcc;
extern "C" s32 g_009cfbd0;
extern "C" s32 g_009cfbd4;
extern "C" s32 g_009cfbd8;
extern "C" s32 g_009cfbdc;
extern "C" s32 g_009cfbe0;
extern "C" s32 g_009cfbe4;
extern "C" s32 g_009cfbe8;
extern "C" s32 g_009cfbec;
extern "C" s32 g_009cfbf0;
extern "C" s32 g_009cfbf4;
extern "C" s32 g_009cfbf8;
extern "C" s32 g_009cfbfc;
extern "C" s32 g_009cfc00;
extern "C" s32 g_009cfc04;
extern "C" s32 g_009cfc08;
extern "C" s32 g_009cfc0c;
extern "C" s32 g_009cfc10;
extern "C" s32 g_009cfc14;
extern "C" s32 g_009cfc18;
extern "C" s32 g_009cfc1c;
extern "C" s32 g_009cfc20;
extern "C" s32 g_009cfc24;
extern "C" s32 g_009cfc28;
extern "C" s32 g_009cfc2c;
extern "C" s32 g_009cfc30;
extern "C" s32 g_009cfc34;
extern "C" s32 g_009cfc38;
extern "C" s32 g_009cfc3c;
extern "C" s32 g_009cfc40;
extern "C" s32 g_009cfc44;
extern "C" s32 g_009cfc48;
extern "C" s32 g_009cfc4c;
extern "C" s32 g_009cfc50;
extern "C" s32 g_009cfc54;
extern "C" s32 g_009cfc58;
extern "C" s32 g_009cfc5c;
extern "C" s32 g_009cfc60;
extern "C" s32 g_009cfc64;
extern "C" s32 g_009cfc68;
extern "C" s32 g_009cfc6c;
extern "C" s32 g_009cfc70;
extern "C" s32 g_009cfc74;
extern "C" s32 g_009cfc78;
extern "C" s32 g_009cfc7c;
extern "C" s32 g_009cfc80;
extern "C" s32 g_009cfc84;
extern "C" s32 g_009cfc88;
extern "C" s32 g_009cfc8c;
extern "C" s32 g_009cfc90;
extern "C" s32 g_009cfc94;
extern "C" s32 g_009cfc98;
extern "C" s32 g_009cfc9c;
extern "C" s32 g_009cfca0;
extern "C" s32 g_009cfca4;
extern "C" s32 g_009cfca8;
extern "C" s32 g_009cfcac;
extern "C" s32 g_009cfcb0;
extern "C" s32 g_009cfcb4;
extern "C" s32 g_009cfcb8;
extern "C" s32 g_009cfcbc;
extern "C" s32 g_009cfcc0;
extern "C" s32 g_009cfcc4;
extern "C" s32 g_009cfcc8;
extern "C" s32 g_009cfccc;
extern "C" s32 g_009cfcd0;
extern "C" s32 g_009cfcd4;
extern "C" s32 g_009cfcd8;
extern "C" s32 g_009cfcdc;
extern "C" s32 g_009cfce0;
extern "C" s32 g_009cfce4;
extern "C" s32 g_009cfce8;
extern "C" s32 g_009cfcec;
extern "C" s32 g_009cfcf0;
extern "C" s32 g_009cfcf4;
extern "C" s32 g_009cfcf8;
extern "C" s32 g_009cfcfc;
extern "C" s32 g_009cfd00;
extern "C" s32 g_009cfd04;
extern "C" s32 g_009cfd08;
extern "C" s32 g_009cfd0c;
extern "C" s32 g_009cfd10;
extern "C" s32 g_009cfd14;
extern "C" s32 g_009cfd18;
extern "C" s32 g_009cfd1c;
extern "C" s32 g_009cfd20;
extern "C" s32 g_009cfd24;
extern "C" s32 g_009cfd28;
extern "C" s32 g_009cfd2c;
extern "C" s32 g_009cfd30;
extern "C" s32 g_009cfd34;
extern "C" s32 g_009cfd38;
extern "C" s32 g_009cfd3c;
extern "C" s32 g_009cfd40;
extern "C" s32 g_009cfd44;
extern "C" s32 g_009cfd48;
extern "C" s32 g_009cfd4c;
extern "C" s32 g_009cfd50;
extern "C" s32 g_009cfd54;
extern "C" s32 g_009cfd58;
extern "C" s32 g_009cfd5c;
extern "C" s32 g_009cfd60;
extern "C" s32 g_009cfd64;
extern "C" s32 g_009cfd68;
extern "C" s32 g_009cfd6c;
extern "C" s32 g_009cfd70;
extern "C" s32 g_009cfd74;
extern "C" s32 g_009cfd78;
extern "C" s32 g_009cfd7c;
extern "C" s32 g_009cfd80;
extern "C" s32 g_009cfd84;
extern "C" s32 g_009cfd88;
extern "C" s32 g_009cfd8c;
extern "C" s32 g_009cfd90;
extern "C" s32 g_009cfd94;
extern "C" s32 g_009cfd98;
extern "C" s32 g_009cfd9c;
extern "C" s32 g_009cfda0;
extern "C" s32 g_009cfda4;
extern "C" s32 g_009cfda8;
extern "C" s32 g_009cfdac;
extern "C" s32 g_009cfdb0;
extern "C" s32 g_009cfdb4;
extern "C" s32 g_009cfdb8;
extern "C" s32 g_009cfdbc;
extern "C" s32 g_009cfdc0;
extern "C" s32 g_009cfdc4;
extern "C" s32 g_009cfdc8;
extern "C" s32 g_009cfdcc;
extern "C" s32 g_009cfdd0;
extern "C" s32 g_009cfdd4;
extern "C" s32 g_009cfdd8;
extern "C" s32 g_009cfddc;
extern "C" s32 g_009cfde0;
extern "C" s32 g_009cfde4;
extern "C" s32 g_009cfde8;
extern "C" s32 g_009cfdec;
extern "C" s32 g_009cfdf0;
extern "C" s32 g_009cfdf4;
extern "C" s32 g_009cfdf8;
extern "C" s32 g_009cfdfc;
extern "C" s32 g_009cfe00;
extern "C" s32 g_009cfe04;
extern "C" s32 g_009cfe08;
extern "C" s32 g_009cfe0c;
extern "C" s32 g_009cfe10;
extern "C" s32 g_009cfe14;
extern "C" s32 g_009cfe18;
extern "C" s32 g_009cfe1c;
extern "C" s32 g_009cfe20;
extern "C" s32 g_009cfe24;
extern "C" s32 g_009cfe28;
extern "C" s32 g_009cfe2c;
extern "C" s32 g_009cfe30;
extern "C" s32 g_009cfe34;
extern "C" s32 g_009cfe38;
extern "C" s32 g_009cfe3c;
extern "C" s32 g_009cfe40;
extern "C" s32 g_009cfe44;
extern "C" s32 g_009cfe48;
extern "C" s32 g_009cfe4c;
extern "C" s32 g_009cfe50;
extern "C" s32 g_009cfe54;
extern "C" s32 g_009cfe58;
extern "C" s32 g_009cfe5c;
extern "C" s32 g_009cfe60;
extern "C" s32 g_009cfe64;
extern "C" s32 g_009cfe68;
extern "C" s32 g_009cfe6c;
extern "C" s32 g_009cfe70;
extern "C" s32 g_009cfe74;
extern "C" s32 g_009cfe78;
extern "C" s32 g_009cfe7c;
extern "C" s32 g_009cfe80;
extern "C" s32 g_009cfe84;
extern "C" s32 g_009cfe88;
extern "C" s32 g_009cfe8c;
extern "C" s32 g_009cfe90;
extern "C" s32 g_009cfe94;
extern "C" s32 g_009cfe98;
extern "C" s32 g_009cfe9c;
extern "C" s32 g_009cfea0;
extern "C" s32 g_009cfea4;
extern "C" s32 g_009cfea8;
extern "C" s32 g_009cfeac;
extern "C" s32 g_009cfeb0;
extern "C" s32 g_009cfeb4;
extern "C" s32 g_009cfeb8;
extern "C" s32 g_009cfebc;
extern "C" s32 g_009cfec0;
extern "C" s32 g_009cfec4;
extern "C" s32 g_009cfec8;
extern "C" s32 g_009cfecc;
extern "C" s32 g_009cfed0;
extern "C" s32 g_009cfed4;
extern "C" s32 g_009cfed8;
extern "C" s32 g_009cfedc;
extern "C" s32 g_009cfee0;
extern "C" s32 g_009cfee4;
extern "C" s32 g_009cfee8;
extern "C" s32 g_009cfeec;
extern "C" s32 g_009cfef0;
extern "C" s32 g_009cfef4;
extern "C" s32 g_009cfef8;
extern "C" s32 g_009cfefc;
extern "C" s32 g_009cff00;
extern "C" s32 g_009cff04;
extern "C" s32 g_009cff08;
extern "C" s32 g_009cff0c;
extern "C" s32 g_009cff10;
extern "C" s32 g_009cff14;
extern "C" s32 g_009cff18;
extern "C" s32 g_009cff1c;
extern "C" s32 g_009cff20;
extern "C" s32 g_009cff24;
extern "C" s32 g_009cff28;
extern "C" s32 g_009cff2c;
extern "C" s32 g_009cff30;
extern "C" s32 g_009cff34;
extern "C" s32 g_009cff38;
extern "C" s32 g_009cff3c;
extern "C" s32 g_009cff40;
extern "C" s32 g_009cff44;
extern "C" s32 g_009cff48;
extern "C" s32 g_009cff4c;
extern "C" s32 g_009cff50;
extern "C" s32 g_009cff54;
extern "C" s32 g_009cff58;
extern "C" s32 g_009cff5c;
extern "C" s32 g_009cff60;
extern "C" s32 g_009cff64;
extern "C" s32 g_009cff68;
extern "C" s32 g_009cff6c;
extern "C" s32 g_009cff70;
extern "C" s32 g_009cff74;
extern "C" s32 g_009cff78;
extern "C" s32 g_009cff7c;
extern "C" s32 g_009cff80;
extern "C" s32 g_009cff84;
extern "C" s32 g_009cff88;
extern "C" s32 g_009cff8c;
extern "C" s32 g_009cff90;
extern "C" s32 g_009cff94;
extern "C" s32 g_009cff98;
extern "C" s32 g_009cff9c;
extern "C" s32 g_009cffa0;
extern "C" s32 g_009cffa4;
extern "C" s32 g_009cffa8;
extern "C" s32 g_009cffac;
extern "C" s32 g_009cffb0;
extern "C" s32 g_009cffb4;
extern "C" s32 g_009cffb8;
extern "C" s32 g_009cffbc;
extern "C" s32 g_009cffc0;
extern "C" s32 g_009cffc4;
extern "C" s32 g_009cffc8;
extern "C" s32 g_009cffcc;
extern "C" s32 g_009cffd0;
extern "C" s32 g_009cffd4;
extern "C" s32 g_009cffd8;
extern "C" s32 g_009cffdc;
extern "C" s32 g_009cffe0;
extern "C" s32 g_009cffe4;
extern "C" s32 g_009cffe8;
extern "C" s32 g_009cffec;
extern "C" s32 g_009cfff0;
extern "C" s32 g_009cfff4;
extern "C" s32 g_009cfff8;
extern "C" s32 g_009cfffc;
extern "C" s32 g_009d0000;
extern "C" s32 g_009d0004;
extern "C" s32 g_009d0008;
extern "C" s32 g_009d000c;
extern "C" s32 g_009d0010;
extern "C" s32 g_009d0014;
extern "C" s32 g_009d0018;
extern "C" s32 g_009d001c;
extern "C" s32 g_009d0020;
extern "C" s32 g_009d0024;
extern "C" s32 g_009d0028;
extern "C" s32 g_009d002c;
extern "C" s32 g_009d0030;
extern "C" s32 g_009d0034;
extern "C" s32 g_009d0038;
extern "C" s32 g_009d003c;
extern "C" s32 g_009d0040;
extern "C" s32 g_009d0044;
extern "C" s32 g_009d0048;
extern "C" s32 g_009d004c;
extern "C" s32 g_009d0050;
extern "C" s32 g_009d0054;
extern "C" s32 g_009d0058;
extern "C" s32 g_009d005c;
extern "C" s32 g_009d0060;
extern "C" s32 g_009d0064;
extern "C" s32 g_009d0068;
extern "C" s32 g_009d006c;
extern "C" s32 g_009d0070;
extern "C" s32 g_009d0074;
extern "C" s32 g_009d0078;
extern "C" s32 g_009d007c;
extern "C" s32 g_009d0080;
extern "C" s32 g_009d0084;
extern "C" s32 g_009d0088;
extern "C" s32 g_009d008c;
extern "C" s32 g_009d0090;
extern "C" s32 g_009d0094;
extern "C" s32 g_009d0098;
extern "C" s32 g_009d009c;
extern "C" s32 g_009d00a0;
extern "C" s32 MLS_ALL_STARS_EAST;  // g_009d00a4
extern "C" s32 MLS_ALL_STARS_WEST;  // g_009d00a8
extern "C" s32 RIVER_PLATE;  // g_009d00ac
extern "C" s32 VELEZ_SARSFIELD;  // g_009d00b0
extern "C" s32 INDEPENDIENTE;  // g_009d00b4
extern "C" s32 INDEPENDIENTE_RIVADAVIA_DE_MENDOZA;  // g_009d00b8
extern "C" s32 RACING_DE_CORDOBA;  // g_009d00bc
extern "C" s32 VILLA_MITRE_DE_BAHIA_BLANCA;  // g_009d00c0
extern "C" s32 ARGENTINO_DE_ROSARIO;  // g_009d00c4
extern "C" s32 TEMPERLEY;  // g_009d00c8
extern "C" s32 LANUS;  // g_009d00cc
extern "C" s32 BOCA_JUNIORS;  // g_009d00d0
extern "C" s32 GIMNASIA_Y_ESGRIMA_DE_LA_PLATA;  // g_009d00d4
extern "C" s32 SAN_LORENZO_DE_ALMAGRO;  // g_009d00d8
extern "C" s32 ARGENTINOS_JUNIORS;  // g_009d00dc
extern "C" s32 ROSARIO_CENTRAL;  // g_009d00e0
extern "C" s32 NEWELL_S_OLD_BOYS;  // g_009d00e4
extern "C" s32 RACING_CLUB;  // g_009d00e8
extern "C" s32 COLON_DE_SANTA_FE;  // g_009d00ec
extern "C" s32 PLATENSE;  // g_009d00f0
extern "C" s32 FERRO_CARRIL_OESTE;  // g_009d00f4
extern "C" s32 ESTUDIANTES_DE_LA_PLATA;  // g_009d00f8
extern "C" s32 GIMNASIA_Y_ESGRIMA_DE_JUJUY;  // g_009d00fc
extern "C" s32 UNION_DE_SANTA_FE;  // g_009d0100
extern "C" s32 HURACAN;  // g_009d0104
extern "C" s32 TALLERES_DE_CORDOBA;  // g_009d0108
extern "C" s32 BELGRANO_DE_CORDOBA;  // g_009d010c
extern "C" s32 ARSENAL;  // g_009d0110
extern "C" s32 CRYSTAL_PALACE;  // g_009d0114
extern "C" s32 GLASGOW_CELTIC;  // g_009d0118
extern "C" s32 GLASGOW_RANGERS;  // g_009d011c
extern "C" s32 ATHLETIC_CLUB_DE_BILBAO;  // g_009d0120
extern "C" s32 C_D_ALAVES;  // g_009d0124
extern "C" s32 REAL_SOCIEDAD_C_F;  // g_009d0128
extern "C" s32 ATLETICO_DE_MADRID;  // g_009d012c
extern "C" s32 ATLETICO_DE_MADRID_B;  // g_009d0130
extern "C" s32 ATHLETIC_CLUB_DE_BILBAO_B;  // g_009d0134
extern "C" s32 F_C_BARCELONA;  // g_009d0138
extern "C" s32 F_C_BARCELONA_B;  // g_009d013c
extern "C" s32 REAL_VALLADOLID;  // g_009d0140
extern "C" s32 REAL_VALLADOLID_B;  // g_009d0144
extern "C" s32 MALAGA_C_F;  // g_009d0148
extern "C" s32 MALAGA_C_F_B;  // g_009d014c
extern "C" s32 REAL_BETIS_BALOMPIE;  // g_009d0150
extern "C" s32 REAL_BETIS_BALOMPIE_B;  // g_009d0154
extern "C" s32 REAL_CLUB_CELTA_DE_VIGO;  // g_009d0158
extern "C" s32 REAL_CLUB_CELTA_DE_VIGO_B;  // g_009d015c
extern "C" s32 DEPORTIVO_DE_LA_CORUNA;  // g_009d0160
extern "C" s32 DEPORTIVO_DE_LA_CORUNA_B;  // g_009d0164
extern "C" s32 R_C_D_ESPANYOL;  // g_009d0168
extern "C" s32 R_C_D_ESPANYOL_B;  // g_009d016c
extern "C" s32 C_D_LOGRONES;  // g_009d0170
extern "C" s32 C_D_LOGRONES_B;  // g_009d0174
extern "C" s32 R_C_D_MALLORCA;  // g_009d0178
extern "C" s32 R_C_D_MALLORCA_B;  // g_009d017c
extern "C" s32 CLUB_ATLETICO_OSASUNA;  // g_009d0180
extern "C" s32 CLUB_ATLETICO_OSASUNA_B;  // g_009d0184
extern "C" s32 REAL_OVIEDO_C_F;  // g_009d0188
extern "C" s32 REAL_OVIEDO_C_F_B;  // g_009d018c
extern "C" s32 REAL_MADRID_C_F;  // g_009d0190
extern "C" s32 REAL_MADRID_C_F_B;  // g_009d0194
extern "C" s32 SEVILLA_C_F;  // g_009d0198
extern "C" s32 SEVILLA_C_F_B;  // g_009d019c
extern "C" s32 REAL_SOCIEDAD_C_F_B;  // g_009d01a0
extern "C" s32 INSTITUTO_DE_CORDOBA;  // g_009d01a4
extern "C" s32 SAN_MARTIN_DE_SAN_JUAN;  // g_009d01a8
extern "C" s32 GIMNASIA_Y_TIRO_DE_SALTA;  // g_009d01ac
extern "C" s32 ATLETICO_RAFAELA;  // g_009d01b0
extern "C" s32 SAN_MARTIN_DE_TUCUMAN;  // g_009d01b4
extern "C" s32 ALMIRANTE_BROWN_DE_ARRECIFES;  // g_009d01b8
extern "C" s32 ATLETICO_TUCUMAN;  // g_009d01bc
extern "C" s32 OLIMPO_DE_BAHIA_BLANCA;  // g_009d01c0
extern "C" s32 HURACAN_DE_CORRIENTES;  // g_009d01c4
extern "C" s32 ALDOSIVI;  // g_009d01c8
extern "C" s32 CIPOLLETTI_DE_RIO_NEGRO;  // g_009d01cc
extern "C" s32 SAN_MARTIN_DE_MENDOZA;  // g_009d01d0
extern "C" s32 DOUGLAS_HAIG;  // g_009d01d4
extern "C" s32 GIMNASIA_Y_ESGRIMA_DE_CONCEPCION_DEL_URUGUAY;  // g_009d01d8
extern "C" s32 JUVENTUD_ANTONIANA_DE_SALTA;  // g_009d01dc
extern "C" s32 GODOY_CRUZ_DE_MENDOZA;  // g_009d01e0
extern "C" s32 BANFIELD;  // g_009d01e4
extern "C" s32 LOS_ANDES;  // g_009d01e8
extern "C" s32 QUILMES;  // g_009d01ec
extern "C" s32 CENTRAL_CORDOBA_DE_ROSARIO;  // g_009d01f0
extern "C" s32 CHACARITA_JUNIORS;  // g_009d01f4
extern "C" s32 ALL_BOYS;  // g_009d01f8
extern "C" s32 SAN_MIGUEL;  // g_009d01fc
extern "C" s32 NUEVA_CHICAGO;  // g_009d0200
extern "C" s32 DEFENSA_Y_JUSTICIA;  // g_009d0204
extern "C" s32 ARSENAL_DE_SARANDI;  // g_009d0208
extern "C" s32 HURACAN_DE_TRES_ARROYOS;  // g_009d020c
extern "C" s32 DEFENSORES_DE_BELGRANO;  // g_009d0210
extern "C" s32 DEPORTIVO_MORON;  // g_009d0214
extern "C" s32 ESTUDIANTES_DE_BUENOS_AIRES;  // g_009d0218
extern "C" s32 ALMAGRO;  // g_009d021c
extern "C" s32 ATLANTA;  // g_009d0220
extern "C" s32 DEPORTIVO_ESPANOL;  // g_009d0224
extern "C" s32 EL_PORVENIR;  // g_009d0228
extern "C" s32 TIGRE;  // g_009d022c
extern "C" s32 MIDDLESBROUGH;  // g_009d0230
extern "C" s32 NEWCASTLE_UNITED;  // g_009d0234
extern "C" s32 SUNDERLAND;  // g_009d0238
extern "C" s32 ASTON_VILLA;  // g_009d023c
extern "C" s32 MANCHESTER_UNITED;  // g_009d0240
extern "C" s32 LIVERPOOL;  // g_009d0244
extern "C" s32 EVERTON;  // g_009d0248
extern "C" s32 TOTTENHAM_HOTSPUR;  // g_009d024c
extern "C" s32 CHELSEA;  // g_009d0250
extern "C" s32 VALENCIA_C_F;  // g_009d0254
extern "C" s32 VALENCIA_C_F_B;  // g_009d0258
extern "C" s32 BRIGHTON_AND_HOVE_ALBION;  // g_009d025c
extern "C" s32 SOUTHAMPTON;  // g_009d0260
extern "C" s32 AS_MONACO;  // g_009d0264
extern "C" s32 METZ;  // g_009d0268
extern "C" s32 CRUZEIRO_ESPORTE_CLUBE;  // g_009d026c
extern "C" s32 SAO_PAULO_FUTEBOL_CLUBE;  // g_009d0270
extern "C" s32 SOCIEDADE_ESPORTIVA_PALMEIRAS;  // g_009d0274
extern "C" s32 SPORT_CLUB_CORINTHIANS_PAULISTA;  // g_009d0278
extern "C" s32 GREMIO_FOOT_BALL_PORTO_ALEGRE;  // g_009d027c
extern "C" s32 COLO_COLO;  // g_009d0280
extern "C" s32 UNIV_DE_CHILE;  // g_009d0284
extern "C" s32 UNIV_CATOLICA;  // g_009d0288
extern "C" s32 NACIONAL_MONTEVIDEO;  // g_009d028c
extern "C" s32 OLIMPIA;  // g_009d0290
extern "C" s32 CERRO_PORTENO;  // g_009d0294
extern "C" s32 PENAROL;  // g_009d0298
extern "C" s32 ELGIN_CITY;  // g_009d029c
extern "C" s32 PETERHEAD;  // g_009d02a0
extern "C" s32 EINTRACHT_FRANKFURT;  // g_009d02a4
extern "C" s32 EINTRACHT_FRANKFURT_A;  // g_009d02a8
extern "C" s32 FC_HANSA_ROSTOCK;  // g_009d02ac
extern "C" s32 FC_HANSA_ROSTOCK_A;  // g_009d02b0
extern "C" s32 FC_SCHALKE_04;  // g_009d02b4
extern "C" s32 FC_SCHALKE_04_A;  // g_009d02b8
extern "C" s32 SG_WATTENSCHEID_09;  // g_009d02bc
extern "C" s32 SG_WATTENSCHEID_09_A;  // g_009d02c0
extern "C" s32 SPORT_LISBOA_E_BENFICA;  // g_009d02c4
extern "C" s32 SPORT_LISBOA_E_BENFICA_B;  // g_009d02c8
extern "C" s32 SPORTING_CLUBE_DE_BRAGE;  // g_009d02cc
extern "C" s32 SPORTING_CLUBE_DE_BRAGE_B;  // g_009d02d0
extern "C" s32 CLUBE_SPORT_MARITIMO;  // g_009d02d4
extern "C" s32 CLUBE_SPORT_MARITIMO_B;  // g_009d02d8
extern "C" s32 FUTEBOL_CLUBE_DO_PORTO;  // g_009d02dc
extern "C" s32 FUTEBOL_CLUBE_DO_PORTO_B;  // g_009d02e0
extern "C" s32 S_D_EIBAR;  // g_009d02e4
extern "C" s32 AMURRIO_C_F;  // g_009d02e8
extern "C" s32 C_D_AURRERA_VITORIA;  // g_009d02ec
extern "C" s32 BARAKALDO_C_F;  // g_009d02f0
extern "C" s32 S_D_BEASAIN;  // g_009d02f4
extern "C" s32 BERMEO_CLUB;  // g_009d02f8
extern "C" s32 GERNIKA_CLUB;  // g_009d02fc
extern "C" s32 S_D_LEMONA;  // g_009d0304
extern "C" s32 ELGOIBAR_C_D;  // g_009d0308
extern "C" s32 HERNANI_C_D;  // g_009d030c
extern "C" s32 ZALLA_U_C;  // g_009d0310
extern "C" s32 CULTURAL_DURANGO;  // g_009d0314
extern "C" s32 S_D_AMOREBIETA;  // g_009d0318
extern "C" s32 ARENAS_GETXO_BILBAO;  // g_009d031c
extern "C" s32 AURRERA_ONDARROA_C_D;  // g_009d0320
extern "C" s32 BASKONIA_C_D;  // g_009d0324
extern "C" s32 S_D_EIBAR_B;  // g_009d0328
extern "C" s32 SAN_PEDRO_U_D;  // g_009d032c
extern "C" s32 SANTURTZI_C_D;  // g_009d0330
extern "C" s32 SESTAO_RIVER_CLUB;  // g_009d0334
extern "C" s32 TOLOSA_C_F;  // g_009d0338
extern "C" s32 CORITIBA_FOOTBALL_CLUB;  // g_009d033c
extern "C" s32 SANTOS_FUTEBOL_CLUBE;  // g_009d0340
extern "C" s32 SPORT_CLUB_DO_RECIFE;  // g_009d0344
extern "C" s32 ASSOCIACAO_PORTUGESA_DE_DESPORTOS;  // g_009d0348
extern "C" s32 CLUBE_ATLETICO_MINEIRO;  // g_009d0350
extern "C" s32 CLUBE_DE_REGATAS_VASCO_DA_GAMA;  // g_009d0354
extern "C" s32 CLUBE_DE_REGATAS_FLAMENGO;  // g_009d0358
extern "C" s32 SPORT_CLUB_INTERNACIONAL;  // g_009d035c
extern "C" s32 ESPORTE_CLUBE_VITORIA;  // g_009d0360
extern "C" s32 BOTAFOGO_FUTEBOL_CLUBE;  // g_009d0364
extern "C" s32 CLUBE_ATLETICO_PARANAENSE;  // g_009d0368
extern "C" s32 ASSOCIACAO_ATLETICA_PONTE_PRETA;  // g_009d036c
extern "C" s32 ESPORTE_CLUBE_JUVENTUDE;  // g_009d0370
extern "C" s32 GUARANI_FUTEBOL_CLUBE;  // g_009d0374
extern "C" s32 PARANA_CLUBE;  // g_009d0378
extern "C" s32 CHICAGO_FIRE;  // g_009d037c
extern "C" s32 MIAMI_FUSION_FC;  // g_009d0380
extern "C" s32 WASHINGTON_DC_UNITED;  // g_009d0384
extern "C" s32 TAMPA_BAY_MUTINY;  // g_009d0388
extern "C" s32 SAN_JOSE_CLASH;  // g_009d038c
extern "C" s32 NEW_ENGLAND_REVOLUTION;  // g_009d0390
extern "C" s32 NY_NJ_METROSTARS;  // g_009d0394
extern "C" s32 LOS_ANGELES_GALAXY;  // g_009d0398
extern "C" s32 KANSAS_CITY_WIZARDS;  // g_009d039c
extern "C" s32 DALLAS_BURN;  // g_009d03a0
extern "C" s32 COLUMBUS_CREW;  // g_009d03a4
extern "C" s32 COLORADO_RAPIDS;  // g_009d03a8
extern "C" s32 ALBACETE_BALOMPIE;  // g_009d03ac
extern "C" s32 ALBACETE_BALOMPIE_B;  // g_009d03b0
extern "C" s32 C_D_BADAJOZ;  // g_009d03b4
extern "C" s32 C_D_BADAJOZ_B;  // g_009d03b8
extern "C" s32 C_D_LEGANES;  // g_009d03bc
extern "C" s32 C_D_LEGANES_B;  // g_009d03c0
extern "C" s32 C_D_TENERIFE;  // g_009d03c4
extern "C" s32 C_D_TENERIFE_B;  // g_009d03c8
extern "C" s32 C_P_MERIDA;  // g_009d03cc
extern "C" s32 C_P_MERIDA_B;  // g_009d03d0
extern "C" s32 DEPORTIVO_ALAVES_B;  // g_009d03d4
extern "C" s32 EXTREMADURA_C_F;  // g_009d03d8
extern "C" s32 EXTREMADURA_C_F_B;  // g_009d03dc
extern "C" s32 RACING_CLUB_DE_SANTANDER;  // g_009d03e0
extern "C" s32 RACING_CLUB_DE_SANTANDER_B;  // g_009d03e4
extern "C" s32 RAYO_VALLECANO_DE_MADRID;  // g_009d03e8
extern "C" s32 RAYO_VALLECANO_DE_MADRID_B;  // g_009d03ec
extern "C" s32 REAL_MURCIA_C_F;  // g_009d03f0
extern "C" s32 REAL_MURCIA_C_F_B;  // g_009d03f4
extern "C" s32 REAL_SPORTING_DE_GIJON;  // g_009d03f8
extern "C" s32 REAL_SPORTING_DE_GIJON_B;  // g_009d03fc
extern "C" s32 REAL_ZARAGOZA;  // g_009d0400
extern "C" s32 REAL_ZARAGOZA_B;  // g_009d0404
extern "C" s32 S_D_COMPOSTELA;  // g_009d0408
extern "C" s32 S_D_COMPOSTELA_B;  // g_009d040c
extern "C" s32 U_D_LAS_PALMAS;  // g_009d0410
extern "C" s32 U_D_LAS_PALMAS_B;  // g_009d0414
extern "C" s32 U_D_SALAMANCA;  // g_009d0418
extern "C" s32 U_D_SALAMANCA_B;  // g_009d041c
extern "C" s32 GALATASARAY;  // g_009d0420
extern "C" s32 BESIKTAS;  // g_009d0424
extern "C" s32 FENERBAHCE;  // g_009d0428
extern "C" s32 GENERAL_PAZ_JUNIORS_DE_CORDOBA;  // g_009d042c
extern "C" s32 SWANSEA_CITY;  // g_009d0430
extern "C" s32 CARDIFF_CITY;  // g_009d0434
extern "C" s32 MERTHYR_TYDFIL;  // g_009d0438
extern "C" s32 WREXHAM;  // g_009d043c
extern "C" s32 SPORTING_CLUBE_DE_PORTUGAL;  // g_009d0440
extern "C" s32 SPORTING_CLUBE_DE_PORTUGAL_B;  // g_009d0444
extern "C" s32 ARMINIA_BIELEFELD;  // g_009d0448
extern "C" s32 ARMINIA_BIELEFELD_AMATEURE;  // g_009d044c
extern "C" s32 FC_ENERGIE_COTTBUS;  // g_009d0450
extern "C" s32 FC_ENERGIE_COTTBUS_AMATEURE;  // g_009d0454
extern "C" s32 MSV_DUISBURG;  // g_009d0458
extern "C" s32 MSV_DUISBURG_AMATEURE;  // g_009d045c
extern "C" s32 HANNOVER_96;  // g_009d0460
extern "C" s32 HANNOVER_96_AMATEURE;  // g_009d0464
extern "C" s32 _1_FC_KOLN;  // g_009d0468
extern "C" s32 _1_FC_KOLN_AMATEURE;  // g_009d046c
extern "C" s32 BORUSSIA_M_GLADBACH;  // g_009d0470
extern "C" s32 BOR_M_GLADBACH_AMATEURE;  // g_009d0474
extern "C" s32 _1_FC_NURNBERG;  // g_009d0478
extern "C" s32 _1_FC_NURNBERG_AMATEURE;  // g_009d047c
extern "C" s32 ROT_WEISS_OBERHAUSEN;  // g_009d0480
extern "C" s32 RW_OBERHAUSEN_AMATEURE;  // g_009d0484
extern "C" s32 SC_FREIBURG;  // g_009d0488
extern "C" s32 SC_FREIBURG_AMATEURE;  // g_009d048c
extern "C" s32 _1_FC_SAARBRUCKEN;  // g_009d0490
extern "C" s32 _1_FC_SAARBRUCKEN_AMATEURE;  // g_009d0494
extern "C" s32 SSV_ULM_1846;  // g_009d0498
extern "C" s32 SSV_ULM_1846_AMATEURE;  // g_009d049c
extern "C" s32 SPVGG_UNTERHACHING;  // g_009d04a0
extern "C" s32 SPVGG_UNTERHACHING_AMATEURE;  // g_009d04a4
extern "C" s32 VFB_LEIPZIG;  // g_009d04a8
extern "C" s32 VFB_LEIPZIG_AMATEURE;  // g_009d04ac
extern "C" s32 VFL_WOLFSBURG;  // g_009d04b0
extern "C" s32 VFL_WOLFSBURG_AMATEURE;  // g_009d04b4
extern "C" s32 C_D_CASTELLON;  // g_009d04b8
extern "C" s32 C_D_CASTELLON_B;  // g_009d04bc
extern "C" s32 C_D_BADAJOZ_2;  // g_009d04c0
extern "C" s32 C_D_BADAJOZ_B_2;  // g_009d04c4
extern "C" s32 C_D_LOGRONES_2;  // g_009d04c8
extern "C" s32 C_D_LOGRONES_B_2;  // g_009d04cc
extern "C" s32 C_D_OURENSE;  // g_009d04d0
extern "C" s32 C_D_OURENSE_B;  // g_009d04d4
extern "C" s32 CORDOBA_C_F;  // g_009d04d8
extern "C" s32 CORDOBA_C_F_B;  // g_009d04dc
extern "C" s32 CULTURAL_LEONESA;  // g_009d04e0
extern "C" s32 CULTURAL_LEONESA_B;  // g_009d04e4
extern "C" s32 ELCHE_C_F;  // g_009d04e8
extern "C" s32 ELCHE_C_F_B;  // g_009d04ec
extern "C" s32 LEVANTE_U_D;  // g_009d04f0
extern "C" s32 LEVANTE_U_D_B;  // g_009d04f4
extern "C" s32 REAL_UNION_DE_IRUN;  // g_009d04f8
extern "C" s32 REAL_UNION_DE_IRUN_B;  // g_009d04fc
extern "C" s32 RECREATIVO_DE_HUELVA;  // g_009d0500
extern "C" s32 RECREATIVO_DE_HUELVA_B;  // g_009d0504
extern "C" s32 FORTUNA_DUSSELDORF;  // g_009d0508
extern "C" s32 FORTUNA_DUSSELDORF_II;  // g_009d050c
extern "C" s32 SG_HOECHST;  // g_009d0510
extern "C" s32 SG_HOECHST_II;  // g_009d0514
extern "C" s32 FSV_MAINZ_05;  // g_009d0518
extern "C" s32 FSV_MAINZ_05_II;  // g_009d051c
extern "C" s32 STUTTGARTER_KICKERS;  // g_009d0520
extern "C" s32 STUTTGARTER_KICKERS_II;  // g_009d0524
extern "C" u8 g_009d1070[];
extern "C" u8 g_009d1088[];
extern "C" u8 g_009d109c[];
extern "C" u8 g_009d10ac[];
extern "C" u8 g_009d10bc[];
extern "C" u8 g_009d10cc[];
extern "C" u8 g_009d10d8[];
extern "C" u8 g_009d10f0[];
extern "C" u8 g_009d1104[];
extern "C" u8 g_009d111c[];
extern "C" u8 g_009d1134[];
extern "C" u8 g_009d114c[];
extern "C" u8 g_009d1160[];
extern "C" u8 g_009d1170[];
extern "C" u8 g_009d1180[];
extern "C" u8 g_009d1190[];
extern "C" u8 g_009d119c[];
extern "C" u8 g_009d11b0[];
extern "C" u8 g_009d11c4[];
extern "C" u8 g_009d11d4[];
extern "C" u8 g_009d11e4[];
extern "C" u8 g_009d11f4[];
extern "C" u8 g_009d1200[];
extern "C" u8 g_009d1210[];
extern "C" u8 g_009d1220[];
extern "C" u8 g_009d1230[];
extern "C" u8 g_009d123c[];
extern "C" u8 g_009d1250[];
extern "C" u8 g_009d1260[];
extern "C" u8 g_009d1278[];
extern "C" u8 g_009d1288[];
extern "C" u8 g_009d12a0[];
extern "C" u8 g_009d12ac[];
extern "C" u8 g_009d12c8[];
extern "C" u8 g_009d12dc[];
extern "C" u8 g_009d12f4[];
extern "C" u8 g_009d1304[];
extern "C" u8 g_009d1320[];
extern "C" u8 g_009d1334[];
extern "C" u8 g_009d134c[];
extern "C" u8 g_009d1358[];
extern "C" u8 g_009d1370[];
extern "C" u8 g_009d1388[];
extern "C" u8 g_009d13a0[];
extern "C" u8 g_009d13b0[];
extern "C" u8 g_009d13cc[];
extern "C" u8 g_009d13e0[];
extern "C" u8 g_009d13f4[];
extern "C" u8 g_009d1400[];
extern "C" u8 g_009d1418[];
extern "C" u8 g_009d1424[];
extern "C" u8 g_009d143c[];
extern "C" u8 g_009d144c[];
extern "C" u8 g_009d1468[];
extern "C" u8 g_009d147c[];
extern "C" u8 g_009d1498[];
extern "C" u8 g_009d14ac[];
extern "C" u8 g_009d14cc[];
extern "C" u8 g_009d14e8[];
extern "C" u8 g_009d14f0[];
extern "C" u8 g_009d1500[];
extern "C" u8 g_009d1510[];
extern "C" u8 g_009d1520[];
extern "C" u8 g_009d1540[];
extern "C" u8 g_009d154c[];
extern "C" u8 g_009d1558[];
extern "C" u8 g_009d1564[];
extern "C" u8 g_009d1578[];
extern "C" u8 g_009d1588[];
extern "C" u8 g_009d159c[];
extern "C" u8 g_009d15ac[];
extern "C" u8 g_009d15c0[];
extern "C" u8 g_009d15d0[];
extern "C" u8 g_009d15e0[];
extern "C" u8 g_009d15f0[];
extern "C" u8 g_009d160c[];
extern "C" u8 g_009d1624[];
extern "C" u8 g_009d1638[];
extern "C" u8 g_009d164c[];
extern "C" u8 g_009d1668[];
extern "C" u8 g_009d1684[];
extern "C" u8 g_009d16a0[];
extern "C" u8 g_009d16bc[];
extern "C" u8 g_009d16d0[];
extern "C" u8 g_009d16e4[];
extern "C" u8 g_009d16f8[];
extern "C" u8 g_009d1708[];
extern "C" u8 g_009d1718[];
extern "C" u8 g_009d1728[];
extern "C" u8 g_009d1738[];
extern "C" u8 g_009d1748[];
extern "C" u8 g_009d1758[];
extern "C" u8 g_009d176c[];
extern "C" u8 g_009d1780[];
extern "C" u8 g_009d1790[];
extern "C" u8 g_009d17a0[];
extern "C" u8 g_009d17ac[];
extern "C" u8 g_009d17c0[];
extern "C" u8 g_009d17d4[];
extern "C" u8 g_009d17e8[];
extern "C" u8 g_009d1800[];
extern "C" u8 g_009d1810[];
extern "C" u8 g_009d1824[];
extern "C" u8 g_009d183c[];
extern "C" u8 g_009d184c[];
extern "C" u8 g_009d185c[];
extern "C" u8 g_009d186c[];
extern "C" u8 g_009d1884[];
extern "C" u8 g_009d189c[];
extern "C" u8 g_009d18bc[];
extern "C" u8 g_009d18d8[];
extern "C" u8 g_009d18f0[];
extern "C" u8 g_009d1908[];
extern "C" u8 g_009d1924[];
extern "C" u8 g_009d1940[];
extern "C" u8 g_009d1958[];
extern "C" u8 g_009d197c[];
extern "C" u8 g_009d1994[];
extern "C" u8 g_009d19ac[];
extern "C" u8 g_009d19c4[];
extern "C" u8 g_009d19d0[];
extern "C" u8 g_009d19e4[];
extern "C" u8 g_009d19f4[];
extern "C" u8 g_009d1a04[];
extern "C" u8 g_009d1a14[];
extern "C" u8 g_009d1a24[];
extern "C" u8 g_009d1a3c[];
extern "C" u8 g_009d1a50[];
extern "C" u8 g_009d1a60[];
extern "C" u8 g_009d1a74[];
extern "C" u8 g_009d1a80[];
extern "C" u8 g_009d1a90[];
extern "C" u8 g_009d1aa0[];
extern "C" u8 g_009d1aac[];
extern "C" u8 g_009d1abc[];
extern "C" u8 g_009d1ac8[];
extern "C" u8 g_009d1ad8[];
extern "C" u8 g_009d1ae8[];
extern "C" u8 g_009d1b00[];
extern "C" u8 g_009d1b10[];
extern "C" u8 g_009d1b1c[];
extern "C" u8 g_009d1b38[];
extern "C" u8 g_009d1b50[];
extern "C" u8 g_009d1b68[];
extern "C" u8 g_009d1b80[];
extern "C" u8 g_009d1b9c[];
extern "C" u8 g_009d1bb4[];
extern "C" u8 g_009d1bd0[];
extern "C" u8 g_009d1be8[];
extern "C" u8 g_009d1c00[];
extern "C" u8 g_009d1c14[];
extern "C" u8 g_009d1c28[];
extern "C" u8 g_009d1c38[];
extern "C" u8 g_009d1c50[];
extern "C" u8 g_009d1c64[];
extern "C" u8 g_009d1c7c[];
extern "C" u8 g_009d1c90[];
extern "C" u8 g_009d1ca0[];
extern "C" u8 g_009d1cac[];
extern "C" u8 g_009d1cc0[];
extern "C" u8 g_009d1cd0[];
extern "C" u8 g_009d1cec[];
extern "C" u8 g_009d1d04[];
extern "C" u8 g_009d1d1c[];
extern "C" u8 g_009d1d30[];
extern "C" u8 g_009d1d48[];
extern "C" u8 g_009d1d5c[];
extern "C" u8 g_009d1d70[];
extern "C" u8 g_009d1d80[];
extern "C" u8 g_009d1d98[];
extern "C" u8 g_009d1dac[];
extern "C" u8 g_009d1dbc[];
extern "C" u8 g_009d1dd0[];
extern "C" u8 g_009d1de4[];
extern "C" u8 g_009d1df4[];
extern "C" u8 g_009d1e0c[];
extern "C" u8 g_009d1e20[];
extern "C" u8 g_009d1e38[];
extern "C" u8 g_009d1e4c[];
extern "C" u8 g_009d1e64[];
extern "C" u8 g_009d1e78[];
extern "C" u8 g_009d1e90[];
extern "C" u8 g_009d1ea4[];
extern "C" u8 g_009d1eac[];
extern "C" u8 g_009d1ebc[];
extern "C" u8 g_009d1ec4[];
extern "C" u8 g_009d1ed8[];
extern "C" u8 g_009d1ee8[];
extern "C" u8 g_009d1ef8[];
extern "C" u8 g_009d1f04[];
extern "C" u8 g_009d1f24[];
extern "C" u8 g_009d1f44[];
extern "C" u8 g_009d1f64[];
extern "C" u8 g_009d1f84[];
extern "C" u8 g_009d1f9c[];
extern "C" u8 g_009d1fb4[];
extern "C" u8 g_009d1fbc[];
extern "C" u8 g_009d1fc8[];
extern "C" u8 g_009d1fd4[];
extern "C" u8 g_009d1ff0[];
extern "C" u8 g_009d2000[];
extern "C" u8 g_009d2010[];
extern "C" u8 g_009d2018[];
extern "C" u8 g_009d202c[];
extern "C" u8 g_009d2034[];
extern "C" u8 g_009d2040[];
extern "C" u8 g_009d2054[];
extern "C" u8 g_009d2060[];
extern "C" u8 g_009d206c[];
extern "C" u8 g_009d2080[];
extern "C" u8 g_009d2090[];
extern "C" u8 g_009d2098[];
extern "C" u8 g_009d20a4[];
extern "C" u8 g_009d20b8[];
extern "C" u8 g_009d20c0[];
extern "C" u8 g_009d20c8[];
extern "C" u8 g_009d20e4[];
extern "C" u8 g_009d20f4[];
extern "C" u8 g_009d210c[];
extern "C" u8 g_009d2124[];
extern "C" u8 g_009d2138[];
extern "C" u8 g_009d214c[];
extern "C" u8 g_009d215c[];
extern "C" u8 g_009d2168[];
extern "C" u8 g_009d2174[];
extern "C" u8 g_009d2188[];
extern "C" u8 g_009d21a4[];
extern "C" u8 g_009d21ac[];
extern "C" u8 g_009d21b8[];
extern "C" u8 g_009d21c4[];
extern "C" u8 g_009d21e0[];
extern "C" u8 g_009d2210[];
extern "C" u8 g_009d2220[];
extern "C" u8 g_009d2238[];
extern "C" u8 g_009d2250[];
extern "C" u8 g_009d225c[];
extern "C" u8 g_009d2274[];
extern "C" u8 g_009d228c[];
extern "C" u8 g_009d22a0[];
extern "C" u8 g_009d22c0[];
extern "C" u8 g_009d22d8[];
extern "C" u8 g_009d22ec[];
extern "C" u8 g_009d2308[];
extern "C" u8 g_009d2320[];
extern "C" u8 g_009d2338[];
extern "C" u8 g_009d2350[];
extern "C" u8 g_009d2360[];
extern "C" u8 g_009d2370[];
extern "C" u8 g_009d2384[];
extern "C" u8 g_009d2398[];
extern "C" u8 g_009d23ac[];
extern "C" u8 g_009d23c0[];
extern "C" u8 g_009d23d8[];
extern "C" u8 g_009d23f0[];
extern "C" u8 g_009d2404[];
extern "C" u8 g_009d2414[];
extern "C" u8 g_009d2424[];
extern "C" u8 g_009d2434[];
extern "C" u8 g_009d2448[];
extern "C" u8 g_009d2458[];
extern "C" u8 g_009d2474[];
extern "C" u8 g_009d248c[];
extern "C" u8 g_009d24a8[];
extern "C" u8 g_009d24c0[];
extern "C" u8 g_009d24d8[];
extern "C" u8 g_009d24ec[];
extern "C" u8 g_009d24fc[];
extern "C" u8 g_009d2508[];
extern "C" u8 g_009d251c[];
extern "C" u8 g_009d252c[];
extern "C" u8 g_009d2540[];
extern "C" u8 g_009d2550[];
extern "C" u8 g_009d256c[];
extern "C" u8 g_009d2584[];
extern "C" u8 g_009d2598[];
extern "C" u8 g_009d25ac[];
extern "C" u8 g_009d25b8[];
extern "C" u8 g_009d25d0[];
extern "C" u8 g_009d25e0[];
extern "C" u8 g_009d25f0[];
extern "C" u8 g_009d2600[];
extern "C" u8 g_009d2608[];
extern "C" u8 g_009d261c[];
extern "C" u8 g_009d2630[];
extern "C" u8 g_009d2638[];
extern "C" u8 g_009d264c[];
extern "C" u8 g_009d2668[];
extern "C" u8 g_009d2680[];
extern "C" u8 g_009d2694[];
extern "C" u8 g_009d26a0[];
extern "C" u8 g_009d26b4[];
extern "C" u8 g_009d26c0[];
extern "C" u8 g_009d26d4[];
extern "C" u8 g_009d26e4[];
extern "C" u8 g_009d26f8[];
extern "C" u8 g_009d2710[];
extern "C" u8 g_009d2730[];
extern "C" u8 g_009d2740[];
extern "C" u8 g_009d2748[];
extern "C" u8 g_009d2754[];
extern "C" u8 g_009d276c[];
extern "C" u8 g_009d2788[];
extern "C" u8 g_009d279c[];
extern "C" u8 g_009d27c0[];
extern "C" u8 g_009d27d0[];
extern "C" u8 g_009d27e0[];
extern "C" u8 g_009d27ec[];
extern "C" u8 g_009d2800[];
extern "C" u8 g_009d2814[];
extern "C" u8 g_009d283c[];
extern "C" u8 g_009d2864[];
extern "C" u8 g_009d2884[];
extern "C" u8 g_009d28a4[];
extern "C" u8 g_009d28d4[];
extern "C" u8 g_009d28f4[];
extern "C" u8 g_009d2918[];
extern "C" u8 g_009d2938[];
extern "C" u8 g_009d295c[];
extern "C" u8 g_009d2984[];
extern "C" u8 g_009d29a4[];
extern "C" u8 g_009d29c8[];
extern "C" u8 g_009d29f0[];
extern "C" u8 g_009d2a1c[];
extern "C" u8 g_009d2a44[];
extern "C" u8 g_009d2a70[];
extern "C" u8 g_009d2a98[];
extern "C" u8 g_009d2ac4[];
extern "C" u8 g_009d2aec[];
extern "C" u8 g_009d2b18[];
extern "C" u8 g_009d2b3c[];
extern "C" u8 g_009d2b64[];
extern "C" u8 g_009d2b88[];
extern "C" u8 g_009d2bb0[];
extern "C" u8 g_009d2bd0[];
extern "C" u8 g_009d2bf4[];
extern "C" u8 g_009d2c14[];
extern "C" u8 g_009d2c38[];
extern "C" u8 g_009d2c5c[];
extern "C" u8 g_009d2c84[];
extern "C" u8 g_009d2ca4[];
extern "C" u8 g_009d2cc8[];
extern "C" u8 g_009d2ce8[];
extern "C" u8 g_009d2d0c[];
extern "C" u8 g_009d2d28[];
extern "C" u8 g_009d2d48[];
extern "C" u8 g_009d2d70[];
extern "C" u8 g_009d2d98[];
extern "C" u8 g_009d2dbc[];
extern "C" u8 g_009d2de4[];
extern "C" u8 g_009d2e04[];
extern "C" u8 g_009d2e28[];
extern "C" u8 g_009d2e44[];
extern "C" u8 g_009d2e64[];
extern "C" u8 g_009d2e84[];
extern "C" u8 g_009d2ea8[];
extern "C" u8 g_009d2ec8[];
extern "C" u8 g_009d2eec[];
extern "C" u8 g_009d2f10[];
extern "C" u8 g_009d2f34[];
extern "C" u8 g_009d2f54[];
extern "C" u8 g_009d2f78[];
extern "C" u8 g_009d2f98[];
extern "C" u8 g_009d2fbc[];
extern "C" u8 g_009d2fd8[];
extern "C" u8 g_009d2ff8[];
extern "C" u8 g_009d3028[];
extern "C" u8 g_009d3050[];
extern "C" u8 g_009d3078[];
extern "C" u8 g_009d30a0[];
extern "C" u8 g_009d30cc[];
extern "C" u8 g_009d30fc[];
extern "C" u8 g_009d3124[];
extern "C" u8 g_009d314c[];
extern "C" u8 g_009d3174[];
extern "C" u8 g_009d31a0[];
extern "C" u8 g_009d31d0[];
extern "C" u8 g_009d31f8[];
extern "C" u8 g_009d3220[];
extern "C" u8 g_009d3248[];
extern "C" u8 g_009d3274[];
extern "C" u8 g_009d32a0[];
extern "C" u8 g_009d32d0[];
extern "C" u8 g_009d32fc[];
extern "C" u8 g_009d3318[];
extern "C" u8 g_009d3344[];
extern "C" u8 g_009d3360[];
extern "C" u8 g_009d3384[];
extern "C" u8 g_009d33a8[];
extern "C" u8 g_009d33d0[];
extern "C" u8 g_009d33f4[];
extern "C" u8 g_009d3420[];
extern "C" u8 g_009d3448[];
extern "C" u8 g_009d3464[];
extern "C" u8 g_009d3480[];
extern "C" u8 g_009d3498[];
extern "C" u8 g_009d34b8[];
extern "C" u8 g_009d34d4[];
extern "C" u8 g_009d34ec[];
extern "C" u8 g_009d3520[];
extern "C" u8 g_009d353c[];
extern "C" u8 g_009d3558[];
extern "C" u8 g_009d358c[];
extern "C" u8 g_009d35c0[];
extern "C" u8 g_009d35f0[];
extern "C" u8 g_009d3628[];
extern "C" u8 g_009d365c[];
extern "C" u8 g_009d368c[];
extern "C" u8 g_009d36c4[];
extern "C" u8 g_009d36fc[];
extern "C" u8 g_009d372c[];
extern "C" u8 g_009d3768[];
extern "C" u8 g_009d379c[];
extern "C" u8 g_009d37d0[];
extern "C" u8 g_009d37f4[];
extern "C" u8 g_009d3814[];
extern "C" u8 g_009d3840[];
extern "C" u8 g_009d3868[];
extern "C" u8 g_009d3890[];
extern "C" u8 g_009d38c0[];
extern "C" u8 g_009d38ec[];
extern "C" u8 g_009d3918[];
extern "C" u8 g_009d3934[];
extern "C" u8 g_009d3960[];
extern "C" u8 g_009d398c[];
extern "C" u8 g_009d39b4[];
extern "C" u8 g_009d39dc[];
extern "C" u8 g_009d39f8[];
extern "C" u8 g_009d3a14[];
extern "C" u8 g_009d3a3c[];
extern "C" u8 g_009d3a68[];
extern "C" u8 g_009d3a94[];
extern "C" u8 g_009d3abc[];
extern "C" u8 g_009d3ae4[];
extern "C" u8 g_009d3b10[];
extern "C" u8 g_009d3b3c[];
extern "C" u8 g_009d3b64[];
extern "C" u8 g_009d3b88[];
extern "C" u8 g_009d3ba4[];
extern "C" u8 g_009d3bc8[];
extern "C" u8 g_009d3be8[];
extern "C" u8 g_009d3c10[];
extern "C" u8 g_009d3c38[];
extern "C" u8 g_009d3c5c[];
extern "C" u8 g_009d3c88[];
extern "C" u8 g_009d3cac[];
extern "C" u8 g_009d3cd0[];
extern "C" u8 g_009d3cf0[];
extern "C" u8 g_009d3d18[];
extern "C" u8 g_009d3d40[];
extern "C" u8 g_009d3d6c[];
extern "C" u8 g_009d3d94[];
extern "C" u8 g_009d3dbc[];
extern "C" u8 g_009d3de8[];
extern "C" u8 g_009d3e0c[];
extern "C" u8 g_009d3e34[];
extern "C" u8 g_009d3e5c[];
extern "C" u8 g_009d3e88[];
extern "C" u8 g_009d3eb4[];
extern "C" u8 g_009d3ee0[];
extern "C" u8 g_009d3f0c[];
extern "C" u8 g_009d3f34[];
extern "C" u8 g_009d3f60[];
extern "C" u8 g_009d3f8c[];
extern "C" u8 g_009d3fbc[];
extern "C" u8 g_009d3fe8[];
extern "C" u8 g_009d4010[];
extern "C" u8 g_009d403c[];
extern "C" u8 g_009d4068[];
extern "C" u8 g_009d4094[];
extern "C" u8 g_009d40c0[];
extern "C" u8 g_009d40e8[];
extern "C" u8 g_009d4118[];
extern "C" u8 g_009d4140[];
extern "C" u8 g_009d4168[];
extern "C" u8 g_009d4190[];
extern "C" u8 g_009d41c0[];
extern "C" u8 g_009d41ec[];
extern "C" u8 g_009d4214[];
extern "C" u8 g_009d4234[];
extern "C" u8 g_009d4250[];
extern "C" u8 g_009d4278[];
extern "C" u8 g_009d42a0[];
extern "C" u8 g_009d42c8[];
extern "C" u8 g_009d42f4[];
extern "C" u8 g_009d4320[];
extern "C" u8 g_009d4350[];
extern "C" u8 g_009d4378[];
extern "C" u8 g_009d4394[];
extern "C" u8 g_009d43b4[];
extern "C" u8 g_009d43d8[];
extern "C" u8 g_009d43f4[];
extern "C" u8 g_009d4424[];
extern "C" u8 g_009d4454[];
extern "C" u8 g_009d4484[];
extern "C" u8 g_009d44b4[];
extern "C" u8 g_009d44e4[];
extern "C" u8 g_009d4514[];
extern "C" u8 g_009d4538[];
extern "C" u8 g_009d455c[];
extern "C" u8 g_009d4580[];
extern "C" u8 g_009d45a4[];
extern "C" u8 g_009d45c8[];
extern "C" u8 g_009d45e8[];
extern "C" u8 g_009d4608[];
extern "C" u8 g_009d462c[];
extern "C" u8 g_009d4650[];
extern "C" u8 g_009d4674[];
extern "C" u8 g_009d4698[];
extern "C" u8 g_009d46bc[];
extern "C" u8 g_009d46e0[];
extern "C" u8 g_009d4704[];
extern "C" u8 g_009d4724[];
extern "C" u8 g_009d4744[];
extern "C" u8 g_009d4764[];
extern "C" u8 g_009d4784[];
extern "C" u8 g_009d47ac[];
extern "C" u8 g_009d47d8[];
extern "C" u8 g_009d4800[];
extern "C" u8 g_009d4828[];
extern "C" u8 g_009d4858[];
extern "C" u8 g_009d4880[];
extern "C" u8 g_009d48a4[];
extern "C" u8 g_009d48cc[];
extern "C" u8 g_009d48f4[];
extern "C" u8 g_009d4918[];
extern "C" u8 g_009d4940[];
extern "C" u8 g_009d4970[];
extern "C" u8 g_009d4998[];
extern "C" u8 g_009d49c0[];
extern "C" u8 g_009d49e8[];
extern "C" u8 g_009d4a0c[];
extern "C" u8 g_009d4a34[];
extern "C" u8 g_009d4a5c[];
extern "C" u8 g_009d4a7c[];
extern "C" u8 g_009d4a98[];
extern "C" u8 g_009d4ab4[];
extern "C" u8 g_009d4ad4[];
extern "C" u8 g_009d4af4[];
extern "C" u8 g_009d4b1c[];
extern "C" u8 g_009d4b48[];
extern "C" u8 g_009d4b7c[];
extern "C" u8 g_009d4bac[];
extern "C" u8 g_009d4bd8[];
extern "C" u8 g_009d4c00[];
extern "C" u8 g_009d4c28[];
extern "C" u8 g_009d4c50[];
extern "C" u8 g_009d4c7c[];
extern "C" u8 g_009d4ca4[];
extern "C" u8 g_009d4ccc[];
extern "C" u8 g_009d4cf4[];
extern "C" u8 g_009d4d1c[];
extern "C" u8 g_009d4d44[];
extern "C" u8 g_009d4d6c[];
extern "C" u8 g_009d4d90[];
extern "C" u8 g_009d4db4[];
extern "C" u8 g_009d4dd8[];
extern "C" u8 g_009d4dfc[];
extern "C" u8 g_009d4e28[];
extern "C" u8 g_009d4e50[];
extern "C" u8 g_009d4e78[];
extern "C" u8 g_009d4ea4[];
extern "C" u8 g_009d4ecc[];
extern "C" u8 g_009d4ef4[];
extern "C" u8 g_009d4f20[];
extern "C" u8 g_009d4f50[];
extern "C" u8 g_009d4f7c[];
extern "C" u8 g_009d4fac[];
extern "C" u8 g_009d4fdc[];
extern "C" u8 g_009d5000[];
extern "C" u8 g_009d5028[];
extern "C" u8 g_009d5050[];
extern "C" u8 g_009d5074[];
extern "C" u8 g_009d509c[];
extern "C" u8 g_009d50bc[];
extern "C" u8 g_009d50e4[];
extern "C" u8 g_009d5100[];
extern "C" u8 g_009d5120[];
extern "C" u8 g_009d513c[];
extern "C" u8 g_009d5158[];
extern "C" u8 g_009d5178[];
extern "C" u8 g_009d5190[];
extern "C" u8 g_009d51a8[];
extern "C" u8 g_009d51d0[];
extern "C" u8 g_009d51f0[];
extern "C" u8 g_009d5214[];
extern "C" u8 g_009d522c[];
extern "C" u8 g_009d5248[];
extern "C" u8 g_009d5278[];
extern "C" u8 g_009d52a8[];
extern "C" u8 g_009d52cc[];
extern "C" u8 g_009d52e4[];
extern "C" u8 g_009d5300[];
extern "C" u8 g_009d531c[];
extern "C" u8 g_009d534c[];
extern "C" u8 g_009d5378[];
extern "C" u8 g_009d53a8[];
extern "C" u8 g_009d53d8[];
extern "C" u8 g_009d5408[];
extern "C" u8 g_009d5434[];
extern "C" u8 g_009d5464[];
extern "C" u8 g_009d5494[];
extern "C" u8 g_009d54bc[];
extern "C" u8 g_009d54e4[];
extern "C" u8 g_009d5508[];
extern "C" u8 g_009d552c[];
extern "C" u8 g_009d5548[];
extern "C" u8 g_009d5574[];
extern "C" u8 g_009d55a0[];
extern "C" u8 g_009d55bc[];
extern "C" u8 g_009d55e8[];
extern "C" u8 g_009d5614[];
extern "C" u8 g_009d5644[];
extern "C" u8 g_009d5670[];
extern "C" u8 g_009d569c[];
extern "C" u8 g_009d56c8[];
extern "C" u8 g_009d56f8[];
extern "C" u8 g_009d5728[];
extern "C" u8 g_009d5744[];
extern "C" u8 g_009d5774[];
extern "C" u8 g_009d57a4[];
extern "C" u8 g_009d57d4[];
extern "C" u8 g_009d5804[];
extern "C" u8 g_009d581c[];
extern "C" u8 g_009d5848[];
extern "C" u8 g_009d5874[];
extern "C" u8 g_009d58a0[];
extern "C" u8 g_009d58cc[];
extern "C" u8 g_009d58e4[];
extern "C" u8 g_009d58f8[];
extern "C" u8 g_009d5910[];
extern "C" u8 g_009d5928[];
extern "C" u8 g_009d5944[];
extern "C" u8 g_009d5960[];
extern "C" u8 g_009d5980[];
extern "C" u8 g_009d59a8[];
extern "C" u8 g_009d59c4[];
extern "C" u8 g_009d59ec[];
extern "C" u8 g_009d5a08[];
extern "C" u8 g_009d5a38[];
extern "C" u8 g_009d5a68[];
extern "C" u8 g_009d5a94[];
extern "C" u8 g_009d5ac8[];
extern "C" u8 g_009d5af4[];
extern "C" u8 g_009d5b20[];
extern "C" u8 g_009d5b40[];
extern "C" u8 g_009d5b64[];
extern "C" u8 g_009d5b84[];
extern "C" u8 g_009d5ba8[];
extern "C" u8 g_009d5bc8[];
extern "C" u8 g_009d5bf0[];
extern "C" u8 g_009d5c18[];
extern "C" u8 g_009d5c3c[];
extern "C" u8 g_009d5c64[];
extern "C" u8 g_009d5c8c[];
extern "C" u8 g_009d5cb8[];
extern "C" u8 g_009d5ce4[];
extern "C" u8 g_009d5d08[];
extern "C" u8 g_009d5d34[];
extern "C" u8 g_009d5d58[];
extern "C" u8 g_009d5d7c[];
extern "C" u8 g_009d5da4[];
extern "C" u8 g_009d5dc8[];
extern "C" u8 g_009d5df0[];
extern "C" u8 g_009d5e1c[];
extern "C" u8 g_009d5e3c[];
extern "C" u8 g_009d5e5c[];
extern "C" u8 g_009d5e88[];
extern "C" u8 g_009d5eb4[];
extern "C" u8 g_009d5ed0[];
extern "C" u8 g_009d5f00[];
extern "C" u8 g_009d5f2c[];
extern "C" u8 g_009d5f60[];
extern "C" u8 g_009d5f90[];
extern "C" u8 g_009d5fbc[];
extern "C" u8 g_009d5ff0[];
extern "C" u8 g_009d601c[];
extern "C" u8 g_009d6044[];
extern "C" u8 g_009d6068[];
extern "C" u8 g_009d608c[];
extern "C" u8 g_009d60a8[];
extern "C" u8 g_009d60d4[];
extern "C" u8 g_009d6108[];
extern "C" u8 g_009d6134[];
extern "C" u8 g_009d6164[];
extern "C" u8 g_009d6194[];
extern "C" u8 g_009d61c0[];
extern "C" u8 g_009d61f4[];
extern "C" u8 g_009d6220[];
extern "C" u8 g_009d623c[];
extern "C" u8 g_009d626c[];
extern "C" u8 g_009d6280[];
extern "C" u8 g_009d62ac[];
extern "C" u8 g_009d62d8[];
extern "C" u8 g_009d6304[];
extern "C" u8 g_009d6330[];
extern "C" u8 g_009d635c[];
extern "C" u8 g_009d638c[];
extern "C" u8 g_009d63b8[];
extern "C" u8 g_009d63e8[];
extern "C" u8 g_009d640c[];
extern "C" u8 g_009d6428[];
extern "C" u8 g_009d6450[];
extern "C" u8 g_009d647c[];
extern "C" u8 g_009d64a4[];
extern "C" u8 g_009d64d0[];
extern "C" u8 g_009d6504[];
extern "C" u8 g_009d6538[];
extern "C" u8 g_009d656c[];
extern "C" u8 g_009d65a0[];
extern "C" u8 g_009d65cc[];
extern "C" u8 g_009d65f8[];
extern "C" u8 g_009d6624[];
extern "C" u8 g_009d6654[];
extern "C" u8 g_009d667c[];
extern "C" u8 g_009d66a4[];
extern "C" u8 g_009d66cc[];
extern "C" u8 g_009d66f4[];
extern "C" u8 g_009d6720[];
extern "C" u8 g_009d6744[];
extern "C" u8 g_009d6764[];
extern "C" u8 g_009d678c[];
extern "C" u8 g_009d67ac[];
extern "C" u8 g_009d67cc[];
extern "C" u8 g_009d67ec[];
extern "C" u8 g_009d67fc[];
extern "C" u8 g_009d6804[];
extern "C" u8 g_009d6814[];
extern "C" u8 g_009d681c[];
extern "C" u8 g_009d6824[];
extern "C" u8 g_009d682c[];
extern "C" u8 g_009d6840[];
extern "C" u8 g_009d6854[];
extern "C" u8 g_009d686c[];
extern "C" u8 g_009d6884[];
extern "C" u8 g_009d68a0[];
extern "C" u8 g_009d68bc[];
extern "C" u8 g_009d68e0[];
extern "C" u8 g_009d68f0[];
extern "C" u8 g_009d6918[];
extern "C" u8 g_009d693c[];
extern "C" u8 g_009d6968[];
extern "C" u8 g_009d698c[];
extern "C" u8 g_009d69b8[];
extern "C" u8 g_009d69dc[];
extern "C" u8 g_009d6a00[];
extern "C" u8 g_009d6a24[];
extern "C" u8 g_009d6a48[];
extern "C" u8 g_009d6a6c[];
extern "C" u8 g_009d6a94[];
extern "C" u8 g_009d6aac[];
extern "C" u8 g_009d6ad0[];
extern "C" u8 g_009d6afc[];
extern "C" u8 g_009d6b20[];
extern "C" u8 g_009d6b40[];
extern "C" u8 g_009d6b68[];
extern "C" u8 g_009d6b88[];
extern "C" u8 g_009d6bac[];
extern "C" u8 g_009d6bd4[];
extern "C" u8 g_009d6bf8[];
extern "C" u8 g_009d6c18[];
extern "C" u8 g_009d6c38[];
extern "C" u8 g_009d6c60[];
extern "C" u8 g_009d6c80[];
extern "C" u8 g_009d6ca4[];
extern "C" u8 g_009d6ccc[];
extern "C" u8 g_009d6cec[];
extern "C" u8 g_009d6d10[];
extern "C" u8 g_009d6d38[];
extern "C" u8 g_009d6d5c[];
extern "C" u8 g_009d6d7c[];
extern "C" u8 g_009d6d90[];
extern "C" u8 g_009d6dac[];
extern "C" u8 g_009d6dc4[];
extern "C" u8 g_009d6ddc[];
extern "C" u8 g_009d6dec[];
extern "C" u8 g_009d6e04[];
extern "C" u8 g_009d6e20[];
extern "C" u8 g_009d6e3c[];
extern "C" u8 g_009d6e54[];
extern "C" u8 g_009d6e6c[];
extern "C" u8 g_009d6e80[];
extern "C" u8 g_009d6ea0[];
extern "C" u8 g_009d6eb0[];
extern "C" u8 g_009d6ed0[];
extern "C" u8 g_009d6eec[];
extern "C" u8 g_009d6f10[];
extern "C" u8 g_009d6f34[];
extern "C" u8 g_009d6f58[];
extern "C" u8 g_009d6f7c[];
extern "C" u8 g_009d6fa0[];
extern "C" u8 g_009d6fc4[];
extern "C" u8 g_009d6fe8[];
extern "C" u8 g_009d700c[];
extern "C" u8 g_009d7030[];
extern "C" u8 g_009d7054[];
extern "C" u8 g_009d7078[];
extern "C" u8 g_009d7088[];
extern "C" u8 g_009d70b0[];
extern "C" u8 g_009d70d8[];
extern "C" u8 g_009d7100[];
extern "C" u8 g_009d7128[];
extern "C" u8 g_009d7150[];
extern "C" u8 g_009d7174[];
extern "C" u8 g_009d7198[];
extern "C" u8 g_009d71b8[];
extern "C" u8 g_009d71d4[];
extern "C" u8 g_009d71f4[];
extern "C" u8 g_009d7210[];
extern "C" u8 g_009d7228[];
extern "C" u8 g_009d724c[];
extern "C" u8 g_009d7270[];
extern "C" u8 g_009d7294[];
extern "C" u8 g_009d72bc[];
extern "C" u8 g_009d72d8[];
extern "C" u8 g_009d72f4[];
extern "C" u8 g_009d7310[];
extern "C" u8 g_009d7328[];
extern "C" u8 g_009d7350[];
extern "C" u8 g_009d7364[];
extern "C" u8 g_009d7388[];
extern "C" u8 g_009d73ac[];
extern "C" u8 g_009d73d0[];
extern "C" u8 g_009d73f4[];
extern "C" u8 g_009d7418[];
extern "C" u8 g_009d7438[];
extern "C" u8 g_009d7454[];
extern "C" u8 g_009d7464[];
extern "C" u8 g_009d7480[];
extern "C" u8 g_009d749c[];
extern "C" u8 g_009d74b8[];
extern "C" u8 g_009d74d4[];
extern "C" u8 g_009d74e8[];
extern "C" u8 g_009d7500[];
extern "C" u8 g_009d751c[];
extern "C" u8 g_009d7538[];
extern "C" u8 g_009d755c[];
extern "C" u8 g_009d757c[];
extern "C" u8 g_009d759c[];
extern "C" u8 g_009d75c0[];
extern "C" u8 g_009d75d4[];
extern "C" u8 g_009d75f4[];
extern "C" u8 g_009d760c[];
extern "C" u8 g_009d7620[];
extern "C" u8 g_009d7634[];
extern "C" u8 g_009d7648[];
extern "C" u8 g_009d765c[];
extern "C" u8 g_009d7670[];
extern "C" u8 g_009d768c[];
extern "C" u8 g_009d76a8[];
extern "C" u8 g_009d76cc[];
extern "C" u8 g_009d76f0[];
extern "C" u8 g_009d7714[];
extern "C" u8 g_009d7738[];
extern "C" u8 g_009d7754[];
extern "C" u8 g_009d7770[];
extern "C" u8 g_009d7794[];
extern "C" u8 g_009d77b8[];
extern "C" u8 g_009d77d8[];
extern "C" u8 g_009d77e8[];
extern "C" u8 g_009d7808[];
extern "C" u8 g_009d7828[];
extern "C" u8 g_009d7848[];
extern "C" u8 g_009d7868[];
extern "C" u8 g_009d787c[];
extern "C" u8 g_009d789c[];
extern "C" u8 g_009d78b8[];
extern "C" u8 g_009d78d4[];
extern "C" u8 g_009d78f8[];
extern "C" u8 g_009d791c[];
extern "C" u8 g_009d793c[];
extern "C" u8 g_009d795c[];
extern "C" u8 g_009d796c[];
extern "C" u8 g_009d7984[];
extern "C" u8 g_009d7994[];
extern "C" u8 g_009d79b4[];
extern "C" u8 g_009d79e0[];
extern "C" u8 g_009d79f0[];
extern "C" u8 g_009d7a08[];
extern "C" u8 g_009d7a1c[];
extern "C" u8 g_009d7a28[];
extern "C" u8 g_009d7a50[];
extern "C" u8 g_009d7a68[];
extern "C" u8 g_009d7a8c[];
extern "C" u8 g_009d7ab4[];
extern "C" u8 g_009d7adc[];
extern "C" u8 g_009d7b08[];
extern "C" u8 g_009d7b2c[];
extern "C" u8 g_009d7b54[];
extern "C" u8 g_009d7b7c[];
extern "C" u8 g_009d7b90[];
extern "C" u8 g_009d7ba4[];
extern "C" u8 g_009d7bb8[];
extern "C" u8 g_009d7bc8[];
extern "C" u8 g_009d7be4[];
extern "C" u8 g_009d7bfc[];
extern "C" u8 g_009d7c10[];
extern "C" u8 g_009d7c20[];
extern "C" u8 g_009d7c2c[];
extern "C" u8 g_009d7c40[];
extern "C" u8 g_009d7c4c[];
extern "C" u8 g_009d7c5c[];
extern "C" u8 g_009d7c78[];
extern "C" u8 g_009d7c88[];
extern "C" u8 g_009d7ca4[];
extern "C" u8 g_009d7cbc[];
extern "C" u8 g_009d7cc8[];
extern "C" u8 g_009d7cdc[];
extern "C" u8 g_009d7cf0[];
extern "C" u8 g_009d7cfc[];
extern "C" u8 g_009d7d10[];
extern "C" u8 g_009d7d1c[];
extern "C" u8 g_009d7d30[];
extern "C" u8 g_009d7d3c[];
extern "C" u8 g_009d7d48[];
extern "C" u8 g_009d7d5c[];
extern "C" u8 g_009d7d68[];
extern "C" u8 g_009d7d7c[];
extern "C" u8 g_009d7d8c[];
extern "C" u8 g_009d7da0[];
extern "C" u8 g_009d7dac[];
extern "C" u8 g_009d7dc8[];
extern "C" u8 g_009d7de0[];
extern "C" u8 g_009d7df0[];
extern "C" u8 g_009d7e14[];
extern "C" u8 g_009d7e38[];
extern "C" u8 g_009d7e5c[];
extern "C" u8 g_009d7e80[];
extern "C" u8 g_009d7ea4[];
extern "C" u8 g_009d7ec8[];
extern "C" u8 g_009d7eec[];
extern "C" u8 g_009d7f10[];
extern "C" u8 g_009d7f2c[];
extern "C" u8 g_009d7f48[];
extern "C" u8 g_009d7f5c[];
extern "C" u8 g_009d7f74[];
extern "C" u8 g_009d7f8c[];
extern "C" u8 g_009d7fa4[];
extern "C" u8 g_009d7fbc[];
extern "C" u8 g_009d7fd4[];
extern "C" u8 g_009d7fe8[];
extern "C" u8 g_009d7ffc[];
extern "C" u8 g_009d801c[];
extern "C" u8 g_009d8030[];
extern "C" u8 g_009d8048[];
extern "C" u8 g_009d8060[];
extern "C" u8 g_009d807c[];
extern "C" u8 g_009d8084[];
extern "C" u8 g_009d809c[];
extern "C" u8 g_009d80b8[];
extern "C" u8 g_009d80dc[];
extern "C" u8 g_009d80f8[];
extern "C" u8 g_009d8114[];
extern "C" u8 g_009d8130[];
extern "C" u8 g_009d813c[];
extern "C" u8 g_009d815c[];
extern "C" u8 g_009d8174[];
extern "C" u8 g_009d8188[];
extern "C" u8 g_009d81a4[];
extern "C" u8 g_009d81c0[];
extern "C" u8 g_009d81d8[];
extern "C" u8 g_009d81ec[];
extern "C" u8 g_009d8204[];
extern "C" u8 g_009d8220[];
extern "C" u8 g_009d823c[];
extern "C" u8 g_009d8260[];
extern "C" u8 g_009d827c[];
extern "C" u8 g_009d8298[];
extern "C" u8 g_009d82b4[];
extern "C" u8 g_009d82d0[];
extern "C" u8 g_009d82e8[];
extern "C" u8 g_009d8300[];
extern "C" u8 g_009d831c[];
extern "C" u8 g_009d8340[];
extern "C" u8 g_009d8368[];
extern "C" u8 g_009d838c[];
extern "C" u8 g_009d83a8[];
extern "C" u8 g_009d83c4[];
extern "C" u8 g_009d83ec[];
extern "C" u8 g_009d8414[];
extern "C" u8 g_009d843c[];
extern "C" u8 g_009d8464[];
extern "C" u8 g_009d8484[];
extern "C" u8 g_009d84ac[];
extern "C" u8 g_009d84c4[];
extern "C" u8 g_009d84e0[];
extern "C" u8 g_009d84f8[];
extern "C" u8 g_009d8514[];
extern "C" u8 g_009d852c[];
extern "C" u8 g_009d8548[];
extern "C" u8 g_009d8554[];
extern "C" u8 g_009d8564[];
extern "C" u8 g_009d857c[];
extern "C" u8 g_009d8594[];
extern "C" u8 g_009d85ac[];
extern "C" u8 g_009d85c4[];
extern "C" u8 g_009d85dc[];
extern "C" u8 g_009d85f8[];
extern "C" u8 g_009d8614[];
extern "C" u8 g_009d862c[];
extern "C" u8 g_009d8644[];
extern "C" u8 g_009d865c[];
extern "C" u8 g_009d8678[];
extern "C" u8 g_009d8694[];
extern "C" u8 g_009d86ac[];
extern "C" u8 g_009d86c4[];
extern "C" u8 g_009d86d4[];
extern "C" u8 g_009d86e8[];
extern "C" u8 g_009d8700[];
extern "C" u8 g_009d8710[];
extern "C" u8 g_009d8724[];
extern "C" u8 g_009d8738[];
extern "C" u8 g_009d874c[];
extern "C" u8 g_009d8760[];
extern "C" u8 g_009d8774[];
extern "C" u8 g_009d8784[];
extern "C" u8 g_009d8794[];
extern "C" u8 g_009d87a8[];
extern "C" u8 g_009d87c4[];
extern "C" u8 g_009d87d4[];
extern "C" u8 g_009d87f4[];
extern "C" u8 g_009d8814[];
extern "C" u8 g_009d8834[];
extern "C" u8 g_009d885c[];
extern "C" u8 g_009d8874[];
extern "C" u8 g_009d888c[];
extern "C" u8 g_009d88a4[];
extern "C" u8 g_009d88b0[];
extern "C" u8 g_009d88bc[];
extern "C" u8 g_009d88d0[];
extern "C" u8 g_009d88ec[];
extern "C" u8 g_009d8904[];
extern "C" u8 g_009d8914[];
extern "C" u8 g_009d8924[];
extern "C" u8 g_009d8930[];
extern "C" u8 g_009d8938[];
extern "C" u8 g_009d8940[];
extern "C" u8 g_009d894c[];
extern "C" u8 g_009d8954[];
extern "C" u8 g_009d8964[];
extern "C" u8 g_009d896c[];
extern "C" u8 g_009d897c[];
extern "C" u8 g_009d8984[];
extern "C" u8 g_009d8990[];
extern "C" u8 g_009d8998[];
extern "C" u8 g_009d89a4[];
extern "C" u8 g_009d89b4[];
extern "C" u8 g_009d89bc[];
extern "C" u8 g_009d89c4[];
extern "C" u8 g_009d89cc[];
extern "C" u8 g_009d89dc[];
extern "C" u8 g_009d89f4[];
extern "C" u8 g_009d8a04[];
extern "C" u8 g_009d8a0c[];
extern "C" u8 g_009d8a14[];
extern "C" u8 g_009d8a28[];
extern "C" u8 g_009d8a30[];
extern "C" u8 g_009d8a38[];
extern "C" u8 g_009d8a40[];
extern "C" u8 g_009d8a4c[];
extern "C" u8 g_009d8a58[];
extern "C" u8 g_009d8a64[];
extern "C" u8 g_009d8a6c[];
extern "C" u8 g_009d8a74[];
extern "C" u8 g_009d8a7c[];
extern "C" u8 g_009d8a88[];
extern "C" u8 g_009d8a90[];
extern "C" u8 g_009d8a9c[];
extern "C" u8 g_009d8aa4[];
extern "C" u8 g_009d8aac[];
extern "C" u8 g_009d8ac8[];
extern "C" u8 g_009d8ad4[];
extern "C" u8 g_009d8ae8[];
extern "C" u8 g_009d8af4[];
extern "C" u8 g_009d8afc[];
extern "C" u8 g_009d8b08[];
extern "C" u8 g_009d8b18[];
extern "C" u8 g_009d8b20[];
extern "C" u8 g_009d8b30[];
extern "C" u8 g_009d8b3c[];
extern "C" u8 g_009d8b48[];
extern "C" u8 g_009d8b54[];
extern "C" u8 g_009d8b64[];
extern "C" u8 g_009d8b70[];
extern "C" u8 g_009d8b78[];
extern "C" u8 g_009d8b84[];
extern "C" u8 g_009d8b94[];
extern "C" u8 g_009d8ba8[];
extern "C" u8 g_009d8bb4[];
extern "C" u8 g_009d8bbc[];
extern "C" u8 g_009d8bc4[];
extern "C" u8 g_009d8bcc[];
extern "C" u8 g_009d8bec[];
extern "C" u8 g_009d8bf4[];
extern "C" u8 g_009d8c00[];
extern "C" u8 g_009d8c0c[];
extern "C" u8 g_009d8c14[];
extern "C" u8 g_009d8c24[];
extern "C" u8 g_009d8c2c[];
extern "C" u8 g_009d8c38[];
extern "C" u8 g_009d8c44[];
extern "C" u8 g_009d8c58[];
extern "C" u8 g_009d8c60[];
extern "C" u8 g_009d8c6c[];
extern "C" u8 g_009d8c78[];
extern "C" u8 g_009d8c80[];
extern "C" u8 g_009d8c88[];
extern "C" u8 g_009d8c94[];
extern "C" u8 g_009d8c9c[];
extern "C" u8 g_009d8ca4[];
extern "C" u8 g_009d8cb0[];
extern "C" u8 g_009d8cbc[];
extern "C" u8 g_009d8cd4[];
extern "C" u8 g_009d8cdc[];
extern "C" u8 g_009d8ce4[];
extern "C" u8 g_009d8cf8[];
extern "C" u8 g_009d8d00[];
extern "C" u8 g_009d8d0c[];
extern "C" u8 g_009d8d14[];
extern "C" u8 g_009d8d1c[];
extern "C" u8 g_009d8d24[];
extern "C" u8 g_009d8d30[];
extern "C" u8 g_009d8d3c[];
extern "C" u8 g_009d8d44[];
extern "C" u8 g_009d8d4c[];
extern "C" u8 g_009d8d58[];
extern "C" u8 g_009d8d64[];
extern "C" u8 g_009d8d6c[];
extern "C" u8 g_009d8d78[];
extern "C" u8 g_009d8d80[];
extern "C" u8 g_009d8d8c[];
extern "C" u8 g_009d8d98[];
extern "C" u8 g_009d8da8[];
extern "C" u8 g_009d8db0[];
extern "C" u8 g_009d8db8[];
extern "C" u8 g_009d8dc0[];
extern "C" u8 g_009d8dc8[];
extern "C" u8 g_009d8dd0[];
extern "C" u8 g_009d8dd8[];
extern "C" u8 g_009d8de4[];
extern "C" u8 g_009d8dec[];
extern "C" u8 g_009d8df4[];
extern "C" u8 g_009d8e00[];
extern "C" u8 g_009d8e0c[];
extern "C" u8 g_009d8e14[];
extern "C" u8 g_009d8e1c[];
extern "C" u8 g_009d8e24[];
extern "C" u8 g_009d8e30[];
extern "C" u8 g_009d8e38[];
extern "C" u8 g_009d8e40[];
extern "C" u8 g_009d8e48[];
extern "C" u8 g_009d8e50[];
extern "C" u8 g_009d8e5c[];
extern "C" u8 g_009d8e64[];
extern "C" u8 g_009d8e6c[];
extern "C" u8 g_009d8e74[];
extern "C" u8 g_009d8e80[];
extern "C" u8 g_009d8e8c[];
extern "C" u8 g_009d8e94[];
extern "C" u8 g_009d8e9c[];
extern "C" u8 g_009d8ea4[];
extern "C" u8 g_009d8eb4[];
extern "C" u8 g_009d8ebc[];
extern "C" u8 g_009d8ec8[];
extern "C" u8 g_009d8ed0[];
extern "C" u8 g_009d8ed8[];
extern "C" u8 g_009d8ee0[];
extern "C" u8 g_009d8ee8[];
extern "C" u8 g_009d8ef0[];
extern "C" u8 g_009d8efc[];
extern "C" u8 g_009d8f04[];
extern "C" u8 g_009d8f18[];
extern "C" u8 g_009d8f20[];
extern "C" u8 g_009d8f28[];
extern "C" u8 g_009d8f30[];
extern "C" u8 g_009d8f40[];
extern "C" u8 g_009d8f4c[];
extern "C" u8 g_009d8f54[];
extern "C" u8 g_009d8f68[];
extern "C" u8 g_009d8f70[];
extern "C" u8 g_009d8f7c[];
extern "C" u8 g_009d8f90[];
extern "C" u8 g_009d8f98[];
extern "C" u8 g_009d8fa0[];
extern "C" u8 g_009d8fb0[];
extern "C" u8 g_009d8fc4[];
extern "C" u8 g_009d8fd0[];
extern "C" u8 g_009d8fdc[];
extern "C" u8 g_009d8fe4[];
extern "C" u8 g_009d8ff4[];
extern "C" u8 g_009d9004[];
extern "C" u8 g_009d900c[];
extern "C" u8 g_009d9014[];
extern "C" u8 g_009d901c[];
extern "C" u8 g_009d9028[];
extern "C" u8 g_009d9038[];
extern "C" u8 g_009d9044[];
extern "C" u8 g_009d9050[];
extern "C" u8 g_009d9058[];
extern "C" u8 g_009d9060[];
extern "C" u8 g_009d9068[];
extern "C" u8 g_009d9084[];
extern "C" u8 g_009d9094[];
extern "C" u8 g_009d90a8[];
extern "C" u8 g_009d90b0[];
extern "C" u8 g_009d90bc[];
extern "C" u8 g_009d90dc[];
extern "C" u8 g_009d90e4[];
extern "C" u8 g_009d90f4[];
extern "C" u8 g_009d9100[];
extern "C" u8 g_009d9114[];
extern "C" u8 g_009d911c[];
extern "C" u8 g_009d9128[];
extern "C" u8 g_009d913c[];
extern "C" u8 g_009d9144[];
extern "C" u8 g_009d914c[];
extern "C" u8 g_009d9154[];
extern "C" u8 g_009d915c[];
extern "C" u8 g_009d9164[];
extern "C" u8 g_009d916c[];
extern "C" u8 g_009d9178[];
extern "C" u8 g_009d9184[];
extern "C" u8 g_009d918c[];
extern "C" u8 g_009d9198[];
extern "C" u8 g_009d91a4[];
extern "C" u8 g_009d91ac[];
extern "C" u8 g_009d91b8[];
extern "C" u8 g_009d91c0[];
extern "C" u8 g_009d91c8[];
extern "C" u8 g_009d91d4[];
extern "C" u8 g_009d91e8[];
extern "C" u8 g_009d91f0[];
extern "C" u8 g_009d91f8[];
extern "C" u8 g_009d9200[];
extern "C" u8 g_009d9208[];
extern "C" u8 g_009d9214[];
extern "C" u8 g_009d9220[];
extern "C" u8 g_009d922c[];
extern "C" u8 g_009d923c[];
extern "C" u8 g_009d924c[];
extern "C" u8 g_009d925c[];
extern "C" u8 g_009d926c[];
extern "C" u8 g_009d927c[];
extern "C" u8 g_009d928c[];
extern "C" u8 g_009d929c[];
extern "C" u8 g_009d92ac[];
extern "C" u8 g_009d92bc[];
extern "C" u8 g_009d92cc[];
extern "C" u8 g_009d92dc[];
extern "C" u8 g_009d92ec[];
extern "C" u8 g_009d92fc[];
extern "C" u8 g_009d930c[];
extern "C" u8 g_009d931c[];
extern "C" u8 g_009d932c[];
extern "C" u8 g_009d933c[];
extern "C" u8 g_009d934c[];
extern "C" u8 g_009d935c[];
extern "C" u8 g_009d936c[];
extern "C" u8 g_009d937c[];
extern "C" u8 g_009d938c[];
extern "C" u8 g_009d939c[];
extern "C" u8 g_009d93ac[];
extern "C" u8 g_009d93bc[];
extern "C" u8 index_source[];  // g_009d93cc
extern "C" u8 g_009d93f4[];
extern "C" u8 g_009d9410[];
extern "C" u8 g_009d9420[];
extern "C" u8 g_009d9430[];
extern "C" u8 g_009d9438[];
extern "C" u8 g_009d9448[];
extern "C" u8 g_009d9450[];
extern "C" u8 g_009d9458[];
extern "C" u8 g_009d9460[];
extern "C" u8 g_009d9468[];
extern "C" u8 g_009d9470[];
extern "C" u8 g_009d9478[];
extern "C" u8 g_009d9480[];
extern "C" u8 g_009d9488[];
extern "C" u8 g_009d9490[];
extern "C" u8 g_009d9498[];
extern "C" u8 g_009d94a4[];
extern "C" u8 g_009d94b0[];
extern "C" u8 g_009d94bc[];
extern "C" u8 g_009d94c8[];
extern "C" u8 g_009d94d0[];
extern "C" u8 g_009d94d8[];
extern "C" u8 g_009d94e0[];
extern "C" u8 g_009d94e8[];
extern "C" u8 g_009d94f0[];
extern "C" u8 g_009d94f8[];
extern "C" u8 g_009d9500[];
extern "C" u8 g_009d9508[];
extern "C" u8 g_009d9510[];
extern "C" u8 g_009d9518[];
extern "C" u8 g_009d9524[];
extern "C" u8 g_009d9530[];
extern "C" u8 g_009d953c[];
extern "C" u8 g_009d9548[];
extern "C" u8 g_009d9550[];
extern "C" u8 g_009d9558[];
extern "C" u8 g_009d9560[];
extern "C" u8 g_009d9568[];
extern "C" u8 g_009d9570[];
extern "C" u8 g_009d9578[];
extern "C" u8 g_009d9580[];
extern "C" u8 g_009d9588[];
extern "C" s32 continent_count;  // g_00ae234c
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 club_count[];  // g_00ae235c
extern "C" s32 competition_count_2;  // g_00ae2378
extern "C" s32 total_awards;  // g_00ae2388
extern "C" s32 colour_count;  // g_00ae2394
extern "C" s32 continents;  // g_00ae23a4
extern "C" s32 g_00ae23a8;
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" s32 competitions;  // g_00ae23d0
extern "C" s32 all_awards;  // g_00ae23e0
extern "C" s32 colours;  // g_00ae23ec
extern "C" s32 g_00ae23fc;
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 _1_FC_KAISERLAUTERN_A;  // g_00b63c9c
extern "C" s32 BAYER_04_LEVERKUSEN_A;  // g_00b63ca0
extern "C" s32 VFL_BOCHUM_A;  // g_00b63ca4
extern "C" s32 HAMBURGER_SV_A;  // g_00b63ca8
extern "C" s32 BORUSSIA_DORTMUND_A;  // g_00b63cac
extern "C" s32 FC_ST_PAULI_A;  // g_00b63cb0
extern "C" s32 FC_ST_PAULI;  // g_00b63cb4
extern "C" s32 TENNIS_BORUSSIA_BERLIN_A;  // g_00b63cb8
extern "C" s32 BAYER_04_LEVERKUSEN;  // g_00b63cbc
extern "C" s32 SV_WERDER_BREMEN;  // g_00b63cc0
extern "C" s32 VFB_STUTTGART;  // g_00b63cc4
extern "C" s32 TSV_MUNCHEN_1860;  // g_00b63cc8
extern "C" s32 TSV_MUNCHEN_1860_A;  // g_00b63ccc
extern "C" s32 FC_BAYERN_MUNCHEN_A;  // g_00b63cd0
extern "C" s32 HAMBURGER_SV;  // g_00b63cd4
extern "C" s32 FC_BAYERN_MUNCHEN;  // g_00b63cd8
extern "C" s32 _1_FC_KAISERLAUTERN;  // g_00b63cdc
extern "C" s32 TENNIS_BORUSSIA_BERLIN;  // g_00b63ce0
extern "C" s32 HERTHA_BSC_BERLIN;  // g_00b63ce4
extern "C" s32 BORUSSIA_DORTMUND;  // g_00b63ce8
extern "C" s32 HERTHA_BSC_BERLIN_A;  // g_00b63cec
extern "C" s32 KARLSRUHER_SC;  // g_00b63cf0
extern "C" s32 VFB_STUTTGART_A;  // g_00b63cf4
extern "C" s32 KARLSRUHER_SC_A;  // g_00b63cf8
extern "C" s32 VFL_BOCHUM;  // g_00b63cfc
extern "C" s32 SV_WERDER_BREMEN_A;  // g_00b63d00
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 text_buffer[];  // g_00de1f64
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
void report_missing_index(s32);  // fn_0060d780
void set_nation_index(s32, s32);  // fn_0060d810
void set_competition_index(s32, s32);  // fn_0060efd0
void set_award_index(s32, s32);  // fn_006115e0
void set_club_index(s32, s32);  // fn_006146b0
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 read_file_signature(s32);  // fn_0090c140
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" void close_file(s32);  // fn_00945a09
extern "C" s32 open_file(s32, s32);  // fn_00945b00
extern "C" void read_file(s32, s32, s32, s32);  // fn_00945bfe
extern "C" void fn_00946a22(s32, s32, s32);
extern "C" s32 string_length_checked(s32, s32);  // fn_00951c50

u32 fn_00601a40()
{
    u8 whole_frame[544];



    s32 value;
    s32 drive;
    s32 count;
    s32 unused;
    s32 count_2;
    s32 unused_2;
    s32 count_3;
    s32 value_2;
    s32 unused_3;
    s32 count_4;
    s32 unused_4;
    s32 count_5;
    s32 unused_5;
    s32 file;
    s32 memory;
    s32 i;
    s32 name;
    s32 memory_2;
    s32 j;
    s32 name_2;
    s32 memory_3;
    s32 k;
    s32 name_3;
    s32 memory_4;
    s32 m;
    s32 name_4;
    s32 memory_5;
    s32 n;
    s32 value_3;
    s32 memory_6;
    s32 count_6;
    s32 name_5;
    s32 value_4;
    s32 value_5;
    u32 value_6;
    s32 value_7;
    u32 value_8;
    s32 file_signature;
    s32 count_7;
    s32 value_9;
    s32 unused_6;
    value = -1;
    COLOUR_BLACK = -1;
    COLOUR_WHITE = -1;
    COLOUR_GREY_1 = -1;
    COLOUR_GREY_2 = -1;
    COLOUR_GREY_3 = -1;
    COLOUR_RED_1 = -1;
    COLOUR_RED_2 = -1;
    COLOUR_RED_3 = -1;
    COLOUR_RED_4 = -1;
    COLOUR_ORANGE_1 = -1;
    COLOUR_ORANGE_2 = -1;
    COLOUR_YELLOW_1 = -1;
    COLOUR_YELLOW_2 = -1;
    COLOUR_GREEN_1 = -1;
    COLOUR_GREEN_2 = -1;
    COLOUR_GREEN_3 = -1;
    COLOUR_GREEN_4 = -1;
    COLOUR_GREEN_5 = -1;
    COLOUR_BLUE_1 = -1;
    COLOUR_BLUE_2 = -1;
    COLOUR_BLUE_3 = -1;
    COLOUR_BLUE_4 = -1;
    COLOUR_BLUE_5 = -1;
    COLOUR_PURPLE_1 = -1;
    COLOUR_PURPLE_2 = -1;
    COLOUR_PURPLE_3 = -1;
    COLOUR_PURPLE_4 = -1;
    COLOUR_BROWN_1 = -1;
    COLOUR_BROWN_2 = -1;
    COLOUR_PINK = -1;
    COLOUR_GOLD = -1;
    COLOUR_CYAN_1 = -1;
    COLOUR_CYAN_2 = -1;
    COLOUR_AMBER = -1;
    AFGHANISTAN = -1;
    ALBANIA = -1;
    ALGERIA = -1;
    ANDORRA = -1;
    ANGOLA = -1;
    ANTIGUA_BARBUDA = -1;
    ARGENTINA = -1;
    ARMENIA = -1;
    ARUBA = -1;
    AUSTRALIA = -1;
    AUSTRIA = -1;
    AZERBAIJAN = -1;
    THE_BAHAMAS = -1;
    BAHRAIN = -1;
    BANGLADESH = -1;
    BARBADOS = -1;
    BELARUS = -1;
    BELGIUM = -1;
    BELIZE = -1;
    BENIN = -1;
    BERMUDA = -1;
    BOLIVIA = -1;
    BOSNIA_HERZEGOVINA = -1;
    BOTSWANA = -1;
    BRAZIL = -1;
    BRUNEI_DARUSSALAM = -1;
    BULGARIA = -1;
    BURKINO_FASO = -1;
    g_009cf270 = -1;
    BURUNDI = -1;
    COMMONWEALTH_OF_SOVIET_STATES = -1;
    CAMEROON = -1;
    CANADA = -1;
    CAPE_VERDE_ISLANDS = -1;
    CAYMAN_ISLANDS = -1;
    CENTRAL_AFRICAN_REPUBLIC = -1;
    CHAD = -1;
    CHILE = -1;
    CHINA = -1;
    COLOMBIA = -1;
    THE_CONGO = -1;
    COOK_ISLANDS = -1;
    COSTA_RICA = -1;
    CROATIA = -1;
    CUBA = -1;
    CYPRUS = -1;
    CZECH_REPUBLIC = -1;
    CZECHOSLOVAKIA = -1;
    DENMARK = -1;
    DJIBOUTI = -1;
    DOMINICA = -1;
    DOMINICAN_REPUBLIC = -1;
    EAST_GERMANY = -1;
    ECUADOR = -1;
    EGYPT = -1;
    REPUBLIC_OF_IRELAND = -1;
    EL_SALVADOR = -1;
    ENGLAND = -1;
    EQUATORIAL_GUINEA = -1;
    ESTONIA = -1;
    ETHIOPIA = -1;
    FAROE_ISLANDS = -1;
    FIJI = -1;
    FINLAND = -1;
    FRANCE = -1;
    FYR_OF_MACEDONIA = -1;
    GABON = -1;
    THE_GAMBIA = -1;
    GEORGIA = -1;
    GERMANY = -1;
    GHANA = -1;
    GREECE = -1;
    GRENADA = -1;
    GUATEMALA = -1;
    GUINEA = -1;
    GUINEA_BISSAU = -1;
    GUYANA = -1;
    HAITI = -1;
    HOLLAND = -1;
    HONDURAS = -1;
    HONG_KONG = -1;
    HUNGARY = -1;
    ICELAND = -1;
    INDIA = -1;
    INDONESIA = -1;
    IRAN = -1;
    IRAQ = -1;
    ISRAEL = -1;
    ITALY = -1;
    IVORY_COAST = -1;
    JAMAICA = -1;
    JAPAN = -1;
    JORDAN = -1;
    KAMPUCHEA = -1;
    KAZAKHSTAN = -1;
    KENYA = -1;
    KUWAIT = -1;
    KYRGYZSTAN = -1;
    LAOS = -1;
    LATVIA = -1;
    LEBANON = -1;
    LESOTHO = -1;
    LIBERIA = -1;
    LIBYA = -1;
    LIECHTENSTEIN = -1;
    LITHUANIA = -1;
    LUXEMBOURG = -1;
    MACAU = -1;
    MADAGASCAR = -1;
    MALAWI = -1;
    MALAYSIA = -1;
    MALDIVES = -1;
    MALI = -1;
    MALTA = -1;
    MAURITANIA = -1;
    MAURITIUS = -1;
    MEXICO = -1;
    MOLDOVA = -1;
    MOROCCO = -1;
    MOZAMBIQUE = -1;
    MYANMAR = -1;
    NORTHERN_IRELAND = -1;
    NAMIBIA = -1;
    NEPAL = -1;
    NETHERLANDS_ANTILLES = -1;
    NEW_ZEALAND = -1;
    NICARAGUA = -1;
    NIGER = -1;
    NIGERIA = -1;
    NORTH_KOREA = -1;
    NORWAY = -1;
    OMAN = -1;
    PAKISTAN = -1;
    PALESTINE = -1;
    PANAMA = -1;
    PAPUA_NEW_GUINEA = -1;
    PARAGUAY = -1;
    PAYS_BASQUE = -1;
    PERU = -1;
    THE_PHILIPPINES = -1;
    POLAND = -1;
    PORTUGAL = -1;
    PUERTO_RICO = -1;
    QATAR = -1;
    DEMOCRATIC_REPUBLIC_OF_CONGO = -1;
    ROMANIA = -1;
    RUSSIA = -1;
    RWANDA = -1;
    SAN_MARINO = -1;
    SAO_TOME_PRINCIPE = -1;
    SAUDI_ARABIA = -1;
    SCOTLAND = -1;
    SENEGAL = -1;
    SEYCHELLES = -1;
    SIERRA_LEONE = -1;
    SINGAPORE = -1;
    SLOVAKIA = -1;
    SLOVENIA = -1;
    SOLOMON_ISLANDS = -1;
    SOMALIA = -1;
    SOUTH_AFRICA = -1;
    SOUTH_KOREA = -1;
    SPAIN = -1;
    SRI_LANKA = -1;
    ST_KITTS_NEVIS = -1;
    SAINT_LUCIA = -1;
    ST_VINCENT_THE_GRENADINES = -1;
    SUDAN = -1;
    SURINAM = -1;
    SWAZILAND = -1;
    SWEDEN = -1;
    SWITZERLAND = -1;
    SYRIA = -1;
    TAHITI = -1;
    TAIWAN = -1;
    TAJIKISTAN = -1;
    TANZANIA = -1;
    THAILAND = -1;
    TIMOR = -1;
    TOGO = -1;
    TONGA = -1;
    TRINIDAD_TOBAGO = -1;
    TUNISIA = -1;
    TURKEY = -1;
    TURKMENISTAN = -1;
    UNITED_ARAB_EMIRATES = -1;
    SOVIET_UNION = -1;
    UGANDA = -1;
    UKRAINE = -1;
    URUGUAY = -1;
    UNITED_STATES = -1;
    UZBEKISTAN = -1;
    VANUATU = -1;
    VENEZUELA = -1;
    VIETNAM = -1;
    WEST_GERMANY = -1;
    WALES = -1;
    WESTERN_SAMOA = -1;
    YEMEN = -1;
    YUGOSLAVIA = -1;
    ZAIRE = -1;
    ZAMBIA = -1;
    ZIMBABWE = -1;
    AMERICAN_SAMOA = -1;
    NEW_CALEDONIA = -1;
    BRITISH_VIRGIN_ISLANDS = -1;
    TURKS_AND_CAICOS_ISLANDS = -1;
    US_VIRGIN_ISLANDS = -1;
    ANGUILLA = -1;
    MONTSERRAT = -1;
    FRENCH_LOWER_DIVISION = -1;
    GERMAN_FIRST_DIVISION = -1;
    GERMAN_SECOND_DIVISION = -1;
    GERMAN_REGIONAL_DIVISION_WEST_SOUTHWEST = -1;
    GERMAN_REGIONAL_DIVISION_EAST = -1;
    GERMAN_REGIONAL_DIVISION_NORTH = -1;
    GERMAN_REGIONAL_DIVISION_SOUTH = -1;
    GERMAN_REGIONAL = -1;
    DUTCH_KPN_TELECOMPETITION = -1;
    DUTCH_TOTO_DIVISION = -1;
    ITALIAN_SERIE_A = -1;
    ITALIAN_SERIE_B = -1;
    ITALIAN_SERIE_C1_A = -1;
    ITALIAN_SERIE_C1_B = -1;
    ITALIAN_SERIE_C2_A = -1;
    ITALIAN_SERIE_C2_B = -1;
    ITALIAN_SERIE_C2_C = -1;
    ITALIAN_SERIE_D = -1;
    AMERICAN_MAJOR_LEAGUE = -1;
    AMERICAN_A_LEAGUE = -1;
    AMERICAN_USISL = -1;
    BELGIAN_FIRST_DIVISION = -1;
    BELGIAN_SECOND_DIVISION = -1;
    BELGIAN_THIRD_DIVISION_A = -1;
    BELGIAN_THIRD_DIVISION_B = -1;
    DANISH_PREMIER_DIVISION = -1;
    DANISH_FIRST_DIVISION = -1;
    DANISH_SECOND_DIVISION = -1;
    DANISH_KVALIFIKATIONSRAKKEN = -1;
    ENGLISH_PREMIER_DIVISION = -1;
    ENGLISH_FIRST_DIVISION = -1;
    ENGLISH_SECOND_DIVISION = -1;
    ENGLISH_THIRD_DIVISION = -1;
    FRENCH_FIRST_DIVISION = -1;
    FRENCH_SECOND_DIVISION = -1;
    FRENCH_NATIONAL = -1;
    FRENCH_CFA = -1;
    SCOTTISH_PREMIER_DIVISION = -1;
    SCOTTISH_FIRST_DIVISION = -1;
    SCOTTISH_SECOND_DIVISION = -1;
    SCOTTISH_THIRD_DIVISION = -1;
    SWEDISH_PREMIER_DIVISION = -1;
    SWEDISH_FIRST_DIVISION = -1;
    SWEDISH_SECOND_DIVISION_SOUTH_GOTALAND = -1;
    SWEDISH_SECOND_DIVISION_NORTH = -1;
    SWEDISH_SECOND_DIVISION_EAST_SVEALAND = -1;
    SWEDISH_SECOND_DIVISION_EAST_GOTALAND = -1;
    SWEDISH_SECOND_DIVISION_WEST_SVEALAND = -1;
    SWEDISH_SECOND_DIVISION_WEST_GOTALAND = -1;
    PORTUGUESE_PREMIER_DIVISION = -1;
    PORTUGUESE_SECOND_DIVISION = -1;
    PORTUGUESE_SECOND_DIVISION_B_NORTH = -1;
    PORTUGUESE_SECOND_DIVISION_B_CENTRAL = -1;
    PORTUGUESE_SECOND_DIVISION_B_SOUTH = -1;
    PORTUGUESE_THIRD_DIVISION = -1;
    SPANISH_FIRST_DIVISION = -1;
    SPANISH_SECOND_DIVISION = -1;
    SPANISH_SECOND_DIVISION_B1 = -1;
    SPANISH_SECOND_DIVISION_B2 = -1;
    SPANISH_SECOND_DIVISION_B3 = -1;
    SPANISH_SECOND_DIVISION_B4 = -1;
    SOUTH_AMERICAN_COPA_LIBERTADORES = -1;
    SOUTH_AMERICAN_SUPER_CUP = -1;
    SOUTH_AMERICAN_CONMEBOL_CUP = -1;
    SOUTH_AMERICAN_RECOPA = -1;
    ASIAN_CHAMPIONS_CUP = -1;
    ASIAN_CUP_WINNERS_CUP = -1;
    ARGENTINE_PREMIER_DIVISION = -1;
    ARGENTINE_SECOND_DIVISION = -1;
    JAPANESE_J_LEAGUE_1 = -1;
    JAPANESE_EMPEROR_S_CUP = -1;
    JAPANESE_YAMAZAKI_NABISCO_CUP = -1;
    FRIENDLY = -1;
    JAPANESE_XEROX_SUPER_CUP = -1;
    JAPANESE_FOOTBALL_LEAGUE = -1;
    JAPANESE_UNIVERSITY_LEAGUE = -1;
    JAPANESE_ADMINISTRATIVE_DIVISION = -1;
    ARGENTINE_METROPOLITAN_ZONE = -1;
    ARGENTINE_INTERIOR_ZONE = -1;
    RESERVE = -1;
    ARGENTINE_THIRD_DIVISION = -1;
    CONCACAF_MERCONORTE_CUP = -1;
    AMERICAN_MLS_ALL_STARS = -1;
    GERMAN_LEAGUE_CUP = -1;
    SOUTH_AMERICAN_COPA_MERCOSUR = -1;
    ENGLISH_CONFERENCE = -1;
    ENGLISH_FA_TROPHY = -1;
    ENGLISH_CONFERENCE_CUP = -1;
    FRENCH_CHAMPIONS_TROPHY = -1;
    SWEDISH_LOWER_DIVISION = -1;
    SPANISH_LOWER_DIVISION = -1;
    PORTUGUESE_SUPER_CUP = -1;
    A_PREMIER_DIVISION = -1;
    NORWEGIAN_PREMIER_DIVISION = -1;
    NORWEGIAN_FIRST_DIVISION = -1;
    NORWEGIAN_SECOND_DIVISION_GROUP_1 = -1;
    NORWEGIAN_SECOND_DIVISION_GROUP_2 = -1;
    NORWEGIAN_SECOND_DIVISION_GROUP_3 = -1;
    NORWEGIAN_SECOND_DIVISION_GROUP_4 = -1;
    NORWEGIAN_SECOND_DIVISION_GROUP_5 = -1;
    NORWEGIAN_SECOND_DIVISION_GROUP_6 = -1;
    NORWEGIAN_SECOND_DIVISION_GROUP_7 = -1;
    NORWEGIAN_SECOND_DIVISION_GROUP_8 = -1;
    WORLD_CLUB_CUP = -1;
    EUROPEAN_CHAMPIONS_CUP = -1;
    EUROPEAN_CUP_WINNERS_CUP = -1;
    UEFA_CUP = -1;
    EUROPEAN_SUPER_CUP = -1;
    INTER_TOTO_CUP = -1;
    BELGIAN_SUPER_CUP = -1;
    BELGIAN_CUP = -1;
    BELGIAN_LEAGUE_CUP = -1;
    DANISH_CUP = -1;
    FRENCH_CUP = -1;
    FRENCH_LEAGUE_CUP = -1;
    GERMAN_CUP = -1;
    DUTCH_AMSTEL_CUP = -1;
    ITALIAN_CUP = -1;
    ITALIAN_SERIE_C_CUP = -1;
    ITALIAN_SUPER_CUP = -1;
    US_OPEN_CUP = -1;
    CONCACAF_CHAMPIONS_CUP = -1;
    CONCACAF_CUP_WINNERS_CUP = -1;
    NORWEGIAN_CUP = -1;
    NORWEGIAN_THIRD_DIVISION = -1;
    PORTUGUESE_CUP = -1;
    SPANISH_CUP = -1;
    SPANISH_SUPER_CUP = -1;
    SWEDISH_CUP = -1;
    ENGLISH_FA_CUP = -1;
    ENGLISH_LEAGUE_CUP = -1;
    ENGLISH_CHARITY_SHIELD = -1;
    ENGLISH_AUTOGLASS_TROPHY = -1;
    SCOTTISH_CUP = -1;
    SCOTTISH_LEAGUE_CUP = -1;
    A_LOWER_DIVISION = -1;
    JAPANESE_J_LEAGUE_2 = -1;
    *(s32 *)WORLD_CUP_OCEANIA_QUALIFYING_SECTION = -1;
    *(s32 *)WORLD_CUP_CONCACAF_QUALIFYING_SECTION = -1;
    *(s32 *)WORLD_CUP_ASIAN_QUALIFYING_SECTION = -1;
    *(s32 *)WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION = -1;
    *(s32 *)WORLD_CUP_AFRICAN_QUALIFYING_SECTION = -1;
    *(s32 *)WORLD_CUP_EUROPEAN_QUALIFYING_SECTION = -1;
    EUROPEAN_CHAMPIONSHIP_QUALIFYING = -1;
    ASIAN_CUP_QUALIFYING = -1;
    FOOTBALL_TOURNAMENT_OF_THE_ASIAN_GAMES = -1;
    ASIAN_CUP = -1;
    _B_INTERNATIONAL = -1;
    UNDER_21_INTERNATIONAL = -1;
    *(s32 *)FIFA_WORLD_CUP = -1;
    FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES = -1;
    EUROPEAN_FOOTBALL_CHAMPIONSHIP = -1;
    COPA_AMERICA = -1;
    AFRICAN_CUP_OF_NATIONS = -1;
    DUTCH_SUPER_CUP = -1;
    SCOTTISH_LEAGUE_CHALLENGE_CUP = -1;
    SPANISH_SECOND_DIVISION_B = -1;
    FIFA_CLUB_WORLD_CHAMPIONSHIP = -1;
    PORTUGUESE_SECOND_DIVISION_B = -1;
    BELGIAN_THIRD_DIVISION = -1;
    SWEDISH_SECOND_DIVISION = -1;
    OCEANIA_CLUB_CHAMPIONSHIP = -1;
    ASIAN_SUPER_CUP = -1;
    BELGIAN_FOURTH_DIVISION_A = -1;
    BELGIAN_FOURTH_DIVISION_B = -1;
    BELGIAN_FOURTH_DIVISION_C = -1;
    BELGIAN_FOURTH_DIVISION_D = -1;
    FINNISH_CUP = -1;
    FINNISH_PREMIER_DIVISION = -1;
    FINNISH_FIRST_DIVISION_NORTH = -1;
    FINNISH_FIRST_DIVISION_SOUTH = -1;
    FINNISH_LOWER_DIVISION = -1;
    FINNISH_FIRST_DIVISION = -1;
    FINNISH_SECOND_DIVISION_NORTH = -1;
    FINNISH_SECOND_DIVISION_WEST = -1;
    FINNISH_SECOND_DIVISION_SOUTH = -1;
    FINNISH_SECOND_DIVISION_EAST = -1;
    IRISH_PREMIER_DIVISION = -1;
    IRISH_FIRST_DIVISION = -1;
    IRISH_GROUP_A = -1;
    IRISH_GROUP_B = -1;
    IRISH_GROUP_C = -1;
    IRISH_GROUP_D = -1;
    IRISH_GROUP_E = -1;
    g_009cf828 = -1;
    NORTHERN_IRISH_GROUP_A = -1;
    NORTHERN_IRISH_GROUP_B = -1;
    NORTHERN_IRISH_GROUP_C = -1;
    NORTHERN_IRISH_GROUP_D = -1;
    IRISH_LEAGUE_CUP = -1;
    IRISH_SENIOR_CHALLENGE_CUP = -1;
    IRISH_SUPER_CUP = -1;
    IRISH_CONNACHT_SENIOR_LEAGUE = -1;
    IRISH_ULSTER_SENIOR_LEAGUE = -1;
    IRISH_MUNSTER_SENIOR_LEAGUE = -1;
    IRISH_LEINSTER_SENIOR_LEAGUE = -1;
    POLISH_FIRST_DIVISION = -1;
    POLISH_SECOND_DIVISION = -1;
    POLISH_LEAGUE_CUP = -1;
    POLISH_FA_CUP = -1;
    POLISH_LOWER_DIVISION = -1;
    GREEK_PREMIER_DIVISION = -1;
    GREEK_SECOND_DIVISION = -1;
    GREEK_LOWER_DIVISION = -1;
    GREEK_CUP = -1;
    CROATIAN_FIRST_DIVISION = -1;
    CROATIAN_SECOND_DIVISION = -1;
    CROATIAN_THIRD_DIVISION_CENTRAL = -1;
    CROATIAN_THIRD_DIVISION_NORTH = -1;
    CROATIAN_THIRD_DIVISION_SOUTH = -1;
    CROATIAN_THIRD_DIVISION_EAST = -1;
    CROATIAN_THIRD_DIVISION_WEST = -1;
    CROATIAN_CUP = -1;
    AUSTRALIAN_NATIONAL_SOCCER_LEAGUE = -1;
    OCEANIA_NATIONS_CUP = -1;
    CROATIAN_A1_DIVISION = -1;
    CROATIAN_A2_A_DIVISION = -1;
    CROATIAN_A2_B_DIVISION = -1;
    NORTHERN_IRELAND_PREMIER_DIVISION = -1;
    NORTHERN_IRELAND_FIRST_DIVISION = -1;
    NORTHERN_IRELAND_LOWER_DIVISION = -1;
    NORTHERN_IRISH_CHARITY_SHIELD = -1;
    NORTHERN_IRISH_CUP = -1;
    NORTHERN_IRISH_GOLD_CUP = -1;
    NORTHERN_IRISH_LEAGUE_CUP = -1;
    TURKISH_LOWER_DIVISION = -1;
    g_009cf8d0 = -1;
    g_009cf8d4 = -1;
    TURKISH_PREMIER_DIVISION = -1;
    TURKISH_2_DIVISION_CATEGORY_A = -1;
    TURKISH_2_DIVISION_CATEGORY_B = -1;
    TURKISH_2_DIVISION_CATEGORY_B_G1 = -1;
    TURKISH_2_DIVISION_CATEGORY_B_G2 = -1;
    TURKISH_2_DIVISION_CATEGORY_B_G3 = -1;
    TURKISH_2_DIVISION_CATEGORY_B_G4 = -1;
    TURKISH_2_DIVISION_CATEGORY_B_G5 = -1;
    TURKISH_CUP = -1;
    g_009cf8fc = -1;
    TURKISH_SECOND_DIVISION_GROUP_1 = -1;
    TURKISH_SECOND_DIVISION_GROUP_2 = -1;
    TURKISH_SECOND_DIVISION_GROUP_3 = -1;
    TURKISH_SECOND_DIVISION_GROUP_4 = -1;
    TURKISH_SECOND_DIVISION_GROUP_5 = -1;
    RUSSIAN_SECOND_DIVISION_WEST = -1;
    RUSSIAN_SECOND_DIVISION_CENTRAL = -1;
    RUSSIAN_SECOND_DIVISION_SOUTH = -1;
    RUSSIAN_SECOND_DIVISION_VOLGA = -1;
    RUSSIAN_SECOND_DIVISION_URAL = -1;
    RUSSIAN_SECOND_DIVISION_EAST = -1;
    RUSSIAN_FIRST_DIVISION = -1;
    RUSSIAN_PREMIER_DIVISION = -1;
    RUSSIAN_CUP = -1;
    ITALIAN_SERIE_C1_SUPER_CUP = -1;
    GREEK_SUPER_CUP = -1;
    CROATIAN_SUPER_CUP = -1;
    POLISH_SUPER_CUP = -1;
    IRISH_PRESIDENTS_CUP = -1;
    WELSH_PREMIER_DIVISION = -1;
    WELSH_LEAGUE_CUP = -1;
    WELSH_CUP = -1;
    WELSH_PREMIER_CUP = -1;
    INTER_AMERICAN_CUP = -1;
    WELSH_LOWER_DIVISION = -1;
    CONFEDERATIONS_CUP = -1;
    BRAZILIAN_BAHIA_LOWER_DIVISION = -1;
    BRAZILIAN_CENTRAL_LOWER_DIVISION = -1;
    BRAZILIAN_SANTA_CATARINA_LOWER_DIVISION = -1;
    BRAZILIAN_PERNAMBUCO_LOWER_DIVISION = -1;
    BRAZILIAN_NORTH_LOWER_DIVISION = -1;
    BRAZILIAN_RIO_DE_JANEIRO_LOWER_DIVISION = -1;
    BRAZILIAN_NORTHEAST_LOWER_DIVISION = -1;
    BRAZILIAN_GOIAS_LOWER_DIVISION = -1;
    BRAZILIAN_MINAS_GERAIS_LOWER_DIVISION = -1;
    BRAZILIAN_PARANA_LOWER_DIVISION = -1;
    BRAZILIAN_GAUCHO_LOWER_DIVISION = -1;
    BRAZILIAN_NORTH_STATE_CHAMPIONSHIP = -1;
    BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP = -1;
    BRAZILIAN_SAO_PAULO_LOWER_DIVISION = -1;
    BRAZILIAN_CENTRAL_REGIONAL_CUP = -1;
    BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP = -1;
    BRAZILIAN_NORTH_REGIONAL_CUP = -1;
    BRAZILIAN_NATIONAL_THIRD_DIVISION = -1;
    BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP = -1;
    BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP = -1;
    BRAZILIAN_CHAMPIONS_CUP = -1;
    BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP = -1;
    BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP = -1;
    BRAZILIAN_NORTHEAST_REGIONAL_CUP = -1;
    BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP = -1;
    BRAZILIAN_SOUTH_MINAS_REGIONAL_CUP = -1;
    BRAZILIAN_PARANA_STATE_CHAMPIONSHIP = -1;
    BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP = -1;
    BRAZILIAN_RIO_SAO_PAULO_TOURNEMENT = -1;
    BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP = -1;
    BRAZILIAN_NATIONAL_SECOND_DIVISION = -1;
    BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP = -1;
    BRAZILIAN_CUP = -1;
    BRAZILIAN_NATIONAL_FIRST_DIVISION = -1;
    IRISH_MUNSTER_SENIOR_CUP = -1;
    IRISH_LEINSTER_SENIOR_CUP = -1;
    SOUTH_KOREA_SUPER_CUP = -1;
    SOUTH_KOREA_LEAGUE_CUP = -1;
    SOUTH_KOREA_LEAGUE = -1;
    SOUTH_KOREA_FA_CUP = -1;
    AFRICA = -1;
    ASIA = -1;
    EUROPE = -1;
    NORTH_AMERICA = -1;
    OCEANIA = -1;
    SOUTH_AMERICA = -1;
    g_009cfa20 = -1;
    g_009cfa24 = -1;
    g_009cfa28 = -1;
    g_009cfa2c = -1;
    g_009cfa30 = -1;
    g_009cfa34 = -1;
    g_009cfa38 = -1;
    g_009cfa3c = -1;
    g_009cfa40 = -1;
    g_009cfa44 = -1;
    g_009cfa48 = -1;
    g_009cfa4c = -1;
    g_009cfa50 = -1;
    g_009cfa54 = -1;
    g_009cfa58 = -1;
    g_009cfa5c = -1;
    g_009cfa60 = -1;
    g_009cfa64 = -1;
    g_009cfa68 = -1;
    g_009cfa6c = -1;
    g_009cfa70 = -1;
    g_009cfa74 = -1;
    g_009cfa78 = -1;
    g_009cfa7c = -1;
    g_009cfa80 = -1;
    g_009cfa84 = -1;
    g_009cfa88 = -1;
    g_009cfa8c = -1;
    g_009cfa90 = -1;
    g_009cfa94 = -1;
    g_009cfa98 = -1;
    g_009cfa9c = -1;
    g_009cfaa0 = -1;
    g_009cfaa4 = -1;
    g_009cfaa8 = -1;
    g_009cfaac = -1;
    g_009cfab0 = -1;
    g_009cfab4 = -1;
    g_009cfab8 = -1;
    g_009cfabc = -1;
    g_009cfac0 = -1;
    g_009cfac4 = -1;
    g_009cfac8 = -1;
    g_009cfacc = -1;
    g_009cfad0 = -1;
    g_009cfad4 = -1;
    g_009cfad8 = -1;
    g_009cfadc = -1;
    g_009cfae0 = -1;
    g_009cfae4 = -1;
    g_009cfae8 = -1;
    g_009cfaec = -1;
    g_009cfaf0 = -1;
    g_009cfaf4 = -1;
    g_009cfaf8 = -1;
    g_009cfafc = -1;
    g_009cfb00 = -1;
    g_009cfb04 = -1;
    g_009cfb08 = -1;
    g_009cfb0c = -1;
    g_009cfb10 = -1;
    g_009cfb14 = -1;
    g_009cfb18 = -1;
    g_009cfb1c = -1;
    g_009cfb20 = -1;
    g_009cfb24 = -1;
    g_009cfb28 = -1;
    g_009cfb2c = -1;
    g_009cfb30 = -1;
    g_009cfb34 = -1;
    g_009cfb38 = -1;
    g_009cfb3c = -1;
    g_009cfb40 = -1;
    g_009cfb44 = -1;
    g_009cfb48 = -1;
    g_009cfb4c = -1;
    g_009cfb50 = -1;
    g_009cfb54 = -1;
    g_009cfb58 = -1;
    g_009cfb5c = -1;
    g_009cfb60 = -1;
    g_009cfb64 = -1;
    g_009cfb68 = -1;
    g_009cfb6c = -1;
    g_009cfb70 = -1;
    g_009cfb74 = -1;
    g_009cfb78 = -1;
    g_009cfb7c = -1;
    g_009cfb80 = -1;
    g_009cfb84 = -1;
    g_009cfb88 = -1;
    g_009cfb8c = -1;
    g_009cfb90 = -1;
    g_009cfb94 = -1;
    g_009cfb98 = -1;
    g_009cfb9c = -1;
    g_009cfba0 = -1;
    g_009cfba4 = -1;
    g_009cfba8 = -1;
    g_009cfbac = -1;
    g_009cfbb0 = -1;
    g_009cfbb4 = -1;
    g_009cfbb8 = -1;
    g_009cfbbc = -1;
    g_009cfbc0 = -1;
    g_009cfbc4 = -1;
    g_009cfbc8 = -1;
    g_009cfbcc = -1;
    g_009cfbd0 = -1;
    g_009cfbd4 = -1;
    g_009cfbd8 = -1;
    g_009cfbdc = -1;
    g_009cfbe0 = -1;
    g_009cfbe4 = -1;
    g_009cfbe8 = -1;
    g_009cfbec = -1;
    g_009cfbf0 = -1;
    g_009cfbf4 = -1;
    g_009cfbf8 = -1;
    g_009cfbfc = -1;
    g_009cfc00 = -1;
    g_009cfc04 = -1;
    g_009cfc08 = -1;
    g_009cfc0c = -1;
    g_009cfc10 = -1;
    g_009cfc14 = -1;
    g_009cfc18 = -1;
    g_009cfc1c = -1;
    g_009cfc20 = -1;
    g_009cfc24 = -1;
    g_009cfc28 = -1;
    g_009cfc2c = -1;
    g_009cfc30 = -1;
    g_009cfc34 = -1;
    g_009cfc38 = -1;
    g_009cfc3c = -1;
    g_009cfc40 = -1;
    g_009cfc44 = -1;
    g_009cfc48 = -1;
    g_009cfc4c = -1;
    g_009cfc50 = -1;
    g_009cfc54 = -1;
    g_009cfc58 = -1;
    g_009cfc5c = -1;
    g_009cfc60 = -1;
    g_009cfc64 = -1;
    g_009cfc68 = -1;
    g_009cfc6c = -1;
    g_009cfc70 = -1;
    g_009cfc74 = -1;
    g_009cfc78 = -1;
    g_009cfc7c = -1;
    g_009cfc80 = -1;
    g_009cfc84 = -1;
    g_009cfc88 = -1;
    g_009cfc8c = -1;
    g_009cfc90 = -1;
    g_009cfc94 = -1;
    g_009cfc98 = -1;
    g_009cfc9c = -1;
    g_009cfca0 = -1;
    g_009cfca4 = -1;
    g_009cfca8 = -1;
    g_009cfcac = -1;
    g_009cfcb0 = -1;
    g_009cfcb4 = -1;
    g_009cfcb8 = -1;
    g_009cfcbc = -1;
    g_009cfcc0 = -1;
    g_009cfcc4 = -1;
    g_009cfcc8 = -1;
    g_009cfccc = -1;
    g_009cfcd0 = -1;
    g_009cfcd4 = -1;
    g_009cfcd8 = -1;
    g_009cfcdc = -1;
    g_009cfce0 = -1;
    g_009cfce4 = -1;
    g_009cfce8 = -1;
    g_009cfcec = -1;
    g_009cfcf0 = -1;
    g_009cfcf4 = -1;
    g_009cfcf8 = -1;
    g_009cfcfc = -1;
    g_009cfd00 = -1;
    g_009cfd04 = -1;
    g_009cfd08 = -1;
    g_009cfd0c = -1;
    g_009cfd10 = -1;
    g_009cfd14 = -1;
    g_009cfd18 = -1;
    g_009cfd1c = -1;
    g_009cfd20 = -1;
    g_009cfd24 = -1;
    g_009cfd28 = -1;
    g_009cfd2c = -1;
    g_009cfd30 = -1;
    g_009cfd34 = -1;
    g_009cfd38 = -1;
    g_009cfd3c = -1;
    g_009cfd40 = -1;
    g_009cfd44 = -1;
    g_009cfd48 = -1;
    g_009cfd4c = -1;
    g_009cfd50 = -1;
    g_009cfd54 = -1;
    g_009cfd58 = -1;
    g_009cfd5c = -1;
    g_009cfd60 = -1;
    g_009cfd64 = -1;
    g_009cfd68 = -1;
    g_009cfd6c = -1;
    g_009cfd70 = -1;
    g_009cfd74 = -1;
    g_009cfd78 = -1;
    g_009cfd7c = -1;
    g_009cfd80 = -1;
    g_009cfd84 = -1;
    g_009cfd88 = -1;
    g_009cfd8c = -1;
    g_009cfd90 = -1;
    g_009cfd94 = -1;
    g_009cfd98 = -1;
    g_009cfd9c = -1;
    g_009cfda0 = -1;
    g_009cfda4 = -1;
    g_009cfda8 = -1;
    g_009cfdac = -1;
    g_009cfdb0 = -1;
    g_009cfdb4 = -1;
    g_009cfdb8 = -1;
    g_009cfdbc = -1;
    g_009cfdc0 = -1;
    g_009cfdc4 = -1;
    g_009cfdc8 = -1;
    g_009cfdcc = -1;
    g_009cfdd0 = -1;
    g_009cfdd4 = -1;
    g_009cfdd8 = -1;
    g_009cfddc = -1;
    g_009cfde0 = -1;
    g_009cfde4 = -1;
    g_009cfde8 = -1;
    g_009cfdec = -1;
    g_009cfdf0 = -1;
    g_009cfdf4 = -1;
    g_009cfdf8 = -1;
    g_009cfdfc = -1;
    g_009cfe00 = -1;
    g_009cfe04 = -1;
    g_009cfe08 = -1;
    g_009cfe0c = -1;
    g_009cfe10 = -1;
    g_009cfe14 = -1;
    g_009cfe18 = -1;
    g_009cfe1c = -1;
    g_009cfe20 = -1;
    g_009cfe24 = -1;
    g_009cfe28 = -1;
    g_009cfe2c = -1;
    g_009cfe30 = -1;
    g_009cfe34 = -1;
    g_009cfe38 = -1;
    g_009cfe3c = -1;
    g_009cfe40 = -1;
    g_009cfe44 = -1;
    g_009cfe48 = -1;
    g_009cfe4c = -1;
    g_009cfe50 = -1;
    g_009cfe54 = -1;
    g_009cfe58 = -1;
    g_009cfe5c = -1;
    g_009cfe60 = -1;
    g_009cfe64 = -1;
    g_009cfe68 = -1;
    g_009cfe6c = -1;
    g_009cfe70 = -1;
    g_009cfe74 = -1;
    g_009cfe78 = -1;
    g_009cfe7c = -1;
    g_009cfe80 = -1;
    g_009cfe84 = -1;
    g_009cfe88 = -1;
    g_009cfe8c = -1;
    g_009cfe90 = -1;
    g_009cfe94 = -1;
    g_009cfe98 = -1;
    g_009cfe9c = -1;
    g_009cfea0 = -1;
    g_009cfea4 = -1;
    g_009cfea8 = -1;
    g_009cfeac = -1;
    g_009cfeb0 = -1;
    g_009cfeb4 = -1;
    g_009cfeb8 = -1;
    g_009cfebc = -1;
    g_009cfec0 = -1;
    g_009cfec4 = -1;
    g_009cfec8 = -1;
    g_009cfecc = -1;
    g_009cfed0 = -1;
    g_009cfed4 = -1;
    g_009cfed8 = -1;
    g_009cfedc = -1;
    g_009cfee0 = -1;
    g_009cfee4 = -1;
    g_009cfee8 = -1;
    g_009cfeec = -1;
    g_009cfef0 = -1;
    g_009cfef4 = -1;
    g_009cfef8 = -1;
    g_009cfefc = -1;
    g_009cff00 = -1;
    g_009cff04 = -1;
    g_009cff08 = -1;
    g_009cff0c = -1;
    g_009cff10 = -1;
    g_009cff14 = -1;
    g_009cff18 = -1;
    g_009cff1c = -1;
    g_009cff20 = -1;
    g_009cff24 = -1;
    g_009cff28 = -1;
    g_009cff2c = -1;
    g_009cff30 = -1;
    g_009cff34 = -1;
    g_009cff38 = -1;
    g_009cff3c = -1;
    g_009cff40 = -1;
    g_009cff44 = -1;
    g_009cff48 = -1;
    g_009cff4c = -1;
    g_009cff50 = -1;
    g_009cff54 = -1;
    g_009cff58 = -1;
    g_009cff5c = -1;
    g_009cff60 = -1;
    g_009cff64 = -1;
    g_009cff68 = -1;
    g_009cff6c = -1;
    g_009cff70 = -1;
    g_009cff74 = -1;
    g_009cff78 = -1;
    g_009cff7c = -1;
    g_009cff80 = -1;
    g_009cff84 = -1;
    g_009cff88 = -1;
    g_009cff8c = -1;
    g_009cff90 = -1;
    g_009cff94 = -1;
    g_009cff98 = -1;
    g_009cff9c = -1;
    g_009cffa0 = -1;
    g_009cffa4 = -1;
    g_009cffa8 = -1;
    g_009cffac = -1;
    g_009cffb0 = -1;
    g_009cffb4 = -1;
    g_009cffb8 = -1;
    g_009cffbc = -1;
    g_009cffc0 = -1;
    g_009cffc4 = -1;
    g_009cffc8 = -1;
    g_009cffcc = -1;
    g_009cffd0 = -1;
    g_009cffd4 = -1;
    g_009cffd8 = -1;
    g_009cffdc = -1;
    g_009cffe0 = -1;
    g_009cffe4 = -1;
    g_009cffe8 = -1;
    g_009cffec = -1;
    g_009cfff0 = -1;
    g_009cfff4 = -1;
    g_009cfff8 = -1;
    g_009cfffc = -1;
    g_009d0000 = -1;
    g_009d0004 = -1;
    g_009d0008 = -1;
    g_009d000c = -1;
    g_009d0010 = -1;
    g_009d0014 = -1;
    g_009d0018 = -1;
    g_009d001c = -1;
    g_009d0020 = -1;
    g_009d0024 = -1;
    g_009d0028 = -1;
    g_009d002c = -1;
    g_009d0030 = -1;
    g_009d0034 = -1;
    g_009d0038 = -1;
    g_009d003c = -1;
    g_009d0040 = -1;
    g_009d0044 = -1;
    g_009d0048 = -1;
    g_009d004c = -1;
    g_009d0050 = -1;
    g_009d0054 = -1;
    g_009d0058 = -1;
    g_009d005c = -1;
    g_009d0060 = -1;
    g_009d0064 = -1;
    g_009d0068 = -1;
    g_009d006c = -1;
    g_009d0070 = -1;
    g_009d0074 = -1;
    g_009d0078 = -1;
    g_009d007c = -1;
    g_009d0080 = -1;
    g_009d0084 = -1;
    g_009d0088 = -1;
    g_009d008c = -1;
    g_009d0090 = -1;
    g_009d0094 = -1;
    g_009d0098 = -1;
    g_009d009c = -1;
    g_009d00a0 = -1;
    MLS_ALL_STARS_EAST = -1;
    MLS_ALL_STARS_WEST = -1;
    RIVER_PLATE = -1;
    VELEZ_SARSFIELD = -1;
    INDEPENDIENTE = -1;
    INDEPENDIENTE_RIVADAVIA_DE_MENDOZA = -1;
    RACING_DE_CORDOBA = -1;
    VILLA_MITRE_DE_BAHIA_BLANCA = -1;
    ARGENTINO_DE_ROSARIO = -1;
    TEMPERLEY = -1;
    LANUS = -1;
    BOCA_JUNIORS = -1;
    GIMNASIA_Y_ESGRIMA_DE_LA_PLATA = -1;
    SAN_LORENZO_DE_ALMAGRO = -1;
    ARGENTINOS_JUNIORS = -1;
    ROSARIO_CENTRAL = -1;
    NEWELL_S_OLD_BOYS = -1;
    RACING_CLUB = -1;
    COLON_DE_SANTA_FE = -1;
    PLATENSE = -1;
    FERRO_CARRIL_OESTE = -1;
    ESTUDIANTES_DE_LA_PLATA = -1;
    GIMNASIA_Y_ESGRIMA_DE_JUJUY = -1;
    UNION_DE_SANTA_FE = -1;
    HURACAN = -1;
    TALLERES_DE_CORDOBA = -1;
    BELGRANO_DE_CORDOBA = -1;
    ARSENAL = -1;
    CRYSTAL_PALACE = -1;
    GLASGOW_CELTIC = -1;
    GLASGOW_RANGERS = -1;
    ATHLETIC_CLUB_DE_BILBAO = -1;
    C_D_ALAVES = -1;
    REAL_SOCIEDAD_C_F = -1;
    ATLETICO_DE_MADRID = -1;
    ATLETICO_DE_MADRID_B = -1;
    ATHLETIC_CLUB_DE_BILBAO_B = -1;
    F_C_BARCELONA = -1;
    F_C_BARCELONA_B = -1;
    REAL_VALLADOLID = -1;
    REAL_VALLADOLID_B = -1;
    MALAGA_C_F = -1;
    MALAGA_C_F_B = -1;
    REAL_BETIS_BALOMPIE = -1;
    REAL_BETIS_BALOMPIE_B = -1;
    REAL_CLUB_CELTA_DE_VIGO = -1;
    REAL_CLUB_CELTA_DE_VIGO_B = -1;
    DEPORTIVO_DE_LA_CORUNA = -1;
    DEPORTIVO_DE_LA_CORUNA_B = -1;
    R_C_D_ESPANYOL = -1;
    R_C_D_ESPANYOL_B = -1;
    C_D_LOGRONES = -1;
    C_D_LOGRONES_B = -1;
    R_C_D_MALLORCA = -1;
    R_C_D_MALLORCA_B = -1;
    CLUB_ATLETICO_OSASUNA = -1;
    CLUB_ATLETICO_OSASUNA_B = -1;
    REAL_OVIEDO_C_F = -1;
    REAL_OVIEDO_C_F_B = -1;
    REAL_MADRID_C_F = -1;
    REAL_MADRID_C_F_B = -1;
    SEVILLA_C_F = -1;
    SEVILLA_C_F_B = -1;
    REAL_SOCIEDAD_C_F_B = -1;
    INSTITUTO_DE_CORDOBA = -1;
    SAN_MARTIN_DE_SAN_JUAN = -1;
    GIMNASIA_Y_TIRO_DE_SALTA = -1;
    ATLETICO_RAFAELA = -1;
    SAN_MARTIN_DE_TUCUMAN = -1;
    ALMIRANTE_BROWN_DE_ARRECIFES = -1;
    ATLETICO_TUCUMAN = -1;
    OLIMPO_DE_BAHIA_BLANCA = -1;
    HURACAN_DE_CORRIENTES = -1;
    ALDOSIVI = -1;
    CIPOLLETTI_DE_RIO_NEGRO = -1;
    SAN_MARTIN_DE_MENDOZA = -1;
    DOUGLAS_HAIG = -1;
    GIMNASIA_Y_ESGRIMA_DE_CONCEPCION_DEL_URUGUAY = -1;
    JUVENTUD_ANTONIANA_DE_SALTA = -1;
    GODOY_CRUZ_DE_MENDOZA = -1;
    BANFIELD = -1;
    LOS_ANDES = -1;
    QUILMES = -1;
    CENTRAL_CORDOBA_DE_ROSARIO = -1;
    CHACARITA_JUNIORS = -1;
    ALL_BOYS = -1;
    SAN_MIGUEL = -1;
    NUEVA_CHICAGO = -1;
    DEFENSA_Y_JUSTICIA = -1;
    ARSENAL_DE_SARANDI = -1;
    HURACAN_DE_TRES_ARROYOS = -1;
    DEFENSORES_DE_BELGRANO = -1;
    DEPORTIVO_MORON = -1;
    ESTUDIANTES_DE_BUENOS_AIRES = -1;
    ALMAGRO = -1;
    ATLANTA = -1;
    DEPORTIVO_ESPANOL = -1;
    EL_PORVENIR = -1;
    TIGRE = -1;
    MIDDLESBROUGH = -1;
    NEWCASTLE_UNITED = -1;
    SUNDERLAND = -1;
    ASTON_VILLA = -1;
    MANCHESTER_UNITED = -1;
    LIVERPOOL = -1;
    EVERTON = -1;
    TOTTENHAM_HOTSPUR = -1;
    CHELSEA = -1;
    VALENCIA_C_F = -1;
    VALENCIA_C_F_B = -1;
    BRIGHTON_AND_HOVE_ALBION = -1;
    AS_MONACO = -1;
    METZ = -1;
    CRUZEIRO_ESPORTE_CLUBE = -1;
    SAO_PAULO_FUTEBOL_CLUBE = -1;
    SOCIEDADE_ESPORTIVA_PALMEIRAS = -1;
    SPORT_CLUB_CORINTHIANS_PAULISTA = -1;
    GREMIO_FOOT_BALL_PORTO_ALEGRE = -1;
    COLO_COLO = -1;
    UNIV_DE_CHILE = -1;
    UNIV_CATOLICA = -1;
    NACIONAL_MONTEVIDEO = -1;
    OLIMPIA = -1;
    CERRO_PORTENO = -1;
    CLUBE_DE_REGATAS_FLAMENGO = -1;
    PENAROL = -1;
    ELGIN_CITY = -1;
    PETERHEAD = -1;
    _1_FC_KAISERLAUTERN = -1;
    _1_FC_KAISERLAUTERN_A = -1;
    BAYER_04_LEVERKUSEN = -1;
    BAYER_04_LEVERKUSEN_A = -1;
    BORUSSIA_DORTMUND = -1;
    BORUSSIA_DORTMUND_A = -1;
    FC_BAYERN_MUNCHEN = -1;
    FC_BAYERN_MUNCHEN_A = -1;
    FC_ST_PAULI = -1;
    FC_ST_PAULI_A = -1;
    HAMBURGER_SV_A = -1;
    HAMBURGER_SV = -1;
    HERTHA_BSC_BERLIN = -1;
    HERTHA_BSC_BERLIN_A = -1;
    KARLSRUHER_SC = -1;
    KARLSRUHER_SC_A = -1;
    SV_WERDER_BREMEN = -1;
    SV_WERDER_BREMEN_A = -1;
    TSV_MUNCHEN_1860 = -1;
    TSV_MUNCHEN_1860_A = -1;
    TENNIS_BORUSSIA_BERLIN = -1;
    TENNIS_BORUSSIA_BERLIN_A = -1;
    VFB_STUTTGART = -1;
    VFB_STUTTGART_A = -1;
    VFL_BOCHUM = -1;
    VFL_BOCHUM_A = -1;
    EINTRACHT_FRANKFURT = -1;
    EINTRACHT_FRANKFURT_A = -1;
    FC_HANSA_ROSTOCK = -1;
    FC_HANSA_ROSTOCK_A = -1;
    FC_SCHALKE_04 = -1;
    FC_SCHALKE_04_A = -1;
    SG_WATTENSCHEID_09 = -1;
    SG_WATTENSCHEID_09_A = -1;
    SPORT_LISBOA_E_BENFICA = -1;
    SPORT_LISBOA_E_BENFICA_B = -1;
    SPORTING_CLUBE_DE_BRAGE = -1;
    SPORTING_CLUBE_DE_BRAGE_B = -1;
    CLUBE_SPORT_MARITIMO = -1;
    CLUBE_SPORT_MARITIMO_B = -1;
    FUTEBOL_CLUBE_DO_PORTO = -1;
    FUTEBOL_CLUBE_DO_PORTO_B = -1;
    S_D_EIBAR = -1;
    AMURRIO_C_F = -1;
    C_D_AURRERA_VITORIA = -1;
    BARAKALDO_C_F = -1;
    S_D_BEASAIN = -1;
    BERMEO_CLUB = -1;
    GERNIKA_CLUB = -1;
    S_D_LEMONA = -1;
    ELGOIBAR_C_D = -1;
    HERNANI_C_D = -1;
    ZALLA_U_C = -1;
    CULTURAL_DURANGO = -1;
    S_D_AMOREBIETA = -1;
    ARENAS_GETXO_BILBAO = -1;
    AURRERA_ONDARROA_C_D = -1;
    BASKONIA_C_D = -1;
    S_D_EIBAR_B = -1;
    SAN_PEDRO_U_D = -1;
    SANTURTZI_C_D = -1;
    SESTAO_RIVER_CLUB = -1;
    TOLOSA_C_F = -1;
    CORITIBA_FOOTBALL_CLUB = -1;
    SANTOS_FUTEBOL_CLUBE = -1;
    SPORT_CLUB_DO_RECIFE = -1;
    ASSOCIACAO_PORTUGESA_DE_DESPORTOS = -1;
    CLUBE_ATLETICO_MINEIRO = -1;
    CLUBE_DE_REGATAS_VASCO_DA_GAMA = -1;
    SPORT_CLUB_INTERNACIONAL = -1;
    ESPORTE_CLUBE_VITORIA = -1;
    BOTAFOGO_FUTEBOL_CLUBE = -1;
    CLUBE_ATLETICO_PARANAENSE = -1;
    ASSOCIACAO_ATLETICA_PONTE_PRETA = -1;
    ESPORTE_CLUBE_JUVENTUDE = -1;
    GUARANI_FUTEBOL_CLUBE = -1;
    PARANA_CLUBE = -1;
    CHICAGO_FIRE = -1;
    MIAMI_FUSION_FC = -1;
    WASHINGTON_DC_UNITED = -1;
    TAMPA_BAY_MUTINY = -1;
    SAN_JOSE_CLASH = -1;
    NEW_ENGLAND_REVOLUTION = -1;
    NY_NJ_METROSTARS = -1;
    LOS_ANGELES_GALAXY = -1;
    KANSAS_CITY_WIZARDS = -1;
    DALLAS_BURN = -1;
    COLUMBUS_CREW = -1;
    COLORADO_RAPIDS = -1;
    ALBACETE_BALOMPIE = -1;
    ALBACETE_BALOMPIE_B = -1;
    C_D_BADAJOZ = -1;
    C_D_BADAJOZ_B = -1;
    C_D_LEGANES = -1;
    C_D_LEGANES_B = -1;
    C_D_TENERIFE = -1;
    C_D_TENERIFE_B = -1;
    C_P_MERIDA = -1;
    C_P_MERIDA_B = -1;
    DEPORTIVO_ALAVES_B = -1;
    EXTREMADURA_C_F = -1;
    EXTREMADURA_C_F_B = -1;
    RACING_CLUB_DE_SANTANDER = -1;
    RACING_CLUB_DE_SANTANDER_B = -1;
    RAYO_VALLECANO_DE_MADRID = -1;
    RAYO_VALLECANO_DE_MADRID_B = -1;
    REAL_MURCIA_C_F = -1;
    REAL_MURCIA_C_F_B = -1;
    REAL_SPORTING_DE_GIJON = -1;
    REAL_SPORTING_DE_GIJON_B = -1;
    drive = 0;
    count_7 = 0;
    REAL_ZARAGOZA = -1;
    REAL_ZARAGOZA_B = -1;
    S_D_COMPOSTELA = -1;
    S_D_COMPOSTELA_B = -1;
    U_D_LAS_PALMAS = -1;
    U_D_LAS_PALMAS_B = -1;
    U_D_SALAMANCA = -1;
    U_D_SALAMANCA_B = -1;
    GALATASARAY = -1;
    BESIKTAS = -1;
    FENERBAHCE = -1;
    GENERAL_PAZ_JUNIORS_DE_CORDOBA = -1;
    SWANSEA_CITY = -1;
    CARDIFF_CITY = -1;
    MERTHYR_TYDFIL = -1;
    WREXHAM = -1;
    SPORTING_CLUBE_DE_PORTUGAL = -1;
    SPORTING_CLUBE_DE_PORTUGAL_B = -1;
    ARMINIA_BIELEFELD = -1;
    ARMINIA_BIELEFELD_AMATEURE = -1;
    FC_ENERGIE_COTTBUS = -1;
    FC_ENERGIE_COTTBUS_AMATEURE = -1;
    MSV_DUISBURG = -1;
    MSV_DUISBURG_AMATEURE = -1;
    HANNOVER_96 = -1;
    HANNOVER_96_AMATEURE = -1;
    _1_FC_KOLN = -1;
    _1_FC_KOLN_AMATEURE = -1;
    BORUSSIA_M_GLADBACH = -1;
    _1_FC_NURNBERG = -1;
    _1_FC_NURNBERG_AMATEURE = -1;
    ROT_WEISS_OBERHAUSEN = -1;
    RW_OBERHAUSEN_AMATEURE = -1;
    SC_FREIBURG = -1;
    SC_FREIBURG_AMATEURE = -1;
    _1_FC_SAARBRUCKEN = -1;
    _1_FC_SAARBRUCKEN_AMATEURE = -1;
    SSV_ULM_1846 = -1;
    SSV_ULM_1846_AMATEURE = -1;
    SPVGG_UNTERHACHING = -1;
    SPVGG_UNTERHACHING_AMATEURE = -1;
    VFB_LEIPZIG = -1;
    VFB_LEIPZIG_AMATEURE = -1;
    VFL_WOLFSBURG = -1;
    VFL_WOLFSBURG_AMATEURE = -1;
    C_D_CASTELLON = -1;
    C_D_CASTELLON_B = -1;
    C_D_BADAJOZ_2 = -1;
    C_D_BADAJOZ_B_2 = -1;
    C_D_LOGRONES_2 = -1;
    C_D_LOGRONES_B_2 = -1;
    C_D_OURENSE = -1;
    C_D_OURENSE_B = -1;
    CORDOBA_C_F = -1;
    CORDOBA_C_F_B = -1;
    CULTURAL_LEONESA = -1;
    CULTURAL_LEONESA_B = -1;
    ELCHE_C_F = -1;
    ELCHE_C_F_B = -1;
    LEVANTE_U_D = -1;
    LEVANTE_U_D_B = -1;
    REAL_UNION_DE_IRUN = -1;
    REAL_UNION_DE_IRUN_B = -1;
    RECREATIVO_DE_HUELVA = -1;
    RECREATIVO_DE_HUELVA_B = -1;
    FORTUNA_DUSSELDORF = -1;
    FORTUNA_DUSSELDORF_II = -1;
    SG_HOECHST = -1;
    SG_HOECHST_II = -1;
    FSV_MAINZ_05 = -1;
    FSV_MAINZ_05_II = -1;
    STUTTGARTER_KICKERS = -1;
    STUTTGARTER_KICKERS_II = -1;
    if (colour_count > 0) {
        do {
            value_9 = colours + count_7 * 58 + 4;
            if (string_length_checked(value_9, (u32)g_009d9588) == 0) {
                COLOUR_BLACK = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9580) == 0) {
                COLOUR_WHITE = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9578) == 0) {
                COLOUR_GREY_1 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9570) == 0) {
                COLOUR_GREY_2 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9568) == 0) {
                COLOUR_GREY_3 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9560) == 0) {
                COLOUR_RED_1 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9558) == 0) {
                COLOUR_RED_2 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9550) == 0) {
                COLOUR_RED_3 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9548) == 0) {
                COLOUR_RED_4 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d953c) == 0) {
                COLOUR_ORANGE_1 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9530) == 0) {
                COLOUR_ORANGE_2 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9524) == 0) {
                COLOUR_YELLOW_1 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9518) == 0) {
                COLOUR_YELLOW_2 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9510) == 0) {
                COLOUR_GREEN_1 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9508) == 0) {
                COLOUR_GREEN_2 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9500) == 0) {
                COLOUR_GREEN_3 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d94f8) == 0) {
                COLOUR_GREEN_4 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d94f0) == 0) {
                COLOUR_GREEN_5 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d94e8) == 0) {
                COLOUR_BLUE_1 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d94e0) == 0) {
                COLOUR_BLUE_2 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d94d8) == 0) {
                COLOUR_BLUE_3 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d94d0) == 0) {
                COLOUR_BLUE_4 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d94c8) == 0) {
                COLOUR_BLUE_5 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d94bc) == 0) {
                COLOUR_PURPLE_1 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d94b0) == 0) {
                COLOUR_PURPLE_2 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d94a4) == 0) {
                COLOUR_PURPLE_3 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9498) == 0) {
                COLOUR_PURPLE_4 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9490) == 0) {
                COLOUR_BROWN_1 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9488) == 0) {
                COLOUR_BROWN_2 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9480) == 0) {
                COLOUR_PINK = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9478) == 0) {
                COLOUR_GOLD = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9470) == 0) {
                COLOUR_CYAN_1 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9468) == 0) {
                COLOUR_CYAN_2 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9460) == 0) {
                COLOUR_AMBER = count_7;
            }
            count_7++;
        } while (count_7 < colour_count);
        value = -1;
    }
    if (current_language != 0) {
        file = open_file(build_file_path((u32)data_folder, (u32)language_names_file), (u32)binary_read_mode);
        if (file != 0) {
            file_signature = read_file_signature(file);
            read_file((u32)(*(u8 (*)[32])(whole_frame + 0)), 32, 1, file);
            if (file_signature == -0xe00000f) {
                value_6 = *(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 4);
                value_8 = value_6 & 0xff0000 | value_6 >> 16;
                value_7 = value_6 & 0xff00;
                *(s32 *)(*(u8 (*)[32])(whole_frame + 0)) = (*(u32 *)(*(u8 (*)[32])(whole_frame + 0)) & 0xff0000 | *(u32 *)(*(u8 (*)[32])(whole_frame + 0)) >> 16) >> 8 | (*(u32 *)(*(u8 (*)[32])(whole_frame + 0)) & 0xff00 | *(u32 *)(*(u8 (*)[32])(whole_frame + 0)) * 0x10000) * 256;
                *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 4) = value_8 >> 8 | (value_7 | value_6 * 0x10000) * 256;
                *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 8) = (*(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 8) & 0xff0000 | *(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 8) >> 16) >> 8 | (*(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 8) & 0xff00 | *(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 8) * 0x10000) * 256;
                *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 12) = (*(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 12) & 0xff0000 | *(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 12) >> 16) >> 8 | (*(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 12) & 0xff00 | *(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 12) * 0x10000) * 256;
                *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 16) = (*(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 16) & 0xff0000 | *(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 16) >> 16) >> 8 | (*(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 16) & 0xff00 | *(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 16) * 0x10000) * 256;
                *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 20) = (*(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 20) & 0xff0000 | *(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 20) >> 16) >> 8 | (*(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 20) * 0x10000 | *(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 20) & 0xff00) * 256;
                *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 24) = (*(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 24) & 0xff0000 | *(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 24) >> 16) >> 8 | (*(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 24) * 0x10000 | *(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 24) & 0xff00) * 256;
                *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 28) = (*(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 28) & 0xff0000 | *(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 28) >> 16) >> 8 | (*(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 28) * 0x10000 | *(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 28) & 0xff00) * 256;
            }
            memory_6 = allocate(*(s32 *)(*(u8 (*)[32])(whole_frame + 0)) * 79);
            if (memory_6 != 0) {
                read_file(memory_6, 79, *(s32 *)(*(u8 (*)[32])(whole_frame + 0)), file);
                count_6 = 0;
                name_5 = memory_6;
                while (1) {
                    value_4 = g_00ae23fc;
                    value_5 = *(s32 *)club_count;
                    if (value_4 == 0) {
                        value_5 = *(s32 *)(*(u8 (*)[32])(whole_frame + 0));
                    }
                    if (count_6 < value_5) {
                        if (value_4 != 0) {
                            set_club_index(*(s32 *)(value_4 + count_6 * 4) * 79 + memory_6, count_6);
                            count_6++;
                            name_5 += 79;
                        } else {
                            set_club_index(name_5, count_6);
                            count_6++;
                            name_5 += 79;
                        }
                    } else {
                        break;
                    }
                }
                free_memory(memory_6);
            } else {
                fn_00946a22(file, *(s32 *)(*(u8 (*)[32])(whole_frame + 0)) * 79, 1);
            }
            memory_5 = allocate(*(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 4) * 186);
            if (memory_5 != 0) {
                read_file(memory_5, 186, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 4), file);
                value_3 = memory_5;
                for (n = 0; n < *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 4); n = n + 1, value_3 = value_3 + 186) {
                    if (string_length_checked(value_3, (u32)g_009d9458) == 0) {
                        AFRICA = n;
                    } else if (string_length_checked(value_3, (u32)g_009d9450) == 0) {
                        ASIA = n;
                    } else if (string_length_checked(value_3, (u32)g_009d9448) == 0) {
                        EUROPE = n;
                    } else if (string_length_checked(value_3, (u32)g_009d9438) == 0) {
                        NORTH_AMERICA = n;
                    } else if (string_length_checked(value_3, (u32)g_009d9430) == 0) {
                        OCEANIA = n;
                    } else if (string_length_checked(value_3, (u32)g_009d9420) == 0) {
                        SOUTH_AMERICA = n;
                    }
                }
                free_memory(memory_5);
            } else {
                fn_00946a22(file, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 4) * 186, 1);
            }
            memory_4 = allocate(*(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 8) * 83);
            if (memory_4 != 0) {
                read_file(memory_4, 83, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 8), file);
                name_4 = memory_4;
                for (m = 0; m < *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 8); m = m + 1, name_4 = name_4 + 83) {
                    set_competition_index(name_4, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 20) + m);
                }
                free_memory(memory_4);
            } else {
                fn_00946a22(file, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 8) * 83, 1);
            }
            memory_3 = allocate(*(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 12) * 109);
            if (memory_3 != 0) {
                read_file(memory_3, 109, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 12), file);
                name_3 = memory_3;
                for (k = 0; k < *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 12); k = k + 1, name_3 = name_3 + 109) {
                    set_nation_index(name_3, k);
                }
                free_memory(memory_3);
            } else {
                fn_00946a22(file, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 12) * 109, 1);
            }
            memory_2 = allocate(*(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 28) * 79);
            if (memory_2 != 0) {
                fn_00946a22(file, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 24) * 52, 1);
                fn_00946a22(file, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 16) * 52, 1);
                read_file(memory_2, 79, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 28), file);
                name_2 = memory_2;
                for (j = 0; j < *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 28); j = j + 1, name_2 = name_2 + 79) {
                    set_award_index(name_2, j);
                }
                free_memory(memory_2);
            } else {
                fn_00946a22(file, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 24) * 52, 1);
                fn_00946a22(file, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 16) * 52, 1);
                fn_00946a22(file, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 28) * 79, 1);
            }
            memory = allocate(*(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 20) * 83);
            if (memory != 0) {
                read_file(memory, 83, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 20), file);
                name = memory;
                for (i = 0; i < *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 20); i = i + 1, name = name + 83) {
                    set_competition_index(name, i);
                }
                free_memory(memory);
                close_file(file);
                drive = 0;
                goto L164_l;
            }
            fn_00946a22(file, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 20) * 83, 1);
            close_file(file);
            drive = 0;
            goto L164_l;
        }
    }
    count_5 = 0;
    if (*(s32 *)nation_count > 0) {
        do {
            set_nation_index(g_00ae23a8 + count_5 * 290 + 4, count_5);
            count_5++;
        } while (count_5 < *(s32 *)nation_count);
        value = -1;
    }
    count_4 = 0;
    if (competition_count_2 - 127 > 0) {
        do {
            set_competition_index(competitions + count_4 * 107 + 4, count_4);
            count_4++;
        } while (count_4 < competition_count_2 - 127);
        value = -1;
    }
    count_3 = 0;
    if (continent_count > 0) {
        do {
            value_2 = continents + count_3 * 198 + 4;
            if (string_length_checked(value_2, (u32)g_009d9458) == 0) {
                AFRICA = count_3;
            } else if (string_length_checked(value_2, (u32)g_009d9450) == 0) {
                ASIA = count_3;
            } else if (string_length_checked(value_2, (u32)g_009d9448) == 0) {
                EUROPE = count_3;
            } else if (string_length_checked(value_2, (u32)g_009d9438) == 0) {
                NORTH_AMERICA = count_3;
            } else if (string_length_checked(value_2, (u32)g_009d9430) == 0) {
                OCEANIA = count_3;
            } else if (string_length_checked(value_2, (u32)g_009d9420) == 0) {
                SOUTH_AMERICA = count_3;
            }
            count_3++;
        } while (count_3 < continent_count);
        value = -1;
    }
    count_2 = 0;
    if (total_awards > 0) {
        do {
            set_award_index(all_awards + count_2 * 101 + 4, count_2);
            count_2++;
        } while (count_2 < total_awards);
        value = -1;
    }
    count = 0;
    if (*(s32 *)club_count > 0) {
        do {
            set_club_index(count * 581 + *(s32 *)clubs + 4, count);
            count++;
        } while (count < *(s32 *)club_count);
    } else {
        goto L165_l;
    }
L164_l:;
    ;
    value = -1;
L165_l:;
    ;
    if (COLOUR_BLACK == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d9410);
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)index_source, drive, drive, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_WHITE == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d93bc);
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_GREY_1 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d93ac);
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_GREY_2 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d939c);
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_5, (s32)file_type_6);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_GREY_3 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d938c);
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_7, (s32)file_type_8);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_RED_1 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d937c);
        {
            u8 file_name_9[256];
            u8 file_type_10[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_9, (s32)file_type_10);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_RED_2 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d936c);
        {
            u8 file_name_11[256];
            u8 file_type_12[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_11, (s32)file_type_12);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_RED_3 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d935c);
        {
            u8 file_name_13[256];
            u8 file_type_14[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_13, (s32)file_type_14);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_13, file_type_14, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_ORANGE_1 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d934c);
        {
            u8 file_name_15[256];
            u8 file_type_16[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_15, (s32)file_type_16);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_15, file_type_16, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_ORANGE_2 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d933c);
        {
            u8 file_name_17[256];
            u8 file_type_18[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_17, (s32)file_type_18);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_17, file_type_18, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_YELLOW_1 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d932c);
        {
            u8 file_name_19[256];
            u8 file_type_20[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_19, (s32)file_type_20);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_19, file_type_20, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_YELLOW_2 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d931c);
        {
            u8 file_name_21[256];
            u8 file_type_22[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_21, (s32)file_type_22);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_21, file_type_22, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_GREEN_1 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d930c);
        {
            u8 file_name_23[256];
            u8 file_type_24[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_23, (s32)file_type_24);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_23, file_type_24, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_GREEN_2 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d92fc);
        {
            u8 file_name_25[256];
            u8 file_type_26[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_25, (s32)file_type_26);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_25, file_type_26, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_GREEN_3 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d92ec);
        {
            u8 file_name_27[256];
            u8 file_type_28[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_27, (s32)file_type_28);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_27, file_type_28, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_GREEN_4 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d92dc);
        {
            u8 file_name_29[256];
            u8 file_type_30[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_29, (s32)file_type_30);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_29, file_type_30, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_BLUE_1 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d92cc);
        {
            u8 file_name_31[256];
            u8 file_type_32[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_31, (s32)file_type_32);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_31, file_type_32, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_BLUE_2 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d92bc);
        {
            u8 file_name_33[256];
            u8 file_type_34[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_33, (s32)file_type_34);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_33, file_type_34, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_BLUE_3 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d92ac);
        {
            u8 file_name_35[256];
            u8 file_type_36[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_35, (s32)file_type_36);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_35, file_type_36, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_BLUE_4 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d929c);
        {
            u8 file_name_37[256];
            u8 file_type_38[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_37, (s32)file_type_38);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_37, file_type_38, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_BLUE_5 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d928c);
        {
            u8 file_name_39[256];
            u8 file_type_40[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_39, (s32)file_type_40);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_39, file_type_40, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_PURPLE_1 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d927c);
        {
            u8 file_name_41[256];
            u8 file_type_42[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_41, (s32)file_type_42);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_41, file_type_42, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_PURPLE_2 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d926c);
        {
            u8 file_name_43[256];
            u8 file_type_44[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_43, (s32)file_type_44);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_43, file_type_44, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_PURPLE_3 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d925c);
        {
            u8 file_name_45[256];
            u8 file_type_46[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_45, (s32)file_type_46);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_45, file_type_46, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_PURPLE_4 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d924c);
        {
            u8 file_name_47[256];
            u8 file_type_48[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_47, (s32)file_type_48);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_47, file_type_48, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_BROWN_1 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d923c);
        {
            u8 file_name_49[256];
            u8 file_type_50[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_49, (s32)file_type_50);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_49, file_type_50, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_BROWN_2 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d922c);
        {
            u8 file_name_51[256];
            u8 file_type_52[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_51, (s32)file_type_52);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_51, file_type_52, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_PINK == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d9220);
        {
            u8 file_name_53[256];
            u8 file_type_54[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_53, (s32)file_type_54);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_53, file_type_54, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (COLOUR_GOLD == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d9214);
        {
            u8 file_name_55[256];
            u8 file_type_56[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_55, (s32)file_type_56);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_55, file_type_56, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (AFGHANISTAN == value) {
        report_missing_index((u32)g_009d9208);
    }
    if (ALBANIA == value) {
        report_missing_index((u32)g_009d9200);
    }
    if (ALGERIA == value) {
        report_missing_index((u32)g_009d91f8);
    }
    if (ANDORRA == value) {
        report_missing_index((u32)g_009d91f0);
    }
    if (ANGOLA == value) {
        report_missing_index((u32)g_009d91e8);
    }
    if (ANTIGUA_BARBUDA == value) {
        report_missing_index((u32)g_009d91d4);
    }
    if (ARGENTINA == value) {
        report_missing_index((u32)g_009d91c8);
    }
    if (ARMENIA == value) {
        report_missing_index((u32)g_009d91c0);
    }
    if (ARUBA == value) {
        report_missing_index((u32)g_009d91b8);
    }
    if (AUSTRALIA == value) {
        report_missing_index((u32)g_009d91ac);
    }
    if (AUSTRIA == value) {
        report_missing_index((u32)g_009d91a4);
    }
    if (AZERBAIJAN == value) {
        report_missing_index((u32)g_009d9198);
    }
    if (THE_BAHAMAS == value) {
        report_missing_index((u32)g_009d918c);
    }
    if (BAHRAIN == value) {
        report_missing_index((u32)g_009d9184);
    }
    if (BANGLADESH == value) {
        report_missing_index((u32)g_009d9178);
    }
    if (BARBADOS == value) {
        report_missing_index((u32)g_009d916c);
    }
    if (BELARUS == value) {
        report_missing_index((u32)g_009d9164);
    }
    if (BELGIUM == value) {
        report_missing_index((u32)g_009d915c);
    }
    if (BELIZE == value) {
        report_missing_index((u32)g_009d9154);
    }
    if (BENIN == value) {
        report_missing_index((u32)g_009d914c);
    }
    if (BERMUDA == value) {
        report_missing_index((u32)g_009d9144);
    }
    if (BOLIVIA == value) {
        report_missing_index((u32)g_009d913c);
    }
    if (BOSNIA_HERZEGOVINA == value) {
        report_missing_index((u32)g_009d9128);
    }
    if (BOTSWANA == value) {
        report_missing_index((u32)g_009d911c);
    }
    if (BRAZIL == value) {
        report_missing_index((u32)g_009d9114);
    }
    if (BRUNEI_DARUSSALAM == value) {
        report_missing_index((u32)g_009d9100);
    }
    if (BULGARIA == value) {
        report_missing_index((u32)g_009d90f4);
    }
    if (BURKINO_FASO == value) {
        report_missing_index((u32)g_009d90e4);
    }
    if (BURUNDI == value) {
        report_missing_index((u32)g_009d90dc);
    }
    if (COMMONWEALTH_OF_SOVIET_STATES == value) {
        report_missing_index((u32)g_009d90bc);
    }
    if (CAMEROON == value) {
        report_missing_index((u32)g_009d90b0);
    }
    if (CANADA == value) {
        report_missing_index((u32)g_009d90a8);
    }
    if (CAPE_VERDE_ISLANDS == value) {
        report_missing_index((u32)g_009d9094);
    }
    if (CAYMAN_ISLANDS == value) {
        report_missing_index((u32)g_009d9084);
    }
    if (CENTRAL_AFRICAN_REPUBLIC == value) {
        report_missing_index((u32)g_009d9068);
    }
    if (CHAD == value) {
        report_missing_index((u32)g_009d9060);
    }
    if (CHILE == value) {
        report_missing_index((u32)g_009d9058);
    }
    if (CHINA == value) {
        report_missing_index((u32)g_009d9050);
    }
    if (COLOMBIA == value) {
        report_missing_index((u32)g_009d9044);
    }
    if (THE_CONGO == value) {
        report_missing_index((u32)g_009d9038);
    }
    if (COOK_ISLANDS == value) {
        report_missing_index((u32)g_009d9028);
    }
    if (COSTA_RICA == value) {
        report_missing_index((u32)g_009d901c);
    }
    if (CROATIA == value) {
        report_missing_index((u32)g_009d9014);
    }
    if (CUBA == value) {
        report_missing_index((u32)g_009d900c);
    }
    if (CYPRUS == value) {
        report_missing_index((u32)g_009d9004);
    }
    if (CZECH_REPUBLIC == value) {
        report_missing_index((u32)g_009d8ff4);
    }
    if (CZECHOSLOVAKIA == value) {
        report_missing_index((u32)g_009d8fe4);
    }
    if (DENMARK == value) {
        report_missing_index((u32)g_009d8fdc);
    }
    if (DJIBOUTI == value) {
        report_missing_index((u32)g_009d8fd0);
    }
    if (DOMINICA == value) {
        report_missing_index((u32)g_009d8fc4);
    }
    if (DOMINICAN_REPUBLIC == value) {
        report_missing_index((u32)g_009d8fb0);
    }
    if (EAST_GERMANY == value) {
        report_missing_index((u32)g_009d8fa0);
    }
    if (ECUADOR == value) {
        report_missing_index((u32)g_009d8f98);
    }
    if (EGYPT == value) {
        report_missing_index((u32)g_009d8f90);
    }
    if (REPUBLIC_OF_IRELAND == value) {
        report_missing_index((u32)g_009d8f7c);
    }
    if (EL_SALVADOR == value) {
        report_missing_index((u32)g_009d8f70);
    }
    if (ENGLAND == value) {
        report_missing_index((u32)g_009d8f68);
    }
    if (EQUATORIAL_GUINEA == value) {
        report_missing_index((u32)g_009d8f54);
    }
    if (ESTONIA == value) {
        report_missing_index((u32)g_009d8f4c);
    }
    if (ETHIOPIA == value) {
        report_missing_index((u32)g_009d8f40);
    }
    if (FAROE_ISLANDS == value) {
        report_missing_index((u32)g_009d8f30);
    }
    if (FIJI == value) {
        report_missing_index((u32)g_009d8f28);
    }
    if (FINLAND == value) {
        report_missing_index((u32)g_009d8f20);
    }
    if (FRANCE == value) {
        report_missing_index((u32)g_009d8f18);
    }
    if (FYR_OF_MACEDONIA == value) {
        report_missing_index((u32)g_009d8f04);
    }
    if (GABON == value) {
        report_missing_index((u32)g_009d8efc);
    }
    if (THE_GAMBIA == value) {
        report_missing_index((u32)g_009d8ef0);
    }
    if (GEORGIA == value) {
        report_missing_index((u32)g_009d8ee8);
    }
    if (GERMANY == value) {
        report_missing_index((u32)g_009d8ee0);
    }
    if (GHANA == value) {
        report_missing_index((u32)g_009d8ed8);
    }
    if (GREECE == value) {
        report_missing_index((u32)g_009d8ed0);
    }
    if (GRENADA == value) {
        report_missing_index((u32)g_009d8ec8);
    }
    if (GUATEMALA == value) {
        report_missing_index((u32)g_009d8ebc);
    }
    if (GUINEA == value) {
        report_missing_index((u32)g_009d8eb4);
    }
    if (GUINEA_BISSAU == value) {
        report_missing_index((u32)g_009d8ea4);
    }
    if (GUYANA == value) {
        report_missing_index((u32)g_009d8e9c);
    }
    if (HAITI == value) {
        report_missing_index((u32)g_009d8e94);
    }
    if (HOLLAND == value) {
        report_missing_index((u32)g_009d8e8c);
    }
    if (HONDURAS == value) {
        report_missing_index((u32)g_009d8e80);
    }
    if (HONG_KONG == value) {
        report_missing_index((u32)g_009d8e74);
    }
    if (HUNGARY == value) {
        report_missing_index((u32)g_009d8e6c);
    }
    if (ICELAND == value) {
        report_missing_index((u32)g_009d8e64);
    }
    if (INDIA == value) {
        report_missing_index((u32)g_009d8e5c);
    }
    if (INDONESIA == value) {
        report_missing_index((u32)g_009d8e50);
    }
    if (IRAN == value) {
        report_missing_index((u32)g_009d8e48);
    }
    if (IRAQ == value) {
        report_missing_index((u32)g_009d8e40);
    }
    if (ISRAEL == value) {
        report_missing_index((u32)g_009d8e38);
    }
    if (ITALY == value) {
        report_missing_index((u32)g_009d8e30);
    }
    if (IVORY_COAST == value) {
        report_missing_index((u32)g_009d8e24);
    }
    if (JAMAICA == value) {
        report_missing_index((u32)g_009d8e1c);
    }
    if (JAPAN == value) {
        report_missing_index((u32)g_009d8e14);
    }
    if (JORDAN == value) {
        report_missing_index((u32)g_009d8e0c);
    }
    if (KAMPUCHEA == value) {
        report_missing_index((u32)g_009d8e00);
    }
    if (KAZAKHSTAN == value) {
        report_missing_index((u32)g_009d8df4);
    }
    if (KENYA == value) {
        report_missing_index((u32)g_009d8dec);
    }
    if (KUWAIT == value) {
        report_missing_index((u32)g_009d8de4);
    }
    if (KYRGYZSTAN == value) {
        report_missing_index((u32)g_009d8dd8);
    }
    if (LAOS == value) {
        report_missing_index((u32)g_009d8dd0);
    }
    if (LATVIA == value) {
        report_missing_index((u32)g_009d8dc8);
    }
    if (LEBANON == value) {
        report_missing_index((u32)g_009d8dc0);
    }
    if (LESOTHO == value) {
        report_missing_index((u32)g_009d8db8);
    }
    if (LIBERIA == value) {
        report_missing_index((u32)g_009d8db0);
    }
    if (LIBYA == value) {
        report_missing_index((u32)g_009d8da8);
    }
    if (LIECHTENSTEIN == value) {
        report_missing_index((u32)g_009d8d98);
    }
    if (LITHUANIA == value) {
        report_missing_index((u32)g_009d8d8c);
    }
    if (LUXEMBOURG == value) {
        report_missing_index((u32)g_009d8d80);
    }
    if (MACAU == value) {
        report_missing_index((u32)g_009d8d78);
    }
    if (MADAGASCAR == value) {
        report_missing_index((u32)g_009d8d6c);
    }
    if (MALAWI == value) {
        report_missing_index((u32)g_009d8d64);
    }
    if (MALAYSIA == value) {
        report_missing_index((u32)g_009d8d58);
    }
    if (MALDIVES == value) {
        report_missing_index((u32)g_009d8d4c);
    }
    if (MALI == value) {
        report_missing_index((u32)g_009d8d44);
    }
    if (MALTA == value) {
        report_missing_index((u32)g_009d8d3c);
    }
    if (MAURITANIA == value) {
        report_missing_index((u32)g_009d8d30);
    }
    if (MAURITIUS == value) {
        report_missing_index((u32)g_009d8d24);
    }
    if (MEXICO == value) {
        report_missing_index((u32)g_009d8d1c);
    }
    if (MOLDOVA == value) {
        report_missing_index((u32)g_009d8d14);
    }
    if (MOROCCO == value) {
        report_missing_index((u32)g_009d8d0c);
    }
    if (MOZAMBIQUE == value) {
        report_missing_index((u32)g_009d8d00);
    }
    if (MYANMAR == value) {
        report_missing_index((u32)g_009d8cf8);
    }
    if (NORTHERN_IRELAND == value) {
        report_missing_index((u32)g_009d8ce4);
    }
    if (NAMIBIA == value) {
        report_missing_index((u32)g_009d8cdc);
    }
    if (NEPAL == value) {
        report_missing_index((u32)g_009d8cd4);
    }
    if (NETHERLANDS_ANTILLES == value) {
        report_missing_index((u32)g_009d8cbc);
    }
    if (NEW_ZEALAND == value) {
        report_missing_index((u32)g_009d8cb0);
    }
    if (NICARAGUA == value) {
        report_missing_index((u32)g_009d8ca4);
    }
    if (NIGER == value) {
        report_missing_index((u32)g_009d8c9c);
    }
    if (NIGERIA == value) {
        report_missing_index((u32)g_009d8c94);
    }
    if (NORTH_KOREA == value) {
        report_missing_index((u32)g_009d8c88);
    }
    if (NORWAY == value) {
        report_missing_index((u32)g_009d8c80);
    }
    if (OMAN == value) {
        report_missing_index((u32)g_009d8c78);
    }
    if (PAKISTAN == value) {
        report_missing_index((u32)g_009d8c6c);
    }
    if (PALESTINE == value) {
        report_missing_index((u32)g_009d8c60);
    }
    if (PANAMA == value) {
        report_missing_index((u32)g_009d8c58);
    }
    if (PAPUA_NEW_GUINEA == value) {
        report_missing_index((u32)g_009d8c44);
    }
    if (PARAGUAY == value) {
        report_missing_index((u32)g_009d8c38);
    }
    if (PAYS_BASQUE == value) {
        report_missing_index((u32)g_009d8c2c);
    }
    if (PERU == value) {
        report_missing_index((u32)g_009d8c24);
    }
    if (THE_PHILIPPINES == value) {
        report_missing_index((u32)g_009d8c14);
    }
    if (POLAND == value) {
        report_missing_index((u32)g_009d8c0c);
    }
    if (PORTUGAL == value) {
        report_missing_index((u32)g_009d8c00);
    }
    if (PUERTO_RICO == value) {
        report_missing_index((u32)g_009d8bf4);
    }
    if (QATAR == value) {
        report_missing_index((u32)g_009d8bec);
    }
    if (DEMOCRATIC_REPUBLIC_OF_CONGO == value) {
        report_missing_index((u32)g_009d8bcc);
    }
    if (ROMANIA == value) {
        report_missing_index((u32)g_009d8bc4);
    }
    if (RUSSIA == value) {
        report_missing_index((u32)g_009d8bbc);
    }
    if (RWANDA == value) {
        report_missing_index((u32)g_009d8bb4);
    }
    if (SAN_MARINO == value) {
        report_missing_index((u32)g_009d8ba8);
    }
    if (SAO_TOME_PRINCIPE == value) {
        report_missing_index((u32)g_009d8b94);
    }
    if (SAUDI_ARABIA == value) {
        report_missing_index((u32)g_009d8b84);
    }
    if (SCOTLAND == value) {
        report_missing_index((u32)g_009d8b78);
    }
    if (SENEGAL == value) {
        report_missing_index((u32)g_009d8b70);
    }
    if (SEYCHELLES == value) {
        report_missing_index((u32)g_009d8b64);
    }
    if (SIERRA_LEONE == value) {
        report_missing_index((u32)g_009d8b54);
    }
    if (SINGAPORE == value) {
        report_missing_index((u32)g_009d8b48);
    }
    if (SLOVAKIA == value) {
        report_missing_index((u32)g_009d8b3c);
    }
    if (SLOVENIA == value) {
        report_missing_index((u32)g_009d8b30);
    }
    if (SOLOMON_ISLANDS == value) {
        report_missing_index((u32)g_009d8b20);
    }
    if (SOMALIA == value) {
        report_missing_index((u32)g_009d8b18);
    }
    if (SOUTH_AFRICA == value) {
        report_missing_index((u32)g_009d8b08);
    }
    if (SOUTH_KOREA == value) {
        report_missing_index((u32)g_009d8afc);
    }
    if (SPAIN == value) {
        report_missing_index((u32)g_009d8af4);
    }
    if (SRI_LANKA == value) {
        report_missing_index((u32)g_009d8ae8);
    }
    if (ST_KITTS_NEVIS == value) {
        report_missing_index((u32)g_009d8ad4);
    }
    if (SAINT_LUCIA == value) {
        report_missing_index((u32)g_009d8ac8);
    }
    if (ST_VINCENT_THE_GRENADINES == value) {
        report_missing_index((u32)g_009d8aac);
    }
    if (SUDAN == value) {
        report_missing_index((u32)g_009d8aa4);
    }
    if (SURINAM == value) {
        report_missing_index((u32)g_009d8a9c);
    }
    if (SWAZILAND == value) {
        report_missing_index((u32)g_009d8a90);
    }
    if (SWEDEN == value) {
        report_missing_index((u32)g_009d8a88);
    }
    if (SWITZERLAND == value) {
        report_missing_index((u32)g_009d8a7c);
    }
    if (SYRIA == value) {
        report_missing_index((u32)g_009d8a74);
    }
    if (TAHITI == value) {
        report_missing_index((u32)g_009d8a6c);
    }
    if (TAIWAN == value) {
        report_missing_index((u32)g_009d8a64);
    }
    if (TAJIKISTAN == value) {
        report_missing_index((u32)g_009d8a58);
    }
    if (TANZANIA == value) {
        report_missing_index((u32)g_009d8a4c);
    }
    if (THAILAND == value) {
        report_missing_index((u32)g_009d8a40);
    }
    if (TIMOR == value) {
        report_missing_index((u32)g_009d8a38);
    }
    if (TOGO == value) {
        report_missing_index((u32)g_009d8a30);
    }
    if (TONGA == value) {
        report_missing_index((u32)g_009d8a28);
    }
    if (TRINIDAD_TOBAGO == value) {
        report_missing_index((u32)g_009d8a14);
    }
    if (TUNISIA == value) {
        report_missing_index((u32)g_009d8a0c);
    }
    if (TURKEY == value) {
        report_missing_index((u32)g_009d8a04);
    }
    if (TURKMENISTAN == value) {
        report_missing_index((u32)g_009d89f4);
    }
    if (UNITED_ARAB_EMIRATES == value) {
        report_missing_index((u32)g_009d89dc);
    }
    if (SOVIET_UNION == value) {
        report_missing_index((u32)g_009d89cc);
    }
    if (UGANDA == value) {
        report_missing_index((u32)g_009d89c4);
    }
    if (UKRAINE == value) {
        report_missing_index((u32)g_009d89bc);
    }
    if (URUGUAY == value) {
        report_missing_index((u32)g_009d89b4);
    }
    if (UNITED_STATES == value) {
        report_missing_index((u32)g_009d89a4);
    }
    if (UZBEKISTAN == value) {
        report_missing_index((u32)g_009d8998);
    }
    if (VANUATU == value) {
        report_missing_index((u32)g_009d8990);
    }
    if (VENEZUELA == value) {
        report_missing_index((u32)g_009d8984);
    }
    if (VIETNAM == value) {
        report_missing_index((u32)g_009d897c);
    }
    if (WEST_GERMANY == value) {
        report_missing_index((u32)g_009d896c);
    }
    if (WALES == value) {
        report_missing_index((u32)g_009d8964);
    }
    if (WESTERN_SAMOA == value) {
        report_missing_index((u32)g_009d8954);
    }
    if (YEMEN == value) {
        report_missing_index((u32)g_009d894c);
    }
    if (YUGOSLAVIA == value) {
        report_missing_index((u32)g_009d8940);
    }
    if (ZAIRE == value) {
        report_missing_index((u32)g_009d8938);
    }
    if (ZAMBIA == value) {
        report_missing_index((u32)g_009d8930);
    }
    if (ZIMBABWE == value) {
        report_missing_index((u32)g_009d8924);
    }
    if (AMERICAN_SAMOA == value) {
        report_missing_index((u32)g_009d8914);
    }
    if (NEW_CALEDONIA == value) {
        report_missing_index((u32)g_009d8904);
    }
    if (BRITISH_VIRGIN_ISLANDS == value) {
        report_missing_index((u32)g_009d88ec);
    }
    if (TURKS_AND_CAICOS_ISLANDS == value) {
        report_missing_index((u32)g_009d88d0);
    }
    if (US_VIRGIN_ISLANDS == value) {
        report_missing_index((u32)g_009d88bc);
    }
    if (ANGUILLA == value) {
        report_missing_index((u32)g_009d88b0);
    }
    if (MONTSERRAT == value) {
        report_missing_index((u32)g_009d88a4);
    }
    if (FRENCH_LOWER_DIVISION == value) {
        report_missing_index((u32)g_009d888c);
    }
    if (GERMAN_FIRST_DIVISION == value) {
        report_missing_index((u32)g_009d8874);
    }
    if (GERMAN_SECOND_DIVISION == value) {
        report_missing_index((u32)g_009d885c);
    }
    if (GERMAN_REGIONAL_DIVISION_WEST_SOUTHWEST == value) {
        report_missing_index((u32)g_009d8834);
    }
    if (GERMAN_REGIONAL_DIVISION_EAST == value) {
        report_missing_index((u32)g_009d8814);
    }
    if (GERMAN_REGIONAL_DIVISION_NORTH == value) {
        report_missing_index((u32)g_009d87f4);
    }
    if (GERMAN_REGIONAL_DIVISION_SOUTH == value) {
        report_missing_index((u32)g_009d87d4);
    }
    if (GERMAN_REGIONAL == value) {
        report_missing_index((u32)g_009d87c4);
    }
    if (DUTCH_KPN_TELECOMPETITION == value) {
        report_missing_index((u32)g_009d87a8);
    }
    if (DUTCH_TOTO_DIVISION == value) {
        report_missing_index((u32)g_009d8794);
    }
    if (ITALIAN_SERIE_A == value) {
        report_missing_index((u32)g_009d8784);
    }
    if (ITALIAN_SERIE_B == value) {
        report_missing_index((u32)g_009d8774);
    }
    if (ITALIAN_SERIE_C1_A == value) {
        report_missing_index((u32)g_009d8760);
    }
    if (ITALIAN_SERIE_C1_B == value) {
        report_missing_index((u32)g_009d874c);
    }
    if (ITALIAN_SERIE_C2_A == value) {
        report_missing_index((u32)g_009d8738);
    }
    if (ITALIAN_SERIE_C2_B == value) {
        report_missing_index((u32)g_009d8724);
    }
    if (ITALIAN_SERIE_C2_C == value) {
        report_missing_index((u32)g_009d8710);
    }
    if (ITALIAN_SERIE_D == value) {
        report_missing_index((u32)g_009d8700);
    }
    if (AMERICAN_MAJOR_LEAGUE == value) {
        report_missing_index((u32)g_009d86e8);
    }
    if (AMERICAN_A_LEAGUE == value) {
        report_missing_index((u32)g_009d86d4);
    }
    if (AMERICAN_USISL == value) {
        report_missing_index((u32)g_009d86c4);
    }
    if (BELGIAN_FIRST_DIVISION == value) {
        report_missing_index((u32)g_009d86ac);
    }
    if (BELGIAN_SECOND_DIVISION == value) {
        report_missing_index((u32)g_009d8694);
    }
    if (BELGIAN_THIRD_DIVISION_A == value) {
        report_missing_index((u32)g_009d8678);
    }
    if (BELGIAN_THIRD_DIVISION_B == value) {
        report_missing_index((u32)g_009d865c);
    }
    if (DANISH_PREMIER_DIVISION == value) {
        report_missing_index((u32)g_009d8644);
    }
    if (DANISH_FIRST_DIVISION == value) {
        report_missing_index((u32)g_009d862c);
    }
    if (DANISH_SECOND_DIVISION == value) {
        report_missing_index((u32)g_009d8614);
    }
    if (DANISH_KVALIFIKATIONSRAKKEN == value) {
        report_missing_index((u32)g_009d85f8);
    }
    if (ENGLISH_PREMIER_DIVISION == value) {
        report_missing_index((u32)g_009d85dc);
    }
    if (ENGLISH_FIRST_DIVISION == value) {
        report_missing_index((u32)g_009d85c4);
    }
    if (ENGLISH_SECOND_DIVISION == value) {
        report_missing_index((u32)g_009d85ac);
    }
    if (ENGLISH_THIRD_DIVISION == value) {
        report_missing_index((u32)g_009d8594);
    }
    if (FRENCH_FIRST_DIVISION == value) {
        report_missing_index((u32)g_009d857c);
    }
    if (FRENCH_SECOND_DIVISION == value) {
        report_missing_index((u32)g_009d8564);
    }
    if (FRENCH_NATIONAL == value) {
        report_missing_index((u32)g_009d8554);
    }
    if (FRENCH_CFA == value) {
        report_missing_index((u32)g_009d8548);
    }
    if (SCOTTISH_PREMIER_DIVISION == value) {
        report_missing_index((u32)g_009d852c);
    }
    if (SCOTTISH_FIRST_DIVISION == value) {
        report_missing_index((u32)g_009d8514);
    }
    if (SCOTTISH_SECOND_DIVISION == value) {
        report_missing_index((u32)g_009d84f8);
    }
    if (SCOTTISH_THIRD_DIVISION == value) {
        report_missing_index((u32)g_009d84e0);
    }
    if (SWEDISH_PREMIER_DIVISION == value) {
        report_missing_index((u32)g_009d84c4);
    }
    if (SWEDISH_FIRST_DIVISION == value) {
        report_missing_index((u32)g_009d84ac);
    }
    if (SWEDISH_SECOND_DIVISION_SOUTH_GOTALAND == value) {
        report_missing_index((u32)g_009d8484);
    }
    if (SWEDISH_SECOND_DIVISION_NORTH == value) {
        report_missing_index((u32)g_009d8464);
    }
    if (SWEDISH_SECOND_DIVISION_EAST_SVEALAND == value) {
        report_missing_index((u32)g_009d843c);
    }
    if (SWEDISH_SECOND_DIVISION_EAST_GOTALAND == value) {
        report_missing_index((u32)g_009d8414);
    }
    if (SWEDISH_SECOND_DIVISION_WEST_SVEALAND == value) {
        report_missing_index((u32)g_009d83ec);
    }
    if (SWEDISH_SECOND_DIVISION_WEST_GOTALAND == value) {
        report_missing_index((u32)g_009d83c4);
    }
    if (PORTUGUESE_PREMIER_DIVISION == value) {
        report_missing_index((u32)g_009d83a8);
    }
    if (PORTUGUESE_SECOND_DIVISION == value) {
        report_missing_index((u32)g_009d838c);
    }
    if (PORTUGUESE_SECOND_DIVISION_B_NORTH == value) {
        report_missing_index((u32)g_009d8368);
    }
    if (PORTUGUESE_SECOND_DIVISION_B_CENTRAL == value) {
        report_missing_index((u32)g_009d8340);
    }
    if (PORTUGUESE_SECOND_DIVISION_B_SOUTH == value) {
        report_missing_index((u32)g_009d831c);
    }
    if (PORTUGUESE_THIRD_DIVISION == value) {
        report_missing_index((u32)g_009d8300);
    }
    if (SPANISH_FIRST_DIVISION == value) {
        report_missing_index((u32)g_009d82e8);
    }
    if (SPANISH_SECOND_DIVISION == value) {
        report_missing_index((u32)g_009d82d0);
    }
    if (SPANISH_SECOND_DIVISION_B1 == value) {
        report_missing_index((u32)g_009d82b4);
    }
    if (SPANISH_SECOND_DIVISION_B2 == value) {
        report_missing_index((u32)g_009d8298);
    }
    if (SPANISH_SECOND_DIVISION_B3 == value) {
        report_missing_index((u32)g_009d827c);
    }
    if (SPANISH_SECOND_DIVISION_B4 == value) {
        report_missing_index((u32)g_009d8260);
    }
    if (SOUTH_AMERICAN_COPA_LIBERTADORES == value) {
        report_missing_index((u32)g_009d823c);
    }
    if (SOUTH_AMERICAN_SUPER_CUP == value) {
        report_missing_index((u32)g_009d8220);
    }
    if (SOUTH_AMERICAN_CONMEBOL_CUP == value) {
        report_missing_index((u32)g_009d8204);
    }
    if (SOUTH_AMERICAN_RECOPA == value) {
        report_missing_index((u32)g_009d81ec);
    }
    if (ASIAN_CHAMPIONS_CUP == value) {
        report_missing_index((u32)g_009d81d8);
    }
    if (ASIAN_CUP_WINNERS_CUP == value) {
        report_missing_index((u32)g_009d81c0);
    }
    if (ARGENTINE_PREMIER_DIVISION == value) {
        report_missing_index((u32)g_009d81a4);
    }
    if (ARGENTINE_SECOND_DIVISION == value) {
        report_missing_index((u32)g_009d8188);
    }
    if (JAPANESE_J_LEAGUE_1 == value) {
        report_missing_index((u32)g_009d8174);
    }
    if (JAPANESE_EMPEROR_S_CUP == value) {
        report_missing_index((u32)g_009d815c);
    }
    if (JAPANESE_YAMAZAKI_NABISCO_CUP == value) {
        report_missing_index((u32)g_009d813c);
    }
    if (FRIENDLY == value) {
        report_missing_index((u32)g_009d8130);
    }
    if (JAPANESE_XEROX_SUPER_CUP == value) {
        report_missing_index((u32)g_009d8114);
    }
    if (JAPANESE_FOOTBALL_LEAGUE == value) {
        report_missing_index((u32)g_009d80f8);
    }
    if (JAPANESE_UNIVERSITY_LEAGUE == value) {
        report_missing_index((u32)g_009d80dc);
    }
    if (JAPANESE_ADMINISTRATIVE_DIVISION == value) {
        report_missing_index((u32)g_009d80b8);
    }
    if (ARGENTINE_METROPOLITAN_ZONE == value) {
        report_missing_index((u32)g_009d809c);
    }
    if (ARGENTINE_INTERIOR_ZONE == value) {
        report_missing_index((u32)g_009d8084);
    }
    if (RESERVE == value) {
        report_missing_index((u32)g_009d807c);
    }
    if (ARGENTINE_THIRD_DIVISION == value) {
        report_missing_index((u32)g_009d8060);
    }
    if (CONCACAF_MERCONORTE_CUP == value) {
        report_missing_index((u32)g_009d8048);
    }
    if (AMERICAN_MLS_ALL_STARS == value) {
        report_missing_index((u32)g_009d8030);
    }
    if (GERMAN_LEAGUE_CUP == value) {
        report_missing_index((u32)g_009d801c);
    }
    if (SOUTH_AMERICAN_COPA_MERCOSUR == value) {
        report_missing_index((u32)g_009d7ffc);
    }
    if (ENGLISH_CONFERENCE == value) {
        report_missing_index((u32)g_009d7fe8);
    }
    if (ENGLISH_FA_TROPHY == value) {
        report_missing_index((u32)g_009d7fd4);
    }
    if (ENGLISH_CONFERENCE_CUP == value) {
        report_missing_index((u32)g_009d7fbc);
    }
    if (FRENCH_CHAMPIONS_TROPHY == value) {
        report_missing_index((u32)g_009d7fa4);
    }
    if (SWEDISH_LOWER_DIVISION == value) {
        report_missing_index((u32)g_009d7f8c);
    }
    if (SPANISH_LOWER_DIVISION == value) {
        report_missing_index((u32)g_009d7f74);
    }
    if (PORTUGUESE_SUPER_CUP == value) {
        report_missing_index((u32)g_009d7f5c);
    }
    if (A_PREMIER_DIVISION == value) {
        report_missing_index((u32)g_009d7f48);
    }
    if (NORWEGIAN_PREMIER_DIVISION == value) {
        report_missing_index((u32)g_009d7f2c);
    }
    if (NORWEGIAN_FIRST_DIVISION == value) {
        report_missing_index((u32)g_009d7f10);
    }
    if (NORWEGIAN_SECOND_DIVISION_GROUP_1 == value) {
        report_missing_index((u32)g_009d7eec);
    }
    if (NORWEGIAN_SECOND_DIVISION_GROUP_2 == value) {
        report_missing_index((u32)g_009d7ec8);
    }
    if (NORWEGIAN_SECOND_DIVISION_GROUP_3 == value) {
        report_missing_index((u32)g_009d7ea4);
    }
    if (NORWEGIAN_SECOND_DIVISION_GROUP_4 == value) {
        report_missing_index((u32)g_009d7e80);
    }
    if (NORWEGIAN_SECOND_DIVISION_GROUP_5 == value) {
        report_missing_index((u32)g_009d7e5c);
    }
    if (NORWEGIAN_SECOND_DIVISION_GROUP_6 == value) {
        report_missing_index((u32)g_009d7e38);
    }
    if (NORWEGIAN_SECOND_DIVISION_GROUP_7 == value) {
        report_missing_index((u32)g_009d7e14);
    }
    if (NORWEGIAN_SECOND_DIVISION_GROUP_8 == value) {
        report_missing_index((u32)g_009d7df0);
    }
    if (WORLD_CLUB_CUP == value) {
        report_missing_index((u32)g_009d7de0);
    }
    if (EUROPEAN_CHAMPIONS_CUP == value) {
        report_missing_index((u32)g_009d7dc8);
    }
    if (EUROPEAN_CUP_WINNERS_CUP == value) {
        report_missing_index((u32)g_009d7dac);
    }
    if (UEFA_CUP == value) {
        report_missing_index((u32)g_009d7da0);
    }
    if (EUROPEAN_SUPER_CUP == value) {
        report_missing_index((u32)g_009d7d8c);
    }
    if (INTER_TOTO_CUP == value) {
        report_missing_index((u32)g_009d7d7c);
    }
    if (BELGIAN_SUPER_CUP == value) {
        report_missing_index((u32)g_009d7d68);
    }
    if (BELGIAN_CUP == value) {
        report_missing_index((u32)g_009d7d5c);
    }
    if (BELGIAN_LEAGUE_CUP == value) {
        report_missing_index((u32)g_009d7d48);
    }
    if (DANISH_CUP == value) {
        report_missing_index((u32)g_009d7d3c);
    }
    if (FRENCH_CUP == value) {
        report_missing_index((u32)g_009d7d30);
    }
    if (FRENCH_LEAGUE_CUP == value) {
        report_missing_index((u32)g_009d7d1c);
    }
    if (GERMAN_CUP == value) {
        report_missing_index((u32)g_009d7d10);
    }
    if (DUTCH_AMSTEL_CUP == value) {
        report_missing_index((u32)g_009d7cfc);
    }
    if (ITALIAN_CUP == value) {
        report_missing_index((u32)g_009d7cf0);
    }
    if (ITALIAN_SERIE_C_CUP == value) {
        report_missing_index((u32)g_009d7cdc);
    }
    if (ITALIAN_SUPER_CUP == value) {
        report_missing_index((u32)g_009d7cc8);
    }
    if (US_OPEN_CUP == value) {
        report_missing_index((u32)g_009d7cbc);
    }
    if (CONCACAF_CHAMPIONS_CUP == value) {
        report_missing_index((u32)g_009d7ca4);
    }
    if (CONCACAF_CUP_WINNERS_CUP == value) {
        report_missing_index((u32)g_009d7c88);
    }
    if (NORWEGIAN_CUP == value) {
        report_missing_index((u32)g_009d7c78);
    }
    if (NORWEGIAN_THIRD_DIVISION == value) {
        report_missing_index((u32)g_009d7c5c);
    }
    if (PORTUGUESE_CUP == value) {
        report_missing_index((u32)g_009d7c4c);
    }
    if (SPANISH_CUP == value) {
        report_missing_index((u32)g_009d7c40);
    }
    if (SPANISH_SUPER_CUP == value) {
        report_missing_index((u32)g_009d7c2c);
    }
    if (SWEDISH_CUP == value) {
        report_missing_index((u32)g_009d7c20);
    }
    if (ENGLISH_FA_CUP == value) {
        report_missing_index((u32)g_009d7c10);
    }
    if (ENGLISH_LEAGUE_CUP == value) {
        report_missing_index((u32)g_009d7bfc);
    }
    if (ENGLISH_CHARITY_SHIELD == value) {
        report_missing_index((u32)g_009d7be4);
    }
    if (ENGLISH_AUTOGLASS_TROPHY == value) {
        report_missing_index((u32)g_009d7bc8);
    }
    if (SCOTTISH_CUP == value) {
        report_missing_index((u32)g_009d7bb8);
    }
    if (SCOTTISH_LEAGUE_CUP == value) {
        report_missing_index((u32)g_009d7ba4);
    }
    if (A_LOWER_DIVISION == value) {
        report_missing_index((u32)g_009d7b90);
    }
    if (JAPANESE_J_LEAGUE_2 == value) {
        report_missing_index((u32)g_009d7b7c);
    }
    if (*(s32 *)WORLD_CUP_OCEANIA_QUALIFYING_SECTION == value) {
        report_missing_index((u32)g_009d7b54);
    }
    if (*(s32 *)WORLD_CUP_CONCACAF_QUALIFYING_SECTION == value) {
        report_missing_index((u32)g_009d7b2c);
    }
    if (*(s32 *)WORLD_CUP_ASIAN_QUALIFYING_SECTION == value) {
        report_missing_index((u32)g_009d7b08);
    }
    if (*(s32 *)WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION == value) {
        report_missing_index((u32)g_009d7adc);
    }
    if (*(s32 *)WORLD_CUP_AFRICAN_QUALIFYING_SECTION == value) {
        report_missing_index((u32)g_009d7ab4);
    }
    if (*(s32 *)WORLD_CUP_EUROPEAN_QUALIFYING_SECTION == value) {
        report_missing_index((u32)g_009d7a8c);
    }
    if (EUROPEAN_CHAMPIONSHIP_QUALIFYING == value) {
        report_missing_index((u32)g_009d7a68);
    }
    if (ASIAN_CUP_QUALIFYING == value) {
        report_missing_index((u32)g_009d7a50);
    }
    if (FOOTBALL_TOURNAMENT_OF_THE_ASIAN_GAMES == value) {
        report_missing_index((u32)g_009d7a28);
    }
    if (ASIAN_CUP == value) {
        report_missing_index((u32)g_009d7a1c);
    }
    if (_B_INTERNATIONAL == value) {
        report_missing_index((u32)g_009d7a08);
    }
    if (UNDER_21_INTERNATIONAL == value) {
        report_missing_index((u32)g_009d79f0);
    }
    if (*(s32 *)FIFA_WORLD_CUP == value) {
        report_missing_index((u32)g_009d79e0);
    }
    if (FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES == value) {
        report_missing_index((u32)g_009d79b4);
    }
    if (EUROPEAN_FOOTBALL_CHAMPIONSHIP == value) {
        report_missing_index((u32)g_009d7994);
    }
    if (COPA_AMERICA == value) {
        report_missing_index((u32)g_009d7984);
    }
    if (AFRICAN_CUP_OF_NATIONS == value) {
        report_missing_index((u32)g_009d796c);
    }
    if (DUTCH_SUPER_CUP == value) {
        report_missing_index((u32)g_009d795c);
    }
    if (SCOTTISH_LEAGUE_CHALLENGE_CUP == value) {
        report_missing_index((u32)g_009d793c);
    }
    if (SPANISH_SECOND_DIVISION_B == value) {
        report_missing_index((u32)g_009d791c);
    }
    if (FIFA_CLUB_WORLD_CHAMPIONSHIP == value) {
        report_missing_index((u32)g_009d78f8);
    }
    if (PORTUGUESE_SECOND_DIVISION_B == value) {
        report_missing_index((u32)g_009d78d4);
    }
    if (BELGIAN_THIRD_DIVISION == value) {
        report_missing_index((u32)g_009d78b8);
    }
    if (SWEDISH_SECOND_DIVISION == value) {
        report_missing_index((u32)g_009d789c);
    }
    if (OCEANIA_CLUB_CHAMPIONSHIP == value) {
        report_missing_index((u32)g_009d787c);
    }
    if (ASIAN_SUPER_CUP == value) {
        report_missing_index((u32)g_009d7868);
    }
    if (BELGIAN_FOURTH_DIVISION_A == value) {
        report_missing_index((u32)g_009d7848);
    }
    if (BELGIAN_FOURTH_DIVISION_B == value) {
        report_missing_index((u32)g_009d7828);
    }
    if (BELGIAN_FOURTH_DIVISION_C == value) {
        report_missing_index((u32)g_009d7808);
    }
    if (BELGIAN_FOURTH_DIVISION_D == value) {
        report_missing_index((u32)g_009d77e8);
    }
    if (FINNISH_CUP == value) {
        report_missing_index((u32)g_009d77d8);
    }
    if (FINNISH_PREMIER_DIVISION == value) {
        report_missing_index((u32)g_009d77b8);
    }
    if (FINNISH_FIRST_DIVISION_NORTH == value) {
        report_missing_index((u32)g_009d7794);
    }
    if (FINNISH_FIRST_DIVISION_SOUTH == value) {
        report_missing_index((u32)g_009d7770);
    }
    if (FINNISH_LOWER_DIVISION == value) {
        report_missing_index((u32)g_009d7754);
    }
    if (FINNISH_FIRST_DIVISION == value) {
        report_missing_index((u32)g_009d7738);
    }
    if (FINNISH_SECOND_DIVISION_NORTH == value) {
        report_missing_index((u32)g_009d7714);
    }
    if (FINNISH_SECOND_DIVISION_WEST == value) {
        report_missing_index((u32)g_009d76f0);
    }
    if (FINNISH_SECOND_DIVISION_SOUTH == value) {
        report_missing_index((u32)g_009d76cc);
    }
    if (FINNISH_SECOND_DIVISION_EAST == value) {
        report_missing_index((u32)g_009d76a8);
    }
    if (IRISH_PREMIER_DIVISION == value) {
        report_missing_index((u32)g_009d768c);
    }
    if (IRISH_FIRST_DIVISION == value) {
        report_missing_index((u32)g_009d7670);
    }
    if (IRISH_GROUP_A == value) {
        report_missing_index((u32)g_009d765c);
    }
    if (IRISH_GROUP_B == value) {
        report_missing_index((u32)g_009d7648);
    }
    if (IRISH_GROUP_C == value) {
        report_missing_index((u32)g_009d7634);
    }
    if (IRISH_GROUP_D == value) {
        report_missing_index((u32)g_009d7620);
    }
    if (IRISH_GROUP_E == value) {
        report_missing_index((u32)g_009d760c);
    }
    if (IRISH_LEAGUE_CUP == value) {
        report_missing_index((u32)g_009d75f4);
    }
    if (IRISH_SENIOR_CHALLENGE_CUP == value) {
        report_missing_index((u32)g_009d75d4);
    }
    if (IRISH_SUPER_CUP == value) {
        report_missing_index((u32)g_009d75c0);
    }
    if (IRISH_CONNACHT_SENIOR_LEAGUE == value) {
        report_missing_index((u32)g_009d759c);
    }
    if (IRISH_ULSTER_SENIOR_LEAGUE == value) {
        report_missing_index((u32)g_009d757c);
    }
    if (IRISH_MUNSTER_SENIOR_LEAGUE == value) {
        report_missing_index((u32)g_009d755c);
    }
    if (IRISH_LEINSTER_SENIOR_LEAGUE == value) {
        report_missing_index((u32)g_009d7538);
    }
    if (POLISH_FIRST_DIVISION == value) {
        report_missing_index((u32)g_009d751c);
    }
    if (POLISH_SECOND_DIVISION == value) {
        report_missing_index((u32)g_009d7500);
    }
    if (POLISH_LEAGUE_CUP == value) {
        report_missing_index((u32)g_009d74e8);
    }
    if (POLISH_FA_CUP == value) {
        report_missing_index((u32)g_009d74d4);
    }
    if (POLISH_LOWER_DIVISION == value) {
        report_missing_index((u32)g_009d74b8);
    }
    if (GREEK_PREMIER_DIVISION == value) {
        report_missing_index((u32)g_009d749c);
    }
    if (GREEK_SECOND_DIVISION == value) {
        report_missing_index((u32)g_009d7480);
    }
    if (GREEK_LOWER_DIVISION == value) {
        report_missing_index((u32)g_009d7464);
    }
    if (GREEK_CUP == value) {
        report_missing_index((u32)g_009d7454);
    }
    if (CROATIAN_FIRST_DIVISION == value) {
        report_missing_index((u32)g_009d7438);
    }
    if (CROATIAN_SECOND_DIVISION == value) {
        report_missing_index((u32)g_009d7418);
    }
    if (CROATIAN_THIRD_DIVISION_CENTRAL == value) {
        report_missing_index((u32)g_009d73f4);
    }
    if (CROATIAN_THIRD_DIVISION_NORTH == value) {
        report_missing_index((u32)g_009d73d0);
    }
    if (CROATIAN_THIRD_DIVISION_SOUTH == value) {
        report_missing_index((u32)g_009d73ac);
    }
    if (CROATIAN_THIRD_DIVISION_EAST == value) {
        report_missing_index((u32)g_009d7388);
    }
    if (CROATIAN_THIRD_DIVISION_WEST == value) {
        report_missing_index((u32)g_009d7364);
    }
    if (CROATIAN_CUP == value) {
        report_missing_index((u32)g_009d7350);
    }
    if (AUSTRALIAN_NATIONAL_SOCCER_LEAGUE == value) {
        report_missing_index((u32)g_009d7328);
    }
    if (OCEANIA_NATIONS_CUP == value) {
        report_missing_index((u32)g_009d7310);
    }
    if (CROATIAN_A1_DIVISION == value) {
        report_missing_index((u32)g_009d72f4);
    }
    if (CROATIAN_A2_A_DIVISION == value) {
        report_missing_index((u32)g_009d72d8);
    }
    if (CROATIAN_A2_B_DIVISION == value) {
        report_missing_index((u32)g_009d72bc);
    }
    if (NORTHERN_IRELAND_PREMIER_DIVISION == value) {
        report_missing_index((u32)g_009d7294);
    }
    if (NORTHERN_IRELAND_FIRST_DIVISION == value) {
        report_missing_index((u32)g_009d7270);
    }
    if (NORTHERN_IRELAND_LOWER_DIVISION == value) {
        report_missing_index((u32)g_009d724c);
    }
    if (NORTHERN_IRISH_CHARITY_SHIELD == value) {
        report_missing_index((u32)g_009d7228);
    }
    if (NORTHERN_IRISH_CUP == value) {
        report_missing_index((u32)g_009d7210);
    }
    if (NORTHERN_IRISH_GOLD_CUP == value) {
        report_missing_index((u32)g_009d71f4);
    }
    if (NORTHERN_IRISH_LEAGUE_CUP == value) {
        report_missing_index((u32)g_009d71d4);
    }
    if (TURKISH_LOWER_DIVISION == value) {
        report_missing_index((u32)g_009d71b8);
    }
    if (TURKISH_PREMIER_DIVISION == value) {
        report_missing_index((u32)g_009d7198);
    }
    if (TURKISH_2_DIVISION_CATEGORY_A == value) {
        report_missing_index((u32)g_009d7174);
    }
    if (TURKISH_2_DIVISION_CATEGORY_B == value) {
        report_missing_index((u32)g_009d7150);
    }
    if (TURKISH_2_DIVISION_CATEGORY_B_G1 == value) {
        report_missing_index((u32)g_009d7128);
    }
    if (TURKISH_2_DIVISION_CATEGORY_B_G2 == value) {
        report_missing_index((u32)g_009d7100);
    }
    if (TURKISH_2_DIVISION_CATEGORY_B_G3 == value) {
        report_missing_index((u32)g_009d70d8);
    }
    if (TURKISH_2_DIVISION_CATEGORY_B_G4 == value) {
        report_missing_index((u32)g_009d70b0);
    }
    if (TURKISH_2_DIVISION_CATEGORY_B_G5 == value) {
        report_missing_index((u32)g_009d7088);
    }
    if (TURKISH_CUP == value) {
        report_missing_index((u32)g_009d7078);
    }
    if (TURKISH_SECOND_DIVISION_GROUP_1 == value) {
        report_missing_index((u32)g_009d7054);
    }
    if (TURKISH_SECOND_DIVISION_GROUP_2 == value) {
        report_missing_index((u32)g_009d7030);
    }
    if (TURKISH_SECOND_DIVISION_GROUP_3 == value) {
        report_missing_index((u32)g_009d700c);
    }
    if (TURKISH_SECOND_DIVISION_GROUP_4 == value) {
        report_missing_index((u32)g_009d6fe8);
    }
    if (TURKISH_SECOND_DIVISION_GROUP_5 == value) {
        report_missing_index((u32)g_009d6fc4);
    }
    if (RUSSIAN_SECOND_DIVISION_WEST == value) {
        report_missing_index((u32)g_009d6fa0);
    }
    if (RUSSIAN_SECOND_DIVISION_CENTRAL == value) {
        report_missing_index((u32)g_009d6f7c);
    }
    if (RUSSIAN_SECOND_DIVISION_SOUTH == value) {
        report_missing_index((u32)g_009d6f58);
    }
    if (RUSSIAN_SECOND_DIVISION_VOLGA == value) {
        report_missing_index((u32)g_009d6f34);
    }
    if (RUSSIAN_SECOND_DIVISION_URAL == value) {
        report_missing_index((u32)g_009d6f10);
    }
    if (RUSSIAN_SECOND_DIVISION_EAST == value) {
        report_missing_index((u32)g_009d6eec);
    }
    if (RUSSIAN_FIRST_DIVISION == value) {
        report_missing_index((u32)g_009d6ed0);
    }
    if (RUSSIAN_PREMIER_DIVISION == value) {
        report_missing_index((u32)g_009d6eb0);
    }
    if (RUSSIAN_CUP == value) {
        report_missing_index((u32)g_009d6ea0);
    }
    if (ITALIAN_SERIE_C1_SUPER_CUP == value) {
        if (*(s8 *)(g_00ae23a8 + ITALY * 290 + 284) != 0) {
            {
                u8 file_name_57[256];
                u8 file_type_58[256];
                split_path((u32)index_source, drive, drive, (s32)file_name_57, (s32)file_type_58);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_57, file_type_58, 2505);
                show_message((u32)error_title, (u32)message_text, drive);
                *(s32 *)left_button_down = drive;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(value);
        }
        report_missing_index((u32)g_009d6e80);
    }
    if (GREEK_SUPER_CUP == value) {
        if (*(s8 *)(g_00ae23a8 + GREECE * 290 + 284) != 0) {
            {
                u8 file_name_59[256];
                u8 file_type_60[256];
                split_path((u32)index_source, drive, drive, (s32)file_name_59, (s32)file_type_60);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_59, file_type_60, 2512);
                show_message((u32)error_title, (u32)message_text, drive);
                *(s32 *)left_button_down = drive;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(value);
        }
        report_missing_index((u32)g_009d6e6c);
    }
    if (CROATIAN_SUPER_CUP == value) {
        if (*(s8 *)(g_00ae23a8 + CROATIA * 290 + 284) != 0) {
            {
                u8 file_name_61[256];
                u8 file_type_62[256];
                split_path((u32)index_source, drive, drive, (s32)file_name_61, (s32)file_type_62);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_61, file_type_62, 2519);
                show_message((u32)error_title, (u32)message_text, drive);
                *(s32 *)left_button_down = drive;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(value);
        }
        report_missing_index((u32)g_009d6e54);
    }
    if (POLISH_SUPER_CUP == value) {
        if (*(s8 *)(g_00ae23a8 + POLAND * 290 + 284) != 0) {
            {
                u8 file_name_63[256];
                u8 file_type_64[256];
                split_path((u32)index_source, drive, drive, (s32)file_name_63, (s32)file_type_64);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_63, file_type_64, 2526);
                show_message((u32)error_title, (u32)message_text, drive);
                *(s32 *)left_button_down = drive;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(value);
        }
        report_missing_index((u32)g_009d6e3c);
    }
    if (IRISH_PRESIDENTS_CUP == value) {
        report_missing_index((u32)g_009d6e20);
    }
    if (WELSH_PREMIER_DIVISION == value) {
        report_missing_index((u32)g_009d6e04);
    }
    if (WELSH_LEAGUE_CUP == value) {
        report_missing_index((u32)g_009d6dec);
    }
    if (WELSH_CUP == value) {
        report_missing_index((u32)g_009d6ddc);
    }
    if (WELSH_PREMIER_CUP == value) {
        report_missing_index((u32)g_009d6dc4);
    }
    if (INTER_AMERICAN_CUP == value) {
        report_missing_index((u32)g_009d6dac);
    }
    if (WELSH_LOWER_DIVISION == value) {
        report_missing_index((u32)g_009d6d90);
    }
    if (CONFEDERATIONS_CUP == value) {
        report_missing_index((u32)g_009d6d7c);
    }
    if (BRAZILIAN_BAHIA_LOWER_DIVISION == value) {
        report_missing_index((u32)g_009d6d5c);
    }
    if (BRAZILIAN_CENTRAL_LOWER_DIVISION == value) {
        report_missing_index((u32)g_009d6d38);
    }
    if (BRAZILIAN_SANTA_CATARINA_LOWER_DIVISION == value) {
        report_missing_index((u32)g_009d6d10);
    }
    if (BRAZILIAN_PERNAMBUCO_LOWER_DIVISION == value) {
        report_missing_index((u32)g_009d6cec);
    }
    if (BRAZILIAN_NORTH_LOWER_DIVISION == value) {
        report_missing_index((u32)g_009d6ccc);
    }
    if (BRAZILIAN_RIO_DE_JANEIRO_LOWER_DIVISION == value) {
        report_missing_index((u32)g_009d6ca4);
    }
    if (BRAZILIAN_NORTHEAST_LOWER_DIVISION == value) {
        report_missing_index((u32)g_009d6c80);
    }
    if (BRAZILIAN_GOIAS_LOWER_DIVISION == value) {
        report_missing_index((u32)g_009d6c60);
    }
    if (BRAZILIAN_MINAS_GERAIS_LOWER_DIVISION == value) {
        report_missing_index((u32)g_009d6c38);
    }
    if (BRAZILIAN_PARANA_LOWER_DIVISION == value) {
        report_missing_index((u32)g_009d6c18);
    }
    if (BRAZILIAN_GAUCHO_LOWER_DIVISION == value) {
        report_missing_index((u32)g_009d6bf8);
    }
    if (BRAZILIAN_NORTH_STATE_CHAMPIONSHIP == value) {
        report_missing_index((u32)g_009d6bd4);
    }
    if (BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP == value) {
        report_missing_index((u32)g_009d6bac);
    }
    if (BRAZILIAN_SAO_PAULO_LOWER_DIVISION == value) {
        report_missing_index((u32)g_009d6b88);
    }
    if (BRAZILIAN_CENTRAL_REGIONAL_CUP == value) {
        report_missing_index((u32)g_009d6b68);
    }
    if (BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP == value) {
        report_missing_index((u32)g_009d6b40);
    }
    if (BRAZILIAN_NORTH_REGIONAL_CUP == value) {
        report_missing_index((u32)g_009d6b20);
    }
    if (BRAZILIAN_NATIONAL_THIRD_DIVISION == value) {
        report_missing_index((u32)g_009d6afc);
    }
    if (BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP == value) {
        report_missing_index((u32)g_009d6ad0);
    }
    if (BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP == value) {
        report_missing_index((u32)g_009d6aac);
    }
    if (BRAZILIAN_CHAMPIONS_CUP == value) {
        report_missing_index((u32)g_009d6a94);
    }
    if (BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP == value) {
        report_missing_index((u32)g_009d6a6c);
    }
    if (BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP == value) {
        report_missing_index((u32)g_009d6a48);
    }
    if (BRAZILIAN_NORTHEAST_REGIONAL_CUP == value) {
        report_missing_index((u32)g_009d6a24);
    }
    if (BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP == value) {
        report_missing_index((u32)g_009d6a00);
    }
    if (BRAZILIAN_SOUTH_MINAS_REGIONAL_CUP == value) {
        report_missing_index((u32)g_009d69dc);
    }
    if (BRAZILIAN_PARANA_STATE_CHAMPIONSHIP == value) {
        report_missing_index((u32)g_009d69b8);
    }
    if (BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP == value) {
        report_missing_index((u32)g_009d698c);
    }
    if (BRAZILIAN_RIO_SAO_PAULO_TOURNEMENT == value) {
        report_missing_index((u32)g_009d6968);
    }
    if (BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP == value) {
        report_missing_index((u32)g_009d693c);
    }
    if (BRAZILIAN_NATIONAL_SECOND_DIVISION == value) {
        report_missing_index((u32)g_009d6918);
    }
    if (BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP == value) {
        report_missing_index((u32)g_009d68f0);
    }
    if (BRAZILIAN_CUP == value) {
        report_missing_index((u32)g_009d68e0);
    }
    if (BRAZILIAN_NATIONAL_FIRST_DIVISION == value) {
        report_missing_index((u32)g_009d68bc);
    }
    if (IRISH_MUNSTER_SENIOR_CUP == value) {
        report_missing_index((u32)g_009d68a0);
    }
    if (IRISH_LEINSTER_SENIOR_CUP == value) {
        report_missing_index((u32)g_009d6884);
    }
    if (SOUTH_KOREA_SUPER_CUP == value) {
        report_missing_index((u32)g_009d686c);
    }
    if (SOUTH_KOREA_LEAGUE_CUP == value) {
        report_missing_index((u32)g_009d6854);
    }
    if (SOUTH_KOREA_LEAGUE == value) {
        report_missing_index((u32)g_009d6840);
    }
    if (SOUTH_KOREA_FA_CUP == value) {
        report_missing_index((u32)g_009d682c);
    }
    if (AFRICA == value) {
        report_missing_index((u32)g_009d6824);
    }
    if (ASIA == value) {
        report_missing_index((u32)g_009d681c);
    }
    if (EUROPE == value) {
        report_missing_index((u32)g_009d6814);
    }
    if (NORTH_AMERICA == value) {
        report_missing_index((u32)g_009d6804);
    }
    if (OCEANIA == value) {
        report_missing_index((u32)g_009d67fc);
    }
    if (SOUTH_AMERICA == value) {
        report_missing_index((u32)g_009d67ec);
    }
    if (g_009cfa20 == value) {
        report_missing_index((u32)g_009d67cc);
    }
    if (g_009cfa24 == value) {
        report_missing_index((u32)g_009d67ac);
    }
    if (g_009cfa28 == value) {
        report_missing_index((u32)g_009d678c);
    }
    if (g_009cfa2c == value) {
        report_missing_index((u32)g_009d6764);
    }
    if (g_009cfa30 == value) {
        report_missing_index((u32)g_009d6744);
    }
    if (g_009cfa34 == value) {
        report_missing_index((u32)g_009d6720);
    }
    if (g_009cfa38 == value) {
        report_missing_index((u32)g_009d66f4);
    }
    if (g_009cfa3c == value) {
        report_missing_index((u32)g_009d66cc);
    }
    if (g_009cfa40 == value) {
        report_missing_index((u32)g_009d66a4);
    }
    if (g_009cfa44 == value) {
        report_missing_index((u32)g_009d667c);
    }
    if (g_009cfa48 == value) {
        report_missing_index((u32)g_009d6654);
    }
    if (g_009cfa4c == value) {
        report_missing_index((u32)g_009d6624);
    }
    if (g_009cfa50 == value) {
        report_missing_index((u32)g_009d65f8);
    }
    if (g_009cfa54 == value) {
        report_missing_index((u32)g_009d65cc);
    }
    if (g_009cfa58 == value) {
        report_missing_index((u32)g_009d65a0);
    }
    if (g_009cfa5c == value) {
        report_missing_index((u32)g_009d656c);
    }
    if (g_009cfa60 == value) {
        report_missing_index((u32)g_009d6538);
    }
    if (g_009cfa64 == value) {
        report_missing_index((u32)g_009d6504);
    }
    if (g_009cfa68 == value) {
        report_missing_index((u32)g_009d64d0);
    }
    if (g_009cfa6c == value) {
        report_missing_index((u32)g_009d64a4);
    }
    if (g_009cfa70 == value) {
        report_missing_index((u32)g_009d647c);
    }
    if (g_009cfa74 == value) {
        report_missing_index((u32)g_009d6450);
    }
    if (g_009cfa78 == value) {
        report_missing_index((u32)g_009d6428);
    }
    if (g_009cfa7c == value) {
        report_missing_index((u32)g_009d640c);
    }
    if (g_009cfa80 == value) {
        report_missing_index((u32)g_009d63e8);
    }
    if (g_009cfa84 == value) {
        report_missing_index((u32)g_009d63b8);
    }
    if (g_009cfa88 == value) {
        report_missing_index((u32)g_009d638c);
    }
    if (g_009cfa8c == value) {
        report_missing_index((u32)g_009d635c);
    }
    if (g_009cfa90 == value) {
        report_missing_index((u32)g_009d6330);
    }
    if (g_009cfa94 == value) {
        report_missing_index((u32)g_009d6304);
    }
    if (g_009cfa98 == value) {
        report_missing_index((u32)g_009d62d8);
    }
    if (g_009cfa9c == value) {
        report_missing_index((u32)g_009d62ac);
    }
    if (g_009cfaa0 == value) {
        report_missing_index((u32)g_009d6280);
    }
    if (g_009cfaa4 == value) {
        report_missing_index((u32)g_009d626c);
    }
    if (g_009cfaac == value) {
        report_missing_index((u32)g_009d623c);
    }
    if (g_009cfab4 == value) {
        report_missing_index((u32)g_009d6220);
    }
    if (g_009cfab8 == value) {
        report_missing_index((u32)g_009d61f4);
    }
    if (g_009cfabc == value) {
        report_missing_index((u32)g_009d61c0);
    }
    if (g_009cfac0 == value) {
        report_missing_index((u32)g_009d6194);
    }
    if (g_009cfac4 == value) {
        report_missing_index((u32)g_009d6164);
    }
    if (g_009cfac8 == value) {
        report_missing_index((u32)g_009d6134);
    }
    if (g_009cfacc == value) {
        report_missing_index((u32)g_009d6108);
    }
    if (g_009cfad0 == value) {
        report_missing_index((u32)g_009d60d4);
    }
    if (g_009cfad4 == value) {
        report_missing_index((u32)g_009d60a8);
    }
    if (g_009cfad8 == value) {
        report_missing_index((u32)g_009d608c);
    }
    if (g_009cfadc == value) {
        report_missing_index((u32)g_009d6068);
    }
    if (g_009cfae0 == value) {
        report_missing_index((u32)g_009d6044);
    }
    if (g_009cfae4 == value) {
        report_missing_index((u32)g_009d601c);
    }
    if (g_009cfae8 == value) {
        report_missing_index((u32)g_009d5ff0);
    }
    if (g_009cfaec == value) {
        report_missing_index((u32)g_009d5fbc);
    }
    if (g_009cfaf0 == value) {
        report_missing_index((u32)g_009d5f90);
    }
    if (g_009cfaf4 == value) {
        report_missing_index((u32)g_009d5f60);
    }
    if (g_009cfaf8 == value) {
        report_missing_index((u32)g_009d5f2c);
    }
    if (g_009cfafc == value) {
        report_missing_index((u32)g_009d5f00);
    }
    if (g_009cfb00 == value) {
        report_missing_index((u32)g_009d5ed0);
    }
    if (g_009cfb04 == value) {
        report_missing_index((u32)g_009d5eb4);
    }
    if (g_009cfb08 == value) {
        report_missing_index((u32)g_009d5e88);
    }
    if (g_009cfb0c == value) {
        report_missing_index((u32)g_009d5e5c);
    }
    if (g_009cfb10 == value) {
        report_missing_index((u32)g_009d5e3c);
    }
    if (g_009cfb14 == value) {
        report_missing_index((u32)g_009d5e1c);
    }
    if (g_009cfb18 == value) {
        report_missing_index((u32)g_009d5df0);
    }
    if (g_009cfb1c == value) {
        report_missing_index((u32)g_009d5dc8);
    }
    if (g_009cfb20 == value) {
        report_missing_index((u32)g_009d5da4);
    }
    if (g_009cfb24 == value) {
        report_missing_index((u32)g_009d5d7c);
    }
    if (g_009cfb28 == value) {
        report_missing_index((u32)g_009d5d58);
    }
    if (g_009cfb2c == value) {
        report_missing_index((u32)g_009d5d34);
    }
    if (g_009cfb30 == value) {
        report_missing_index((u32)g_009d5d08);
    }
    if (g_009cfb34 == value) {
        report_missing_index((u32)g_009d5ce4);
    }
    if (g_009cfb38 == value) {
        report_missing_index((u32)g_009d5cb8);
    }
    if (g_009cfb3c == value) {
        report_missing_index((u32)g_009d5c8c);
    }
    if (g_009cfb40 == value) {
        report_missing_index((u32)g_009d5c64);
    }
    if (g_009cfb44 == value) {
        report_missing_index((u32)g_009d5c3c);
    }
    if (g_009cfb48 == value) {
        report_missing_index((u32)g_009d5c18);
    }
    if (g_009cfb4c == value) {
        report_missing_index((u32)g_009d5bf0);
    }
    if (g_009cfb50 == value) {
        report_missing_index((u32)g_009d5bc8);
    }
    if (g_009cfb54 == value) {
        report_missing_index((u32)g_009d5ba8);
    }
    if (g_009cfb58 == value) {
        report_missing_index((u32)g_009d5b84);
    }
    if (g_009cfb5c == value) {
        report_missing_index((u32)g_009d5b64);
    }
    if (g_009cfb60 == value) {
        report_missing_index((u32)g_009d5b40);
    }
    if (g_009cfb64 == value) {
        report_missing_index((u32)g_009d5b20);
    }
    if (g_009cfb68 == value) {
        report_missing_index((u32)g_009d5af4);
    }
    if (g_009cfb6c == value) {
        report_missing_index((u32)g_009d5ac8);
    }
    if (g_009cfb70 == value) {
        report_missing_index((u32)g_009d5a94);
    }
    if (g_009cfb74 == value) {
        report_missing_index((u32)g_009d5a68);
    }
    if (g_009cfb78 == value) {
        report_missing_index((u32)g_009d5a38);
    }
    if (g_009cfb7c == value) {
        report_missing_index((u32)g_009d5a08);
    }
    if (g_009cfb80 == value) {
        report_missing_index((u32)g_009d59ec);
    }
    if (g_009cfb84 == value) {
        report_missing_index((u32)g_009d59c4);
    }
    if (g_009cfb88 == value) {
        report_missing_index((u32)g_009d59a8);
    }
    if (g_009cfb8c == value) {
        report_missing_index((u32)g_009d5980);
    }
    if (g_009cfb90 == value) {
        report_missing_index((u32)g_009d5960);
    }
    if (g_009cfb94 == value) {
        report_missing_index((u32)g_009d5944);
    }
    if (g_009cfb98 == value) {
        report_missing_index((u32)g_009d5928);
    }
    if (g_009cfb9c == value) {
        report_missing_index((u32)g_009d5910);
    }
    if (g_009cfba0 == value) {
        report_missing_index((u32)g_009d58f8);
    }
    if (g_009cfba4 == value) {
        report_missing_index((u32)g_009d58e4);
    }
    if (g_009cfba8 == value) {
        report_missing_index((u32)g_009d58cc);
    }
    if (g_009cfbac == value) {
        report_missing_index((u32)g_009d58a0);
    }
    if (g_009cfbb0 == value) {
        report_missing_index((u32)g_009d5874);
    }
    if (g_009cfbb4 == value) {
        report_missing_index((u32)g_009d5848);
    }
    if (g_009cfbb8 == value) {
        report_missing_index((u32)g_009d581c);
    }
    if (g_009cfbbc == value) {
        report_missing_index((u32)g_009d5804);
    }
    if (g_009cfbc0 == value) {
        report_missing_index((u32)g_009d57d4);
    }
    if (g_009cfbc4 == value) {
        report_missing_index((u32)g_009d57a4);
    }
    if (g_009cfbc8 == value) {
        report_missing_index((u32)g_009d5774);
    }
    if (g_009cfbcc == value) {
        report_missing_index((u32)g_009d5744);
    }
    if (g_009cfbd0 == value) {
        report_missing_index((u32)g_009d5728);
    }
    if (g_009cfbd4 == value) {
        report_missing_index((u32)g_009d56f8);
    }
    if (g_009cfbd8 == value) {
        report_missing_index((u32)g_009d56c8);
    }
    if (g_009cfbdc == value) {
        report_missing_index((u32)g_009d569c);
    }
    if (g_009cfbe0 == value) {
        report_missing_index((u32)g_009d5670);
    }
    if (g_009cfbe4 == value) {
        report_missing_index((u32)g_009d5644);
    }
    if (g_009cfbe8 == value) {
        report_missing_index((u32)g_009d5614);
    }
    if (g_009cfbec == value) {
        report_missing_index((u32)g_009d55e8);
    }
    if (g_009cfbf0 == value) {
        report_missing_index((u32)g_009d55bc);
    }
    if (g_009cfbf4 == value) {
        report_missing_index((u32)g_009d55a0);
    }
    if (g_009cfbf8 == value) {
        report_missing_index((u32)g_009d5574);
    }
    if (g_009cfbfc == value) {
        report_missing_index((u32)g_009d5548);
    }
    if (g_009cfc00 == value) {
        report_missing_index((u32)g_009d552c);
    }
    if (g_009cfc04 == value) {
        report_missing_index((u32)g_009d5508);
    }
    if (g_009cfc08 == value) {
        report_missing_index((u32)g_009d54e4);
    }
    if (g_009cfc0c == value) {
        report_missing_index((u32)g_009d54bc);
    }
    if (g_009cfc10 == value) {
        report_missing_index((u32)g_009d5494);
    }
    if (g_009cfc14 == value) {
        report_missing_index((u32)g_009d5464);
    }
    if (g_009cfc18 == value) {
        report_missing_index((u32)g_009d5434);
    }
    if (g_009cfc1c == value) {
        report_missing_index((u32)g_009d5408);
    }
    if (g_009cfc20 == value) {
        report_missing_index((u32)g_009d53d8);
    }
    if (g_009cfc24 == value) {
        report_missing_index((u32)g_009d53a8);
    }
    if (g_009cfc28 == value) {
        report_missing_index((u32)g_009d5378);
    }
    if (g_009cfc2c == value) {
        report_missing_index((u32)g_009d534c);
    }
    if (g_009cfc30 == value) {
        report_missing_index((u32)g_009d531c);
    }
    if (g_009cfc34 == value) {
        report_missing_index((u32)g_009d5300);
    }
    if (g_009cfc38 == value) {
        report_missing_index((u32)g_009d52e4);
    }
    if (g_009cfc3c == value) {
        report_missing_index((u32)g_009d52cc);
    }
    if (g_009cfc40 == value) {
        report_missing_index((u32)g_009d52a8);
    }
    if (g_009cfc44 == value) {
        report_missing_index((u32)g_009d5278);
    }
    if (g_009cfc48 == value) {
        report_missing_index((u32)g_009d5248);
    }
    if (g_009cfc4c == value) {
        report_missing_index((u32)g_009d522c);
    }
    if (g_009cfc50 == value) {
        report_missing_index((u32)g_009d5214);
    }
    if (g_009cfc54 == value) {
        report_missing_index((u32)g_009d51f0);
    }
    if (g_009cfc58 == value) {
        report_missing_index((u32)g_009d51d0);
    }
    if (g_009cfc5c == value) {
        report_missing_index((u32)g_009d51a8);
    }
    if (g_009cfc60 == value) {
        report_missing_index((u32)g_009d5190);
    }
    if (g_009cfc64 == value) {
        report_missing_index((u32)g_009d5178);
    }
    if (g_009cfc68 == value) {
        report_missing_index((u32)g_009d5158);
    }
    if (g_009cfc6c == value) {
        report_missing_index((u32)g_009d513c);
    }
    if (g_009cfc70 == value) {
        report_missing_index((u32)g_009d5120);
    }
    if (g_009cfc74 == value) {
        report_missing_index((u32)g_009d5100);
    }
    if (g_009cfc78 == value) {
        report_missing_index((u32)g_009d50e4);
    }
    if (g_009cfc7c == value) {
        report_missing_index((u32)g_009d50bc);
    }
    if (g_009cfc80 == value) {
        report_missing_index((u32)g_009d509c);
    }
    if (g_009cfc84 == value) {
        report_missing_index((u32)g_009d5074);
    }
    if (g_009cfc88 == value) {
        report_missing_index((u32)g_009d5050);
    }
    if (g_009cfc8c == value) {
        report_missing_index((u32)g_009d5028);
    }
    if (g_009cfc90 == value) {
        report_missing_index((u32)g_009d5000);
    }
    if (g_009cfc94 == value) {
        report_missing_index((u32)g_009d4fdc);
    }
    if (g_009cfc98 == value) {
        report_missing_index((u32)g_009d4fac);
    }
    if (g_009cfc9c == value) {
        report_missing_index((u32)g_009d4f7c);
    }
    if (g_009cfca0 == value) {
        report_missing_index((u32)g_009d4f50);
    }
    if (g_009cfca4 == value) {
        report_missing_index((u32)g_009d4f20);
    }
    if (g_009cfca8 == value) {
        report_missing_index((u32)g_009d4ef4);
    }
    if (g_009cfcac == value) {
        report_missing_index((u32)g_009d4ecc);
    }
    if (g_009cfcb0 == value) {
        report_missing_index((u32)g_009d4ea4);
    }
    if (g_009cfcb4 == value) {
        report_missing_index((u32)g_009d4e78);
    }
    if (g_009cfcb8 == value) {
        report_missing_index((u32)g_009d4e50);
    }
    if (g_009cfcbc == value) {
        report_missing_index((u32)g_009d4e28);
    }
    if (g_009cfcc0 == value) {
        report_missing_index((u32)g_009d4dfc);
    }
    if (g_009cfcc4 == value) {
        report_missing_index((u32)g_009d4dd8);
    }
    if (g_009cfcc8 == value) {
        report_missing_index((u32)g_009d4db4);
    }
    if (g_009cfccc == value) {
        report_missing_index((u32)g_009d4d90);
    }
    if (g_009cfcd0 == value) {
        report_missing_index((u32)g_009d4d6c);
    }
    if (g_009cfcd4 == value) {
        report_missing_index((u32)g_009d4d44);
    }
    if (g_009cfcd8 == value) {
        report_missing_index((u32)g_009d4d1c);
    }
    if (g_009cfcdc == value) {
        report_missing_index((u32)g_009d4cf4);
    }
    if (g_009cfce0 == value) {
        report_missing_index((u32)g_009d4ccc);
    }
    if (g_009cfce4 == value) {
        report_missing_index((u32)g_009d4ca4);
    }
    if (g_009cfce8 == value) {
        report_missing_index((u32)g_009d4c7c);
    }
    if (g_009cfcec == value) {
        report_missing_index((u32)g_009d4c50);
    }
    if (g_009cfcf0 == value) {
        report_missing_index((u32)g_009d4c28);
    }
    if (g_009cfcf4 == value) {
        report_missing_index((u32)g_009d4c00);
    }
    if (g_009cfcf8 == value) {
        report_missing_index((u32)g_009d4bd8);
    }
    if (g_009cfcfc == value) {
        report_missing_index((u32)g_009d4bac);
    }
    if (g_009cfd00 == value) {
        report_missing_index((u32)g_009d4b7c);
    }
    if (g_009cfd04 == value) {
        report_missing_index((u32)g_009d4b48);
    }
    if (g_009cfd08 == value) {
        report_missing_index((u32)g_009d4b1c);
    }
    if (g_009cfd0c == value) {
        report_missing_index((u32)g_009d4af4);
    }
    if (g_009cfd10 == value) {
        report_missing_index((u32)g_009d4ad4);
    }
    if (g_009cfd14 == value) {
        report_missing_index((u32)g_009d4ab4);
    }
    if (g_009cfd18 == value) {
        report_missing_index((u32)g_009d4a98);
    }
    if (g_009cfd1c == value) {
        report_missing_index((u32)g_009d4a7c);
    }
    if (g_009cfd20 == value) {
        report_missing_index((u32)g_009d4a5c);
    }
    if (g_009cfd24 == value) {
        report_missing_index((u32)g_009d4a34);
    }
    if (g_009cfd28 == value) {
        report_missing_index((u32)g_009d4a0c);
    }
    if (g_009cfd2c == value) {
        report_missing_index((u32)g_009d49e8);
    }
    if (g_009cfd30 == value) {
        report_missing_index((u32)g_009d49c0);
    }
    if (g_009cfd34 == value) {
        report_missing_index((u32)g_009d4998);
    }
    if (g_009cfd38 == value) {
        report_missing_index((u32)g_009d4970);
    }
    if (g_009cfd3c == value) {
        report_missing_index((u32)g_009d4940);
    }
    if (g_009cfd40 == value) {
        report_missing_index((u32)g_009d4918);
    }
    if (g_009cfd44 == value) {
        report_missing_index((u32)g_009d48f4);
    }
    if (g_009cfd48 == value) {
        report_missing_index((u32)g_009d48cc);
    }
    if (g_009cfd4c == value) {
        report_missing_index((u32)g_009d48a4);
    }
    if (g_009cfd50 == value) {
        report_missing_index((u32)g_009d4880);
    }
    if (g_009cfd54 == value) {
        report_missing_index((u32)g_009d4858);
    }
    if (g_009cfd58 == value) {
        report_missing_index((u32)g_009d4828);
    }
    if (g_009cfd5c == value) {
        report_missing_index((u32)g_009d4800);
    }
    if (g_009cfd60 == value) {
        report_missing_index((u32)g_009d47d8);
    }
    if (g_009cfd64 == value) {
        report_missing_index((u32)g_009d47ac);
    }
    if (g_009cfd68 == value) {
        report_missing_index((u32)g_009d4784);
    }
    if (g_009cfd6c == value) {
        report_missing_index((u32)g_009d4764);
    }
    if (g_009cfd70 == value) {
        report_missing_index((u32)g_009d4744);
    }
    if (g_009cfd74 == value) {
        report_missing_index((u32)g_009d4724);
    }
    if (g_009cfd78 == value) {
        report_missing_index((u32)g_009d4704);
    }
    if (g_009cfd7c == value) {
        report_missing_index((u32)g_009d46e0);
    }
    if (g_009cfd80 == value) {
        report_missing_index((u32)g_009d46bc);
    }
    if (g_009cfd84 == value) {
        report_missing_index((u32)g_009d4698);
    }
    if (g_009cfd88 == value) {
        report_missing_index((u32)g_009d4674);
    }
    if (g_009cfd8c == value) {
        report_missing_index((u32)g_009d4650);
    }
    if (g_009cfd90 == value) {
        report_missing_index((u32)g_009d462c);
    }
    if (g_009cfd94 == value) {
        report_missing_index((u32)g_009d4608);
    }
    if (g_009cfd98 == value) {
        report_missing_index((u32)g_009d45e8);
    }
    if (g_009cfd9c == value) {
        report_missing_index((u32)g_009d45c8);
    }
    if (g_009cfda0 == value) {
        report_missing_index((u32)g_009d45a4);
    }
    if (g_009cfda4 == value) {
        report_missing_index((u32)g_009d4580);
    }
    if (g_009cfda8 == value) {
        report_missing_index((u32)g_009d455c);
    }
    if (g_009cfdac == value) {
        report_missing_index((u32)g_009d4538);
    }
    if (g_009cfdb0 == value) {
        report_missing_index((u32)g_009d4514);
    }
    if (g_009cfdb4 == value) {
        report_missing_index((u32)g_009d44e4);
    }
    if (g_009cfdb8 == value) {
        report_missing_index((u32)g_009d44b4);
    }
    if (g_009cfdbc == value) {
        report_missing_index((u32)g_009d4484);
    }
    if (g_009cfdc0 == value) {
        report_missing_index((u32)g_009d4454);
    }
    if (g_009cfdc4 == value) {
        report_missing_index((u32)g_009d4424);
    }
    if (g_009cfdc8 == value) {
        report_missing_index((u32)g_009d43f4);
    }
    if (g_009cfdcc == value) {
        report_missing_index((u32)g_009d43d8);
    }
    if (g_009cfdd0 == value) {
        report_missing_index((u32)g_009d43b4);
    }
    if (g_009cfdd4 == value) {
        report_missing_index((u32)g_009d4394);
    }
    if (g_009cfdd8 == value) {
        report_missing_index((u32)g_009d4378);
    }
    if (g_009cfddc == value) {
        report_missing_index((u32)g_009d4350);
    }
    if (g_009cfde0 == value) {
        report_missing_index((u32)g_009d4320);
    }
    if (g_009cfde4 == value) {
        report_missing_index((u32)g_009d42f4);
    }
    if (g_009cfde8 == value) {
        report_missing_index((u32)g_009d42c8);
    }
    if (g_009cfdec == value) {
        report_missing_index((u32)g_009d42a0);
    }
    if (g_009cfdf0 == value) {
        report_missing_index((u32)g_009d4278);
    }
    if (g_009cfdf4 == value) {
        report_missing_index((u32)g_009d4250);
    }
    if (g_009cfdf8 == value) {
        report_missing_index((u32)g_009d4234);
    }
    if (g_009cfdfc == value) {
        report_missing_index((u32)g_009d4214);
    }
    if (g_009cfe00 == value) {
        report_missing_index((u32)g_009d41ec);
    }
    if (g_009cfe04 == value) {
        report_missing_index((u32)g_009d41c0);
    }
    if (g_009cfe08 == value) {
        report_missing_index((u32)g_009d4190);
    }
    if (g_009cfe0c == value) {
        report_missing_index((u32)g_009d4168);
    }
    if (g_009cfe10 == value) {
        report_missing_index((u32)g_009d4140);
    }
    if (g_009cfe14 == value) {
        report_missing_index((u32)g_009d4118);
    }
    if (g_009cfe18 == value) {
        report_missing_index((u32)g_009d40e8);
    }
    if (g_009cfe1c == value) {
        report_missing_index((u32)g_009d40c0);
    }
    if (g_009cfe20 == value) {
        report_missing_index((u32)g_009d4094);
    }
    if (g_009cfe24 == value) {
        report_missing_index((u32)g_009d4068);
    }
    if (g_009cfe28 == value) {
        report_missing_index((u32)g_009d403c);
    }
    if (g_009cfe2c == value) {
        report_missing_index((u32)g_009d4010);
    }
    if (g_009cfe30 == value) {
        report_missing_index((u32)g_009d3fe8);
    }
    if (g_009cfe34 == value) {
        report_missing_index((u32)g_009d3fbc);
    }
    if (g_009cfe38 == value) {
        report_missing_index((u32)g_009d3f8c);
    }
    if (g_009cfe3c == value) {
        report_missing_index((u32)g_009d3f60);
    }
    if (g_009cfe40 == value) {
        report_missing_index((u32)g_009d3f34);
    }
    if (g_009cfe44 == value) {
        report_missing_index((u32)g_009d3f0c);
    }
    if (g_009cfe48 == value) {
        report_missing_index((u32)g_009d3ee0);
    }
    if (g_009cfe4c == value) {
        report_missing_index((u32)g_009d3eb4);
    }
    if (g_009cfe50 == value) {
        report_missing_index((u32)g_009d3e88);
    }
    if (g_009cfe54 == value) {
        report_missing_index((u32)g_009d3e5c);
    }
    if (g_009cfe58 == value) {
        report_missing_index((u32)g_009d3e34);
    }
    if (g_009cfe5c == value) {
        report_missing_index((u32)g_009d3e0c);
    }
    if (g_009cfe60 == value) {
        report_missing_index((u32)g_009d3de8);
    }
    if (g_009cfe64 == value) {
        report_missing_index((u32)g_009d3dbc);
    }
    if (g_009cfe68 == value) {
        report_missing_index((u32)g_009d3d94);
    }
    if (g_009cfe6c == value) {
        report_missing_index((u32)g_009d3d6c);
    }
    if (g_009cfe70 == value) {
        report_missing_index((u32)g_009d3d40);
    }
    if (g_009cfe74 == value) {
        report_missing_index((u32)g_009d3d18);
    }
    if (g_009cfe78 == value) {
        report_missing_index((u32)g_009d3cf0);
    }
    if (g_009cfe7c == value) {
        report_missing_index((u32)g_009d3cd0);
    }
    if (g_009cfe80 == value) {
        report_missing_index((u32)g_009d3cac);
    }
    if (g_009cfe84 == value) {
        report_missing_index((u32)g_009d3c88);
    }
    if (g_009cfe88 == value) {
        report_missing_index((u32)g_009d3c5c);
    }
    if (g_009cfe8c == value) {
        report_missing_index((u32)g_009d3c38);
    }
    if (g_009cfe90 == value) {
        report_missing_index((u32)g_009d3c10);
    }
    if (g_009cfe94 == value) {
        report_missing_index((u32)g_009d3be8);
    }
    if (g_009cfe98 == value) {
        report_missing_index((u32)g_009d3bc8);
    }
    if (g_009cfe9c == value) {
        report_missing_index((u32)g_009d3ba4);
    }
    if (g_009cfea0 == value) {
        report_missing_index((u32)g_009d3b88);
    }
    if (g_009cfea4 == value) {
        report_missing_index((u32)g_009d3b64);
    }
    if (g_009cfea8 == value) {
        report_missing_index((u32)g_009d3b3c);
    }
    if (g_009cfeac == value) {
        report_missing_index((u32)g_009d3b10);
    }
    if (g_009cfeb0 == value) {
        report_missing_index((u32)g_009d3ae4);
    }
    if (g_009cfeb4 == value) {
        report_missing_index((u32)g_009d3abc);
    }
    if (g_009cfeb8 == value) {
        report_missing_index((u32)g_009d3a94);
    }
    if (g_009cfebc == value) {
        report_missing_index((u32)g_009d3a68);
    }
    if (g_009cfec0 == value) {
        report_missing_index((u32)g_009d3a3c);
    }
    if (g_009cfec4 == value) {
        report_missing_index((u32)g_009d3a14);
    }
    if (g_009cfec8 == value) {
        report_missing_index((u32)g_009d39f8);
    }
    if (g_009cfecc == value) {
        report_missing_index((u32)g_009d39dc);
    }
    if (g_009cfed0 == value) {
        report_missing_index((u32)g_009d39b4);
    }
    if (g_009cfed4 == value) {
        report_missing_index((u32)g_009d398c);
    }
    if (g_009cfed8 == value) {
        report_missing_index((u32)g_009d3960);
    }
    if (g_009cfedc == value) {
        report_missing_index((u32)g_009d3934);
    }
    if (g_009cfee0 == value) {
        report_missing_index((u32)g_009d3918);
    }
    if (g_009cfee4 == value) {
        report_missing_index((u32)g_009d38ec);
    }
    if (g_009cfee8 == value) {
        report_missing_index((u32)g_009d38c0);
    }
    if (g_009cfeec == value) {
        report_missing_index((u32)g_009d3890);
    }
    if (g_009cfef0 == value) {
        report_missing_index((u32)g_009d3868);
    }
    if (g_009cfef4 == value) {
        report_missing_index((u32)g_009d3840);
    }
    if (g_009cfef8 == value) {
        report_missing_index((u32)g_009d3814);
    }
    if (g_009cfefc == value) {
        report_missing_index((u32)g_009d37f4);
    }
    if (g_009cff00 == value) {
        report_missing_index((u32)g_009d37d0);
    }
    if (g_009cff04 == value) {
        report_missing_index((u32)g_009d379c);
    }
    if (g_009cff08 == value) {
        report_missing_index((u32)g_009d3768);
    }
    if (g_009cff0c == value) {
        report_missing_index((u32)g_009d372c);
    }
    if (g_009cff10 == value) {
        report_missing_index((u32)g_009d36fc);
    }
    if (g_009cff14 == value) {
        report_missing_index((u32)g_009d36c4);
    }
    if (g_009cff18 == value) {
        report_missing_index((u32)g_009d368c);
    }
    if (g_009cff1c == value) {
        report_missing_index((u32)g_009d365c);
    }
    if (g_009cff20 == value) {
        report_missing_index((u32)g_009d3628);
    }
    if (g_009cff24 == value) {
        report_missing_index((u32)g_009d35f0);
    }
    if (g_009cff28 == value) {
        report_missing_index((u32)g_009d35c0);
    }
    if (g_009cff2c == value) {
        report_missing_index((u32)g_009d358c);
    }
    if (g_009cff30 == value) {
        report_missing_index((u32)g_009d3558);
    }
    if (g_009cff34 == value) {
        if (*(s8 *)(g_00ae23a8 + REPUBLIC_OF_IRELAND * 290 + 284) != 0) {
            {
                u8 file_name_65[256];
                u8 file_type_66[256];
                split_path((u32)index_source, drive, drive, (s32)file_name_65, (s32)file_type_66);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_65, file_type_66, 3295);
                show_message((u32)error_title, (u32)message_text, drive);
                *(s32 *)left_button_down = drive;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(value);
        }
        report_missing_index((u32)g_009d353c);
    }
    if (g_009cff38 == value) {
        if (*(s8 *)(g_00ae23a8 + REPUBLIC_OF_IRELAND * 290 + 284) != 0) {
            {
                u8 file_name_67[256];
                u8 file_type_68[256];
                split_path((u32)index_source, drive, drive, (s32)file_name_67, (s32)file_type_68);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_67, file_type_68, 3302);
                show_message((u32)error_title, (u32)message_text, drive);
                *(s32 *)left_button_down = drive;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(value);
        }
        report_missing_index((u32)g_009d3520);
    }
    if (g_009cff3c == value) {
        if (*(s8 *)(g_00ae23a8 + BELGIUM * 290 + 284) != 0) {
            {
                u8 file_name_69[256];
                u8 file_type_70[256];
                split_path((u32)index_source, drive, drive, (s32)file_name_69, (s32)file_type_70);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_69, file_type_70, 3309);
                show_message((u32)error_title, (u32)message_text, drive);
                *(s32 *)left_button_down = drive;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(value);
        }
        report_missing_index((u32)g_009d34ec);
    }
    if (g_009cff40 == value) {
        report_missing_index((u32)g_009d34d4);
    }
    if (g_009cff44 == value) {
        report_missing_index((u32)g_009d34b8);
    }
    if (g_009cff48 == value) {
        report_missing_index((u32)g_009d3498);
    }
    if (g_009cff4c == value) {
        report_missing_index((u32)g_009d3480);
    }
    if (g_009cff50 == value) {
        report_missing_index((u32)g_009d3464);
    }
    if (g_009cff54 == value) {
        report_missing_index((u32)g_009d3448);
    }
    if (g_009cff58 == value) {
        report_missing_index((u32)g_009d3420);
    }
    if (g_009cff5c == value) {
        report_missing_index((u32)g_009d33f4);
    }
    if (g_009cff60 == value) {
        report_missing_index((u32)g_009d33d0);
    }
    if (g_009cff64 == value) {
        report_missing_index((u32)g_009d33a8);
    }
    if (g_009cff68 == value) {
        report_missing_index((u32)g_009d3384);
    }
    if (g_009cff6c == value) {
        report_missing_index((u32)g_009d3360);
    }
    if (g_009cff70 == value) {
        report_missing_index((u32)g_009d3344);
    }
    if (g_009cff74 == value) {
        report_missing_index((u32)g_009d3318);
    }
    if (g_009cff78 == value) {
        report_missing_index((u32)g_009d32fc);
    }
    if (g_009cff7c == value) {
        report_missing_index((u32)g_009d32d0);
    }
    if (g_009cff80 == value) {
        report_missing_index((u32)g_009d32a0);
    }
    if (g_009cff84 == value) {
        report_missing_index((u32)g_009d3274);
    }
    if (g_009cff88 == value) {
        report_missing_index((u32)g_009d3248);
    }
    if (g_009cff8c == value) {
        report_missing_index((u32)g_009d3220);
    }
    if (g_009cff90 == value) {
        report_missing_index((u32)g_009d31f8);
    }
    if (g_009cff94 == value) {
        report_missing_index((u32)g_009d31d0);
    }
    if (g_009cff98 == value) {
        report_missing_index((u32)g_009d31a0);
    }
    if (g_009cff9c == value) {
        report_missing_index((u32)g_009d3174);
    }
    if (g_009cffa0 == value) {
        report_missing_index((u32)g_009d314c);
    }
    if (g_009cffa4 == value) {
        report_missing_index((u32)g_009d3124);
    }
    if (g_009cffa8 == value) {
        report_missing_index((u32)g_009d30fc);
    }
    if (g_009cffac == value) {
        report_missing_index((u32)g_009d30cc);
    }
    if (g_009cffb0 == value) {
        report_missing_index((u32)g_009d30a0);
    }
    if (g_009cffb4 == value) {
        report_missing_index((u32)g_009d3078);
    }
    if (g_009cffb8 == value) {
        report_missing_index((u32)g_009d3050);
    }
    if (g_009cffbc == value) {
        report_missing_index((u32)g_009d3028);
    }
    if (g_009cffc0 == value) {
        report_missing_index((u32)g_009d2ff8);
    }
    if (g_009cffc4 == value) {
        report_missing_index((u32)g_009d2fd8);
    }
    if (g_009cffc8 == value) {
        report_missing_index((u32)g_009d2fbc);
    }
    if (g_009cffcc == value) {
        report_missing_index((u32)g_009d2f98);
    }
    if (g_009cffd0 == value) {
        report_missing_index((u32)g_009d2f78);
    }
    if (g_009cffd4 == value) {
        report_missing_index((u32)g_009d2f54);
    }
    if (g_009cffd8 == value) {
        report_missing_index((u32)g_009d2f34);
    }
    if (g_009cffdc == value) {
        report_missing_index((u32)g_009d2f10);
    }
    if (g_009cffe0 == value) {
        report_missing_index((u32)g_009d2eec);
    }
    if (g_009cffe4 == value) {
        report_missing_index((u32)g_009d2ec8);
    }
    if (g_009cffe8 == value) {
        report_missing_index((u32)g_009d2ea8);
    }
    if (g_009cffec == value) {
        report_missing_index((u32)g_009d2e84);
    }
    if (g_009cfff0 == value) {
        report_missing_index((u32)g_009d2e64);
    }
    if (g_009cfff4 == value) {
        report_missing_index((u32)g_009d2e44);
    }
    if (g_009cfff8 == value) {
        report_missing_index((u32)g_009d2e28);
    }
    if (g_009cfffc == value) {
        report_missing_index((u32)g_009d2e04);
    }
    if (g_009d0000 == value) {
        report_missing_index((u32)g_009d2de4);
    }
    if (g_009d0004 == value) {
        report_missing_index((u32)g_009d2dbc);
    }
    if (g_009d0008 == value) {
        report_missing_index((u32)g_009d2d98);
    }
    if (g_009d000c == value) {
        report_missing_index((u32)g_009d2d70);
    }
    if (g_009d0010 == value) {
        report_missing_index((u32)g_009d2d48);
    }
    if (g_009d0014 == value) {
        report_missing_index((u32)g_009d2d28);
    }
    if (g_009d0018 == value) {
        report_missing_index((u32)g_009d2d0c);
    }
    if (g_009d001c == value) {
        report_missing_index((u32)g_009d2ce8);
    }
    if (g_009d0020 == value) {
        report_missing_index((u32)g_009d2cc8);
    }
    if (g_009d0024 == value) {
        report_missing_index((u32)g_009d2ca4);
    }
    if (g_009d0028 == value) {
        report_missing_index((u32)g_009d2c84);
    }
    if (g_009d002c == value) {
        report_missing_index((u32)g_009d2c5c);
    }
    if (g_009d0030 == value) {
        report_missing_index((u32)g_009d2c38);
    }
    if (g_009d0034 == value) {
        report_missing_index((u32)g_009d2c14);
    }
    if (g_009d0038 == value) {
        report_missing_index((u32)g_009d2bf4);
    }
    if (g_009d003c == value) {
        report_missing_index((u32)g_009d2bd0);
    }
    if (g_009d0040 == value) {
        report_missing_index((u32)g_009d2bb0);
    }
    if (g_009d0044 == value) {
        report_missing_index((u32)g_009d2b88);
    }
    if (g_009d0048 == value) {
        report_missing_index((u32)g_009d2b64);
    }
    if (g_009d004c == value) {
        report_missing_index((u32)g_009d2b3c);
    }
    if (g_009d0050 == value) {
        report_missing_index((u32)g_009d2b18);
    }
    if (g_009d0054 == value) {
        report_missing_index((u32)g_009d2aec);
    }
    if (g_009d0058 == value) {
        report_missing_index((u32)g_009d2ac4);
    }
    if (g_009d005c == value) {
        report_missing_index((u32)g_009d2a98);
    }
    if (g_009d0060 == value) {
        report_missing_index((u32)g_009d2a70);
    }
    if (g_009d0064 == value) {
        report_missing_index((u32)g_009d2a44);
    }
    if (g_009d0068 == value) {
        report_missing_index((u32)g_009d2a1c);
    }
    if (g_009d006c == value) {
        report_missing_index((u32)g_009d29f0);
    }
    if (g_009d0070 == value) {
        report_missing_index((u32)g_009d29c8);
    }
    if (g_009d0074 == value) {
        report_missing_index((u32)g_009d29a4);
    }
    if (g_009d0078 == value) {
        report_missing_index((u32)g_009d2984);
    }
    if (g_009d007c == value) {
        report_missing_index((u32)g_009d295c);
    }
    if (g_009d0080 == value) {
        report_missing_index((u32)g_009d2938);
    }
    if (g_009d0084 == value) {
        report_missing_index((u32)g_009d2918);
    }
    if (g_009d0088 == value) {
        report_missing_index((u32)g_009d28f4);
    }
    if (g_009d008c == value) {
        report_missing_index((u32)g_009d28d4);
    }
    if (g_009d0090 == value) {
        report_missing_index((u32)g_009d28a4);
    }
    if (g_009d0094 == value) {
        report_missing_index((u32)g_009d2884);
    }
    if (g_009d0098 == value) {
        report_missing_index((u32)g_009d2864);
    }
    if (g_009d009c == value) {
        report_missing_index((u32)g_009d283c);
    }
    if (g_009d00a0 == value) {
        report_missing_index((u32)g_009d2814);
    }
    if (MLS_ALL_STARS_EAST == value) {
        report_missing_index((u32)g_009d2800);
    }
    if (MLS_ALL_STARS_WEST == value) {
        report_missing_index((u32)g_009d27ec);
    }
    if (RIVER_PLATE == value) {
        report_missing_index((u32)g_009d27e0);
    }
    if (VELEZ_SARSFIELD == value) {
        report_missing_index((u32)g_009d27d0);
    }
    if (INDEPENDIENTE == value) {
        report_missing_index((u32)g_009d27c0);
    }
    if (INDEPENDIENTE_RIVADAVIA_DE_MENDOZA == value) {
        report_missing_index((u32)g_009d279c);
    }
    if (RACING_DE_CORDOBA == value) {
        report_missing_index((u32)g_009d2788);
    }
    if (VILLA_MITRE_DE_BAHIA_BLANCA == value) {
        report_missing_index((u32)g_009d276c);
    }
    if (ARGENTINO_DE_ROSARIO == value) {
        report_missing_index((u32)g_009d2754);
    }
    if (TEMPERLEY == value) {
        report_missing_index((u32)g_009d2748);
    }
    if (LANUS == value) {
        report_missing_index((u32)g_009d2740);
    }
    if (BOCA_JUNIORS == value) {
        report_missing_index((u32)g_009d2730);
    }
    if (GIMNASIA_Y_ESGRIMA_DE_LA_PLATA == value) {
        report_missing_index((u32)g_009d2710);
    }
    if (SAN_LORENZO_DE_ALMAGRO == value) {
        report_missing_index((u32)g_009d26f8);
    }
    if (ARGENTINOS_JUNIORS == value) {
        report_missing_index((u32)g_009d26e4);
    }
    if (ROSARIO_CENTRAL == value) {
        report_missing_index((u32)g_009d26d4);
    }
    if (NEWELL_S_OLD_BOYS == value) {
        report_missing_index((u32)g_009d26c0);
    }
    if (RACING_CLUB == value) {
        report_missing_index((u32)g_009d26b4);
    }
    if (COLON_DE_SANTA_FE == value) {
        report_missing_index((u32)g_009d26a0);
    }
    if (PLATENSE == value) {
        report_missing_index((u32)g_009d2694);
    }
    if (FERRO_CARRIL_OESTE == value) {
        report_missing_index((u32)g_009d2680);
    }
    if (ESTUDIANTES_DE_LA_PLATA == value) {
        report_missing_index((u32)g_009d2668);
    }
    if (GIMNASIA_Y_ESGRIMA_DE_JUJUY == value) {
        report_missing_index((u32)g_009d264c);
    }
    if (UNION_DE_SANTA_FE == value) {
        report_missing_index((u32)g_009d2638);
    }
    if (HURACAN == value) {
        report_missing_index((u32)g_009d2630);
    }
    if (TALLERES_DE_CORDOBA == value) {
        report_missing_index((u32)g_009d261c);
    }
    if (BELGRANO_DE_CORDOBA == value) {
        report_missing_index((u32)g_009d2608);
    }
    if (ARSENAL == value) {
        report_missing_index((u32)g_009d2600);
    }
    if (CRYSTAL_PALACE == value) {
        report_missing_index((u32)g_009d25f0);
    }
    if (GLASGOW_CELTIC == value) {
        report_missing_index((u32)g_009d25e0);
    }
    if (GLASGOW_RANGERS == value) {
        report_missing_index((u32)g_009d25d0);
    }
    if (ATHLETIC_CLUB_DE_BILBAO == value) {
        report_missing_index((u32)g_009d25b8);
    }
    if (C_D_ALAVES == value) {
        report_missing_index((u32)g_009d25ac);
    }
    if (REAL_SOCIEDAD_C_F == value) {
        report_missing_index((u32)g_009d2598);
    }
    if (ATLETICO_DE_MADRID == value) {
        report_missing_index((u32)g_009d2584);
    }
    if (ATLETICO_DE_MADRID_B == value) {
        report_missing_index((u32)g_009d256c);
    }
    if (ATHLETIC_CLUB_DE_BILBAO_B == value) {
        report_missing_index((u32)g_009d2550);
    }
    if (F_C_BARCELONA == value) {
        report_missing_index((u32)g_009d2540);
    }
    if (F_C_BARCELONA_B == value) {
        report_missing_index((u32)g_009d252c);
    }
    if (REAL_VALLADOLID == value) {
        report_missing_index((u32)g_009d251c);
    }
    if (REAL_VALLADOLID_B == value) {
        report_missing_index((u32)g_009d2508);
    }
    if (MALAGA_C_F == value) {
        report_missing_index((u32)g_009d24fc);
    }
    if (MALAGA_C_F_B == value) {
        report_missing_index((u32)g_009d24ec);
    }
    if (REAL_BETIS_BALOMPIE == value) {
        report_missing_index((u32)g_009d24d8);
    }
    if (REAL_BETIS_BALOMPIE_B == value) {
        report_missing_index((u32)g_009d24c0);
    }
    if (REAL_CLUB_CELTA_DE_VIGO == value) {
        report_missing_index((u32)g_009d24a8);
    }
    if (REAL_CLUB_CELTA_DE_VIGO_B == value) {
        report_missing_index((u32)g_009d248c);
    }
    if (DEPORTIVO_DE_LA_CORUNA == value) {
        report_missing_index((u32)g_009d2474);
    }
    if (DEPORTIVO_DE_LA_CORUNA_B == value) {
        report_missing_index((u32)g_009d2458);
    }
    if (R_C_D_ESPANYOL == value) {
        report_missing_index((u32)g_009d2448);
    }
    if (R_C_D_ESPANYOL_B == value) {
        report_missing_index((u32)g_009d2434);
    }
    if (C_D_LOGRONES == value) {
        report_missing_index((u32)g_009d2424);
    }
    if (C_D_LOGRONES_B == value) {
        report_missing_index((u32)g_009d2414);
    }
    if (R_C_D_MALLORCA == value) {
        report_missing_index((u32)g_009d2404);
    }
    if (R_C_D_MALLORCA_B == value) {
        report_missing_index((u32)g_009d23f0);
    }
    if (CLUB_ATLETICO_OSASUNA == value) {
        report_missing_index((u32)g_009d23d8);
    }
    if (CLUB_ATLETICO_OSASUNA_B == value) {
        report_missing_index((u32)g_009d23c0);
    }
    if (REAL_OVIEDO_C_F == value) {
        report_missing_index((u32)g_009d23ac);
    }
    if (REAL_OVIEDO_C_F_B == value) {
        report_missing_index((u32)g_009d2398);
    }
    if (REAL_MADRID_C_F == value) {
        report_missing_index((u32)g_009d2384);
    }
    if (REAL_MADRID_C_F_B == value) {
        report_missing_index((u32)g_009d2370);
    }
    if (SEVILLA_C_F == value) {
        report_missing_index((u32)g_009d2360);
    }
    if (SEVILLA_C_F_B == value) {
        report_missing_index((u32)g_009d2350);
    }
    if (REAL_SOCIEDAD_C_F_B == value) {
        report_missing_index((u32)g_009d2338);
    }
    if (INSTITUTO_DE_CORDOBA == value) {
        report_missing_index((u32)g_009d2320);
    }
    if (SAN_MARTIN_DE_SAN_JUAN == value) {
        report_missing_index((u32)g_009d2308);
    }
    if (GIMNASIA_Y_TIRO_DE_SALTA == value) {
        report_missing_index((u32)g_009d22ec);
    }
    if (ATLETICO_RAFAELA == value) {
        report_missing_index((u32)g_009d22d8);
    }
    if (SAN_MARTIN_DE_TUCUMAN == value) {
        report_missing_index((u32)g_009d22c0);
    }
    if (ALMIRANTE_BROWN_DE_ARRECIFES == value) {
        report_missing_index((u32)g_009d22a0);
    }
    if (ATLETICO_TUCUMAN == value) {
        report_missing_index((u32)g_009d228c);
    }
    if (OLIMPO_DE_BAHIA_BLANCA == value) {
        report_missing_index((u32)g_009d2274);
    }
    if (HURACAN_DE_CORRIENTES == value) {
        report_missing_index((u32)g_009d225c);
    }
    if (ALDOSIVI == value) {
        report_missing_index((u32)g_009d2250);
    }
    if (CIPOLLETTI_DE_RIO_NEGRO == value) {
        report_missing_index((u32)g_009d2238);
    }
    if (SAN_MARTIN_DE_MENDOZA == value) {
        report_missing_index((u32)g_009d2220);
    }
    if (DOUGLAS_HAIG == value) {
        report_missing_index((u32)g_009d2210);
    }
    if (GIMNASIA_Y_ESGRIMA_DE_CONCEPCION_DEL_URUGUAY == value) {
        report_missing_index((u32)g_009d21e0);
    }
    if (JUVENTUD_ANTONIANA_DE_SALTA == value) {
        report_missing_index((u32)g_009d21c4);
    }
    if (BANFIELD == value) {
        report_missing_index((u32)g_009d21b8);
    }
    if (LOS_ANDES == value) {
        report_missing_index((u32)g_009d21ac);
    }
    if (QUILMES == value) {
        report_missing_index((u32)g_009d21a4);
    }
    if (CENTRAL_CORDOBA_DE_ROSARIO == value) {
        report_missing_index((u32)g_009d2188);
    }
    if (CHACARITA_JUNIORS == value) {
        report_missing_index((u32)g_009d2174);
    }
    if (ALL_BOYS == value) {
        report_missing_index((u32)g_009d2168);
    }
    if (SAN_MIGUEL == value) {
        report_missing_index((u32)g_009d215c);
    }
    if (NUEVA_CHICAGO == value) {
        report_missing_index((u32)g_009d214c);
    }
    if (DEFENSA_Y_JUSTICIA == value) {
        report_missing_index((u32)g_009d2138);
    }
    if (ARSENAL_DE_SARANDI == value) {
        report_missing_index((u32)g_009d2124);
    }
    if (HURACAN_DE_TRES_ARROYOS == value) {
        report_missing_index((u32)g_009d210c);
    }
    if (DEFENSORES_DE_BELGRANO == value) {
        report_missing_index((u32)g_009d20f4);
    }
    if (DEPORTIVO_MORON == value) {
        report_missing_index((u32)g_009d20e4);
    }
    if (ESTUDIANTES_DE_BUENOS_AIRES == value) {
        report_missing_index((u32)g_009d20c8);
    }
    if (ALMAGRO == value) {
        report_missing_index((u32)g_009d20c0);
    }
    if (ATLANTA == value) {
        report_missing_index((u32)g_009d20b8);
    }
    if (DEPORTIVO_ESPANOL == value) {
        report_missing_index((u32)g_009d20a4);
    }
    if (EL_PORVENIR == value) {
        report_missing_index((u32)g_009d2098);
    }
    if (TIGRE == value) {
        report_missing_index((u32)g_009d2090);
    }
    if (MIDDLESBROUGH == value) {
        report_missing_index((u32)g_009d2080);
    }
    if (NEWCASTLE_UNITED == value) {
        report_missing_index((u32)g_009d206c);
    }
    if (SUNDERLAND == value) {
        report_missing_index((u32)g_009d2060);
    }
    if (ASTON_VILLA == value) {
        report_missing_index((u32)g_009d2054);
    }
    if (MANCHESTER_UNITED == value) {
        report_missing_index((u32)g_009d2040);
    }
    if (LIVERPOOL == value) {
        report_missing_index((u32)g_009d2034);
    }
    if (EVERTON == value) {
        report_missing_index((u32)g_009d202c);
    }
    if (TOTTENHAM_HOTSPUR == value) {
        report_missing_index((u32)g_009d2018);
    }
    if (CHELSEA == value) {
        report_missing_index((u32)g_009d2010);
    }
    if (VALENCIA_C_F == value) {
        report_missing_index((u32)g_009d2000);
    }
    if (VALENCIA_C_F_B == value) {
        report_missing_index((u32)g_009d1ff0);
    }
    if (BRIGHTON_AND_HOVE_ALBION == value) {
        report_missing_index((u32)g_009d1fd4);
    }
    if (SOUTHAMPTON == value) {
        report_missing_index((u32)g_009d1fc8);
    }
    if (AS_MONACO == value) {
        report_missing_index((u32)g_009d1fbc);
    }
    if (METZ == value) {
        report_missing_index((u32)g_009d1fb4);
    }
    if (CRUZEIRO_ESPORTE_CLUBE == value) {
        report_missing_index((u32)g_009d1f9c);
    }
    if (SAO_PAULO_FUTEBOL_CLUBE == value) {
        report_missing_index((u32)g_009d1f84);
    }
    if (SOCIEDADE_ESPORTIVA_PALMEIRAS == value) {
        report_missing_index((u32)g_009d1f64);
    }
    if (SPORT_CLUB_CORINTHIANS_PAULISTA == value) {
        report_missing_index((u32)g_009d1f44);
    }
    if (GREMIO_FOOT_BALL_PORTO_ALEGRE == value) {
        report_missing_index((u32)g_009d1f24);
    }
    if (CLUBE_DE_REGATAS_VASCO_DA_GAMA == value) {
        report_missing_index((u32)g_009d1f04);
    }
    if (COLO_COLO == value) {
        report_missing_index((u32)g_009d1ef8);
    }
    if (UNIV_DE_CHILE == value) {
        report_missing_index((u32)g_009d1ee8);
    }
    if (UNIV_CATOLICA == value) {
        report_missing_index((u32)g_009d1ed8);
    }
    if (NACIONAL_MONTEVIDEO == value) {
        report_missing_index((u32)g_009d1ec4);
    }
    if (OLIMPIA == value) {
        report_missing_index((u32)g_009d1ebc);
    }
    if (CERRO_PORTENO == value) {
        report_missing_index((u32)g_009d1eac);
    }
    if (PENAROL == value) {
        report_missing_index((u32)g_009d1ea4);
    }
    if (_1_FC_KAISERLAUTERN == value) {
        report_missing_index((u32)g_009d1e90);
    }
    if (_1_FC_KAISERLAUTERN_A == value) {
        report_missing_index((u32)g_009d1e78);
    }
    if (BAYER_04_LEVERKUSEN == value) {
        report_missing_index((u32)g_009d1e64);
    }
    if (BAYER_04_LEVERKUSEN_A == value) {
        report_missing_index((u32)g_009d1e4c);
    }
    if (BORUSSIA_DORTMUND == value) {
        report_missing_index((u32)g_009d1e38);
    }
    if (BORUSSIA_DORTMUND_A == value) {
        report_missing_index((u32)g_009d1e20);
    }
    if (FC_BAYERN_MUNCHEN == value) {
        report_missing_index((u32)g_009d1e0c);
    }
    if (FC_BAYERN_MUNCHEN_A == value) {
        report_missing_index((u32)g_009d1df4);
    }
    if (FC_ST_PAULI == value) {
        report_missing_index((u32)g_009d1de4);
    }
    if (FC_ST_PAULI_A == value) {
        report_missing_index((u32)g_009d1dd0);
    }
    if (HAMBURGER_SV_A == value) {
        report_missing_index((u32)g_009d1dbc);
    }
    if (HAMBURGER_SV == value) {
        report_missing_index((u32)g_009d1dac);
    }
    if (HERTHA_BSC_BERLIN == value) {
        report_missing_index((u32)g_009d1d98);
    }
    if (HERTHA_BSC_BERLIN_A == value) {
        report_missing_index((u32)g_009d1d80);
    }
    if (KARLSRUHER_SC == value) {
        report_missing_index((u32)g_009d1d70);
    }
    if (KARLSRUHER_SC_A == value) {
        report_missing_index((u32)g_009d1d5c);
    }
    if (SV_WERDER_BREMEN == value) {
        report_missing_index((u32)g_009d1d48);
    }
    if (SV_WERDER_BREMEN_A == value) {
        report_missing_index((u32)g_009d1d30);
    }
    if (TSV_MUNCHEN_1860 == value) {
        report_missing_index((u32)g_009d1d1c);
    }
    if (TSV_MUNCHEN_1860_A == value) {
        report_missing_index((u32)g_009d1d04);
    }
    if (TENNIS_BORUSSIA_BERLIN == value) {
        report_missing_index((u32)g_009d1cec);
    }
    if (TENNIS_BORUSSIA_BERLIN_A == value) {
        report_missing_index((u32)g_009d1cd0);
    }
    if (VFB_STUTTGART == value) {
        report_missing_index((u32)g_009d1cc0);
    }
    if (VFB_STUTTGART_A == value) {
        report_missing_index((u32)g_009d1cac);
    }
    if (VFL_BOCHUM == value) {
        report_missing_index((u32)g_009d1ca0);
    }
    if (VFL_BOCHUM_A == value) {
        report_missing_index((u32)g_009d1c90);
    }
    if (EINTRACHT_FRANKFURT == value) {
        report_missing_index((u32)g_009d1c7c);
    }
    if (EINTRACHT_FRANKFURT_A == value) {
        report_missing_index((u32)g_009d1c64);
    }
    if (FC_HANSA_ROSTOCK == value) {
        report_missing_index((u32)g_009d1c50);
    }
    if (FC_HANSA_ROSTOCK_A == value) {
        report_missing_index((u32)g_009d1c38);
    }
    if (FC_SCHALKE_04 == value) {
        report_missing_index((u32)g_009d1c28);
    }
    if (FC_SCHALKE_04_A == value) {
        report_missing_index((u32)g_009d1c14);
    }
    if (SG_WATTENSCHEID_09 == value) {
        report_missing_index((u32)g_009d1c00);
    }
    if (SG_WATTENSCHEID_09_A == value) {
        report_missing_index((u32)g_009d1be8);
    }
    if (SPORT_LISBOA_E_BENFICA == value) {
        report_missing_index((u32)g_009d1bd0);
    }
    if (SPORT_LISBOA_E_BENFICA_B == value) {
        report_missing_index((u32)g_009d1bb4);
    }
    if (SPORTING_CLUBE_DE_BRAGE == value) {
        report_missing_index((u32)g_009d1b9c);
    }
    if (SPORTING_CLUBE_DE_BRAGE_B == value) {
        report_missing_index((u32)g_009d1b80);
    }
    if (CLUBE_SPORT_MARITIMO == value) {
        report_missing_index((u32)g_009d1b68);
    }
    if (CLUBE_SPORT_MARITIMO_B == value) {
        report_missing_index((u32)g_009d1b50);
    }
    if (FUTEBOL_CLUBE_DO_PORTO == value) {
        report_missing_index((u32)g_009d1b38);
    }
    if (FUTEBOL_CLUBE_DO_PORTO_B == value) {
        report_missing_index((u32)g_009d1b1c);
    }
    if (S_D_EIBAR == value) {
        report_missing_index((u32)g_009d1b10);
    }
    if (AMURRIO_C_F == value) {
        report_missing_index((u32)g_009d1b00);
    }
    if (C_D_AURRERA_VITORIA == value) {
        report_missing_index((u32)g_009d1ae8);
    }
    if (BARAKALDO_C_F == value) {
        report_missing_index((u32)g_009d1ad8);
    }
    if (S_D_BEASAIN == value) {
        report_missing_index((u32)g_009d1ac8);
    }
    if (BERMEO_CLUB == value) {
        report_missing_index((u32)g_009d1abc);
    }
    if (GERNIKA_CLUB == value) {
        report_missing_index((u32)g_009d1aac);
    }
    if (S_D_LEMONA == value) {
        report_missing_index((u32)g_009d1aa0);
    }
    if (ELGOIBAR_C_D == value) {
        report_missing_index((u32)g_009d1a90);
    }
    if (HERNANI_C_D == value) {
        report_missing_index((u32)g_009d1a80);
    }
    if (ZALLA_U_C == value) {
        report_missing_index((u32)g_009d1a74);
    }
    if (CULTURAL_DURANGO == value) {
        report_missing_index((u32)g_009d1a60);
    }
    if (S_D_AMOREBIETA == value) {
        report_missing_index((u32)g_009d1a50);
    }
    if (ARENAS_GETXO_BILBAO == value) {
        report_missing_index((u32)g_009d1a3c);
    }
    if (AURRERA_ONDARROA_C_D == value) {
        report_missing_index((u32)g_009d1a24);
    }
    if (BASKONIA_C_D == value) {
        report_missing_index((u32)g_009d1a14);
    }
    if (S_D_EIBAR_B == value) {
        report_missing_index((u32)g_009d1a04);
    }
    if (SAN_PEDRO_U_D == value) {
        report_missing_index((u32)g_009d19f4);
    }
    if (SANTURTZI_C_D == value) {
        report_missing_index((u32)g_009d19e4);
    }
    if (SESTAO_RIVER_CLUB == value) {
        report_missing_index((u32)g_009d19d0);
    }
    if (TOLOSA_C_F == value) {
        report_missing_index((u32)g_009d19c4);
    }
    if (CORITIBA_FOOTBALL_CLUB == value) {
        report_missing_index((u32)g_009d19ac);
    }
    if (SANTOS_FUTEBOL_CLUBE == value) {
        report_missing_index((u32)g_009d1994);
    }
    if (SPORT_CLUB_DO_RECIFE == value) {
        report_missing_index((u32)g_009d197c);
    }
    if (ASSOCIACAO_PORTUGESA_DE_DESPORTOS == value) {
        report_missing_index((u32)g_009d1958);
    }
    if (CLUBE_ATLETICO_MINEIRO == value) {
        report_missing_index((u32)g_009d1940);
    }
    if (CLUBE_DE_REGATAS_VASCO_DA_GAMA == value) {
        report_missing_index((u32)g_009d1f04);
    }
    if (CLUBE_DE_REGATAS_FLAMENGO == value) {
        report_missing_index((u32)g_009d1924);
    }
    if (SPORT_CLUB_INTERNACIONAL == value) {
        report_missing_index((u32)g_009d1908);
    }
    if (ESPORTE_CLUBE_VITORIA == value) {
        report_missing_index((u32)g_009d18f0);
    }
    if (BOTAFOGO_FUTEBOL_CLUBE == value) {
        report_missing_index((u32)g_009d18d8);
    }
    if (CLUBE_ATLETICO_PARANAENSE == value) {
        report_missing_index((u32)g_009d18bc);
    }
    if (ASSOCIACAO_ATLETICA_PONTE_PRETA == value) {
        report_missing_index((u32)g_009d189c);
    }
    if (ESPORTE_CLUBE_JUVENTUDE == value) {
        report_missing_index((u32)g_009d1884);
    }
    if (GUARANI_FUTEBOL_CLUBE == value) {
        report_missing_index((u32)g_009d186c);
    }
    if (PARANA_CLUBE == value) {
        report_missing_index((u32)g_009d185c);
    }
    if (CHICAGO_FIRE == value) {
        report_missing_index((u32)g_009d184c);
    }
    if (MIAMI_FUSION_FC == value) {
        report_missing_index((u32)g_009d183c);
    }
    if (WASHINGTON_DC_UNITED == value) {
        report_missing_index((u32)g_009d1824);
    }
    if (TAMPA_BAY_MUTINY == value) {
        report_missing_index((u32)g_009d1810);
    }
    if (SAN_JOSE_CLASH == value) {
        report_missing_index((u32)g_009d1800);
    }
    if (NEW_ENGLAND_REVOLUTION == value) {
        report_missing_index((u32)g_009d17e8);
    }
    if (NY_NJ_METROSTARS == value) {
        report_missing_index((u32)g_009d17d4);
    }
    if (LOS_ANGELES_GALAXY == value) {
        report_missing_index((u32)g_009d17c0);
    }
    if (KANSAS_CITY_WIZARDS == value) {
        report_missing_index((u32)g_009d17ac);
    }
    if (DALLAS_BURN == value) {
        report_missing_index((u32)g_009d17a0);
    }
    if (COLUMBUS_CREW == value) {
        report_missing_index((u32)g_009d1790);
    }
    if (COLORADO_RAPIDS == value) {
        report_missing_index((u32)g_009d1780);
    }
    if (ALBACETE_BALOMPIE == value) {
        report_missing_index((u32)g_009d176c);
    }
    if (ALBACETE_BALOMPIE_B == value) {
        report_missing_index((u32)g_009d1758);
    }
    if (C_D_BADAJOZ == value) {
        report_missing_index((u32)g_009d1748);
    }
    if (C_D_BADAJOZ_B == value) {
        report_missing_index((u32)g_009d1738);
    }
    if (C_D_LEGANES == value) {
        report_missing_index((u32)g_009d1728);
    }
    if (C_D_LEGANES_B == value) {
        report_missing_index((u32)g_009d1718);
    }
    if (C_D_TENERIFE == value) {
        report_missing_index((u32)g_009d1708);
    }
    if (C_D_TENERIFE_B == value) {
        report_missing_index((u32)g_009d16f8);
    }
    if (DEPORTIVO_ALAVES_B == value) {
        report_missing_index((u32)g_009d16e4);
    }
    if (EXTREMADURA_C_F == value) {
        report_missing_index((u32)g_009d16d0);
    }
    if (EXTREMADURA_C_F_B == value) {
        report_missing_index((u32)g_009d16bc);
    }
    if (RACING_CLUB_DE_SANTANDER == value) {
        report_missing_index((u32)g_009d16a0);
    }
    if (RACING_CLUB_DE_SANTANDER_B == value) {
        report_missing_index((u32)g_009d1684);
    }
    if (RAYO_VALLECANO_DE_MADRID == value) {
        report_missing_index((u32)g_009d1668);
    }
    if (RAYO_VALLECANO_DE_MADRID_B == value) {
        report_missing_index((u32)g_009d164c);
    }
    if (REAL_MURCIA_C_F == value) {
        report_missing_index((u32)g_009d1638);
    }
    if (REAL_MURCIA_C_F_B == value) {
        report_missing_index((u32)g_009d1624);
    }
    if (REAL_SPORTING_DE_GIJON == value) {
        report_missing_index((u32)g_009d160c);
    }
    if (REAL_SPORTING_DE_GIJON_B == value) {
        report_missing_index((u32)g_009d15f0);
    }
    if (REAL_ZARAGOZA == value) {
        report_missing_index((u32)g_009d15e0);
    }
    if (REAL_ZARAGOZA_B == value) {
        report_missing_index((u32)g_009d15d0);
    }
    if (S_D_COMPOSTELA == value) {
        report_missing_index((u32)g_009d15c0);
    }
    if (S_D_COMPOSTELA_B == value) {
        report_missing_index((u32)g_009d15ac);
    }
    if (U_D_LAS_PALMAS == value) {
        report_missing_index((u32)g_009d159c);
    }
    if (U_D_LAS_PALMAS_B == value) {
        report_missing_index((u32)g_009d1588);
    }
    if (U_D_SALAMANCA == value) {
        report_missing_index((u32)g_009d1578);
    }
    if (U_D_SALAMANCA_B == value) {
        report_missing_index((u32)g_009d1564);
    }
    if (GALATASARAY == value) {
        report_missing_index((u32)g_009d1558);
    }
    if (BESIKTAS == value) {
        report_missing_index((u32)g_009d154c);
    }
    if (FENERBAHCE == value) {
        report_missing_index((u32)g_009d1540);
    }
    if (GENERAL_PAZ_JUNIORS_DE_CORDOBA == value) {
        report_missing_index((u32)g_009d1520);
    }
    if (SWANSEA_CITY == value) {
        report_missing_index((u32)g_009d1510);
    }
    if (CARDIFF_CITY == value) {
        report_missing_index((u32)g_009d1500);
    }
    if (MERTHYR_TYDFIL == value) {
        report_missing_index((u32)g_009d14f0);
    }
    if (WREXHAM == value) {
        report_missing_index((u32)g_009d14e8);
    }
    if (SPORTING_CLUBE_DE_PORTUGAL == value) {
        report_missing_index((u32)g_009d14cc);
    }
    if (SPORTING_CLUBE_DE_PORTUGAL_B == value) {
        report_missing_index((u32)g_009d14ac);
    }
    if (ARMINIA_BIELEFELD == value) {
        report_missing_index((u32)g_009d1498);
    }
    if (ARMINIA_BIELEFELD_AMATEURE == value) {
        report_missing_index((u32)g_009d147c);
    }
    if (FC_ENERGIE_COTTBUS == value) {
        report_missing_index((u32)g_009d1468);
    }
    if (FC_ENERGIE_COTTBUS_AMATEURE == value) {
        report_missing_index((u32)g_009d144c);
    }
    if (MSV_DUISBURG == value) {
        report_missing_index((u32)g_009d143c);
    }
    if (MSV_DUISBURG_AMATEURE == value) {
        report_missing_index((u32)g_009d1424);
    }
    if (HANNOVER_96 == value) {
        report_missing_index((u32)g_009d1418);
    }
    if (HANNOVER_96_AMATEURE == value) {
        report_missing_index((u32)g_009d1400);
    }
    if (_1_FC_KOLN == value) {
        report_missing_index((u32)g_009d13f4);
    }
    if (_1_FC_KOLN_AMATEURE == value) {
        report_missing_index((u32)g_009d13e0);
    }
    if (BORUSSIA_M_GLADBACH == value) {
        report_missing_index((u32)g_009d13cc);
    }
    if (BOR_M_GLADBACH_AMATEURE == value) {
        report_missing_index((u32)g_009d13b0);
    }
    if (_1_FC_NURNBERG == value) {
        report_missing_index((u32)g_009d13a0);
    }
    if (_1_FC_NURNBERG_AMATEURE == value) {
        report_missing_index((u32)g_009d1388);
    }
    if (ROT_WEISS_OBERHAUSEN == value) {
        report_missing_index((u32)g_009d1370);
    }
    if (RW_OBERHAUSEN_AMATEURE == value) {
        report_missing_index((u32)g_009d1358);
    }
    if (SC_FREIBURG == value) {
        report_missing_index((u32)g_009d134c);
    }
    if (SC_FREIBURG_AMATEURE == value) {
        report_missing_index((u32)g_009d1334);
    }
    if (_1_FC_SAARBRUCKEN == value) {
        report_missing_index((u32)g_009d1320);
    }
    if (_1_FC_SAARBRUCKEN_AMATEURE == value) {
        report_missing_index((u32)g_009d1304);
    }
    if (SSV_ULM_1846 == value) {
        report_missing_index((u32)g_009d12f4);
    }
    if (SSV_ULM_1846_AMATEURE == value) {
        report_missing_index((u32)g_009d12dc);
    }
    if (SPVGG_UNTERHACHING == value) {
        report_missing_index((u32)g_009d12c8);
    }
    if (SPVGG_UNTERHACHING_AMATEURE == value) {
        report_missing_index((u32)g_009d12ac);
    }
    if (VFB_LEIPZIG == value) {
        report_missing_index((u32)g_009d12a0);
    }
    if (VFB_LEIPZIG_AMATEURE == value) {
        report_missing_index((u32)g_009d1288);
    }
    if (VFL_WOLFSBURG == value) {
        report_missing_index((u32)g_009d1278);
    }
    if (VFL_WOLFSBURG_AMATEURE == value) {
        report_missing_index((u32)g_009d1260);
    }
    if (C_D_CASTELLON == value) {
        report_missing_index((u32)g_009d1250);
    }
    if (C_D_CASTELLON_B == value) {
        report_missing_index((u32)g_009d123c);
    }
    if (C_D_BADAJOZ_2 == value) {
        report_missing_index((u32)g_009d1230);
    }
    if (C_D_BADAJOZ_B_2 == value) {
        report_missing_index((u32)g_009d1220);
    }
    if (C_D_LOGRONES_2 == value) {
        report_missing_index((u32)g_009d1210);
    }
    if (C_D_LOGRONES_B_2 == value) {
        report_missing_index((u32)g_009d1200);
    }
    if (C_D_OURENSE == value) {
        report_missing_index((u32)g_009d11f4);
    }
    if (C_D_OURENSE_B == value) {
        report_missing_index((u32)g_009d11e4);
    }
    if (CORDOBA_C_F == value) {
        report_missing_index((u32)g_009d11d4);
    }
    if (CORDOBA_C_F_B == value) {
        report_missing_index((u32)g_009d11c4);
    }
    if (CULTURAL_LEONESA == value) {
        report_missing_index((u32)g_009d11b0);
    }
    if (CULTURAL_LEONESA_B == value) {
        report_missing_index((u32)g_009d119c);
    }
    if (ELCHE_C_F == value) {
        report_missing_index((u32)g_009d1190);
    }
    if (ELCHE_C_F_B == value) {
        report_missing_index((u32)g_009d1180);
    }
    if (LEVANTE_U_D == value) {
        report_missing_index((u32)g_009d1170);
    }
    if (LEVANTE_U_D_B == value) {
        report_missing_index((u32)g_009d1160);
    }
    if (REAL_UNION_DE_IRUN == value) {
        report_missing_index((u32)g_009d114c);
    }
    if (REAL_UNION_DE_IRUN_B == value) {
        report_missing_index((u32)g_009d1134);
    }
    if (RECREATIVO_DE_HUELVA == value) {
        report_missing_index((u32)g_009d111c);
    }
    if (RECREATIVO_DE_HUELVA_B == value) {
        report_missing_index((u32)g_009d1104);
    }
    if (FORTUNA_DUSSELDORF == value) {
        report_missing_index((u32)g_009d10f0);
    }
    if (FORTUNA_DUSSELDORF_II == value) {
        report_missing_index((u32)g_009d10d8);
    }
    if (SG_HOECHST == value) {
        report_missing_index((u32)g_009d10cc);
    }
    if (SG_HOECHST_II == value) {
        report_missing_index((u32)g_009d10bc);
    }
    if (FSV_MAINZ_05 == value) {
        report_missing_index((u32)g_009d10ac);
    }
    if (FSV_MAINZ_05_II == value) {
        report_missing_index((u32)g_009d109c);
    }
    if (STUTTGARTER_KICKERS == value) {
        report_missing_index((u32)g_009d1088);
    }
    if (STUTTGARTER_KICKERS_II == value) {
        report_missing_index((u32)g_009d1070);
    }
    return 1;
}

// key_nation.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00667090 exact
extern "C" s32 *memset(s32 *, s32, u32);

void KeyNation::set_window_limits(s32 club, SquadLimits *limits)
{
    memset((s32 *)limits, -1, 42);
    limits->field_2 = 3;
}

// fn_006670b0 exact
extern "C" void __stdcall fn_009463af(s32, s32, s32, s32, s32);
void do_nothing();  // fn_005a53c0

void create_nation_season_table()
{
    fn_009463af((u32)nation_season_table, 72, 35, (u32)init_nation_season_entry, (u32)do_nothing);
    at_exit((u32)destroy_nation_season_table);
}

// fn_006670e0 exact
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void do_nothing();  // fn_005a53c0

void destroy_nation_season_table()
{
    fn_009462bb((u32)nation_season_table, 72, 35, (u32)do_nothing);
}

// fn_00667100 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
#pragma pack(push, 1)
struct fn_00667100 { u8 gap_0[0x2a]; Date m_2a; u8 gap_32[0x7]; Date m_39; fn_00667100(); };
#pragma pack(pop)

fn_00667100::fn_00667100()
{
    u32 self = (u32)this;
}

// fn_00667150 plays
extern "C" s32 *memset(s32 *, s32, u32);
void before() {}

u32 set_up_nation_seasons()
{
    s16 values[4];
    Nation *nation;
    Nation *nation_2;
    Nation *nation_3;
    Nation *nation_4;
    Nation *nation_5;
    Nation *nation_6;
    Nation *nation_7;
    Nation *nation_8;
    Nation *nation_9;
    Competition *competitions_2;
    Competition *competitions_3;
    Nation *nation_10;
    Nation *nation_11;
    Nation *nation_12;
    Nation *nation_13;
    Nation *nation_14;
    Continent *continent;
    if (nations == 0) {
        REPORT_ERROR(key_nation_source, 54);
        return 0;
    }
    memset((s32 *)nation_season_table, 0, 2520);
    values[0] = game_year;
    s16 value = values[0];
    *(s32 *)nation_slot_continents = 0;
    *(s32 *)nation_slot_handlers = (u32)create_world_cup_comps;
    nation_season_start_dates.copy_date((Date *)(u32)&Date(1, 6, value, -1));
    s16 o_frame_350__own = game_year;
    nation_season_end_dates.copy_date((Date *)(u32)&Date(1, 6, o_frame_350__own, -1));
    s16 o_frame_358__own = game_year;
    s32 o_frame_358__own_2 = o_frame_358__own;
    *(s32 *)nation_season_active_flags = 1;
    g_00b63da8 = 0;
    g_00b63dac = 0;
    g_00b63db0 = (u32)create_other_international_comps;
    g_00b63dd2.copy_date((Date *)(u32)&Date(1, 6, o_frame_358__own_2, -1));
    s16 o_frame_360__own = game_year;
    g_00b63de1.copy_date((Date *)(u32)&Date(1, 6, o_frame_360__own, -1));
    s16 o_frame_368__own = game_year;
    s32 o_frame_368__own_2 = o_frame_368__own;
    g_00b63dbf = 1;
    *(s32 *)g_00b63df0 = 0;
    g_00b63df4 = 0;
    g_00b63df8 = (u32)create_world_club_comps;
    g_00b63e1a.copy_date((Date *)(u32)&Date(23, 5, o_frame_368__own_2, -1));
    s16 o_frame_370__own = game_year;
    g_00b63e29.copy_date((Date *)(u32)&Date(20, 4, o_frame_370__own, -1));
    g_00b63e07 = 1;
    g_00b63e05 = *(s16 *)(u32)&Date(21, 5, 2001, -1);
    s32 continent_offset = EUROPE * 33;
    *(s32 *)g_00b63e38 = 0;
    g_00b63e40 = (u32)create_european_club_comps;
    s32 continent_3 = (s32)continents + continent_offset * 6;
    s16 o_frame_378__own = game_year;
    s32 o_frame_378__own_2 = o_frame_378__own;
    g_00b63e3c = continent_3;
    g_00b63e62.copy_date((Date *)(u32)&Date(23, 5, o_frame_378__own_2, -1));
    s16 o_frame_380__own = game_year;
    g_00b63e71.copy_date((Date *)(u32)&Date(20, 4, o_frame_380__own, -1));
    g_00b63e4f = 1;
    g_00b63e4d = *(s16 *)(u32)&Date(21, 5, 2001, -1);
    g_00b63e80 = 0;
    g_00b63e88 = (u32)create_north_american_club_comps;
    g_00b63e56 = &competitions[EUROPEAN_CHAMPIONS_CUP];
    continent = &continents[NORTH_AMERICA];
    s16 o_frame_388__own = game_year;
    s32 o_frame_388__own_2 = o_frame_388__own;
    g_00b63e84 = continent;
    g_00b63eaa.copy_date((Date *)(u32)&Date(1, 6, o_frame_388__own_2, -1));
    s16 o_frame_390__own = game_year;
    g_00b63eb9.copy_date((Date *)(u32)&Date(1, 6, o_frame_390__own, -1));
    g_00b63e97 = 1;
    g_00b63e95 = *(s16 *)(u32)&Date(21, 1, 2001, -1);
    s32 competition_id = CONCACAF_CHAMPIONS_CUP;
    g_00b63ec8 = 0;
    s32 value_5 = competition_id * 3;
    g_00b63ed0 = (u32)create_south_american_club_comps;
    s32 continent_offset_2 = SOUTH_AMERICA * 33;
    g_00b63e9e = value_5 * 36 + (s32)competitions - competition_id;
    s32 continent_4 = (s32)continents + continent_offset_2 * 6;
    s16 o_frame_398__own = game_year;
    s32 o_frame_398__own_2 = o_frame_398__own;
    g_00b63ecc = continent_4;
    g_00b63ef2.copy_date((Date *)(u32)&Date(1, 6, o_frame_398__own_2, -1));
    s16 o_frame_3a0__own = game_year;
    g_00b63f01.copy_date((Date *)(u32)&Date(1, 6, o_frame_3a0__own, -1));
    g_00b63edf = 1;
    s16 value_8 = *(s16 *)(u32)&Date(21, 11, 2001, -1);
    g_00b63f10 = 0;
    g_00b63edd = value_8;
    g_00b63f18 = (u32)create_asian_club_comps;
    g_00b63ee6 = &competitions[SOUTH_AMERICAN_COPA_LIBERTADORES];
    g_00b63f14 = &continents[ASIA];
    s16 o_frame_3a8__own = game_year;
    g_00b63f3a.copy_date((Date *)(u32)&Date(1, 6, o_frame_3a8__own, -1));
    s16 o_frame_3b0__own = game_year;
    g_00b63f49.copy_date((Date *)(u32)&Date(1, 6, o_frame_3b0__own, -1));
    g_00b63f27 = 1;
    g_00b63f25 = *(s16 *)(u32)&Date(21, 1, 2001, -1);
    s32 continent_offset_3 = OCEANIA * 33;
    g_00b63f58 = 0;
    g_00b63f60 = (u32)create_oceanian_club_comps;
    s32 continent_2 = (s32)continents + continent_offset_3 * 6;
    s16 o_frame_3b8__own = game_year;
    s32 o_frame_3b8__own_2 = o_frame_3b8__own;
    g_00b63f5c = continent_2;
    g_00b63f82.copy_date((Date *)(u32)&Date(1, 6, o_frame_3b8__own_2, -1));
    s16 o_frame_3c0__own = game_year;
    g_00b63f91.copy_date((Date *)(u32)&Date(1, 6, o_frame_3c0__own, -1));
    g_00b63f6f = 1;
    g_00b63f6d = *(s16 *)(u32)&Date(21, 6, 2001, -1);
    g_00b63fa4 = 0;
    g_00b63fa8 = (u32)create_argentine_comps;
    nation_14 = &nations[ARGENTINA];
    s16 o_frame_3c8__own = game_year;
    s32 o_frame_3c8__own_2 = o_frame_3c8__own;
    g_00b63fa0 = nation_14;
    g_00b63fca.copy_date((Date *)(u32)&Date(9, 7, o_frame_3c8__own_2, -1));
    s16 o_frame_3d0__own = game_year;
    g_00b63fd9.copy_date((Date *)(u32)&Date(19, 6, o_frame_3d0__own, -1));
    g_00b63fb7 = 1;
    g_00b63fb5 = *(s16 *)(u32)&Date(1, 7, 2001, -1);
    g_00b63fec = 0;
    g_00b63ff0 = (u32)create_australian_comps;
    nation_13 = &nations[AUSTRALIA];
    s16 o_frame_3d8__own = game_year;
    s32 o_frame_3d8__own_2 = o_frame_3d8__own;
    g_00b63fe8 = nation_13;
    g_00b64012.copy_date((Date *)(u32)&Date(2, 9, o_frame_3d8__own_2, -1));
    s16 o_frame_3e0__own = game_year;
    g_00b64021.copy_date((Date *)(u32)&Date(10, 5, o_frame_3e0__own, -1));
    g_00b63fff = 1;
    g_00b63ffd = *(s16 *)(u32)&Date(1, 7, 2001, -1);
    g_00b64034 = 0;
    g_00b64038 = (u32)create_belgian_comps;
    nation_12 = &nations[BELGIUM];
    s16 o_frame_3e8__own = game_year;
    s32 o_frame_3e8__own_2 = o_frame_3e8__own;
    g_00b64030 = nation_12;
    g_00b6405a.copy_date((Date *)(u32)&Date(7, 7, o_frame_3e8__own_2, 5));
    s16 o_frame_3f0__own = game_year;
    g_00b64069.copy_date((Date *)(u32)&Date(1, 5, o_frame_3f0__own, -1));
    g_00b64047 = 1;
    g_00b64045 = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    g_00b6407c = 0;
    g_00b64080 = (u32)create_norwegian_comps;
    g_00b6404e = &competitions[BELGIAN_CUP];
    nation_11 = &nations[BRAZIL];
    s16 o_frame_3f8__own = game_year;
    s16 value_11 = o_frame_3f8__own + 1;
    g_00b64078 = nation_11;
    g_00b640a2.copy_date((Date *)(u32)&Date(18, 0, value_11, -1));
    s16 o_frame_400__own = game_year;
    g_00b640b1.copy_date((Date *)(u32)&Date(14, 11, (s16)(o_frame_400__own + 1), -1));
    g_00b6408f = 0;
    g_00b6408d = *(s16 *)(u32)&Date(1, 0, 2001, -1);
    s32 nation_id = CROATIA;
    s32 value_13 = nation_id * 9;
    g_00b64096 = &competitions[BRAZILIAN_CUP];
    s32 nation_offset = value_13 * 16 + nation_id;
    g_00b640c4 = 0;
    s32 nation_15 = (s32)nations + nation_offset * 2;
    s16 o_frame_408__own = game_year;
    s32 o_frame_408__own_2 = o_frame_408__own;
    g_00b640c0 = nation_15;
    g_00b640c8 = (u32)create_croatian_comps;
    g_00b640ea.copy_date((Date *)(u32)&Date(24, 6, o_frame_408__own_2, 5));
    s16 o_frame_410__own = game_year;
    g_00b640f9.copy_date((Date *)(u32)&Date(28, 4, o_frame_410__own, -1));
    g_00b640d7 = 1;
    g_00b640d5 = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    g_00b6410c = 0;
    g_00b64110 = (u32)create_croatian_comps_setup;
    g_00b640de = &competitions[CROATIAN_CUP];
    nation_10 = &nations[DENMARK];
    s16 o_frame_418__own = game_year;
    s32 o_frame_418__own_2 = o_frame_418__own;
    g_00b64108 = nation_10;
    g_00b64132.copy_date((Date *)(u32)&Date(27, 6, o_frame_418__own_2, 6));
    s16 o_frame_420__own = game_year;
    g_00b64141.copy_date((Date *)(u32)&Date(14, 5, o_frame_420__own, -1));
    g_00b6411f = 1;
    g_00b6411d = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    s32 competition_id_2 = DANISH_CUP;
    g_00b64154 = 0;
    s32 value_17 = competition_id_2 * 3;
    g_00b64158 = (u32)create_english_comps;
    s32 nation_id_2 = ENGLAND;
    s32 value_19 = nation_id_2 * 9;
    g_00b64126 = value_17 * 36 + (s32)competitions - competition_id_2;
    s32 nation_16 = (s32)nations + value_19 * 32 + nation_id_2 * 2;
    s16 o_frame_428__own = game_year;
    s32 o_frame_428__own_2 = o_frame_428__own;
    g_00b64150 = nation_16;
    g_00b6417a.copy_date((Date *)(u32)&Date(10, 7, o_frame_428__own_2, 5));
    s16 o_frame_430__own = game_year;
    g_00b64189.copy_date((Date *)(u32)&Date(31, 4, o_frame_430__own, -1));
    g_00b64167 = 1;
    Date o_frame_1f0(20, 5, 2001, -1);
    s32 o_frame_1f0_2 = (u32)&o_frame_1f0;
    competitions_3 = competitions;
    g_00b64165 = *(s16 *)o_frame_1f0_2;
    s32 competition_id_3 = ENGLISH_FA_CUP;
    g_00b6419c = 0;
    s32 value_23 = competition_id_3 * 3;
    g_00b641a0 = (u32)create_finnish_comps;
    g_00b6416e = value_23 * 36 + (s32)competitions_3 - competition_id_3;
    s32 nation_id_3 = FINLAND;
    s32 value_25 = nation_id_3 * 9;
    g_00b64172 = &competitions_3[ENGLISH_LEAGUE_CUP];
    s32 nation_17 = (s32)nations + value_25 * 32 + nation_id_3 * 2;
    s16 o_frame_438__own = game_year;
    s16 value_27 = o_frame_438__own + 1;
    g_00b64198 = nation_17;
    g_00b641c2.copy_date((Date *)(u32)&Date(29, 3, value_27, 5));
    s16 o_frame_440__own = game_year;
    g_00b641d1.copy_date((Date *)(u32)&Date(12, 10, (s16)(o_frame_440__own + 1), -1));
    g_00b641af = 0;
    g_00b641ad = *(s16 *)(u32)&Date(27, 11, 2001, -1);
    s32 nation_id_4 = FRANCE;
    g_00b641b6 = &competitions[FINNISH_CUP];
    s32 value_29 = nation_id_4 * 9;
    g_00b641ba = 0;
    s32 nation_offset_2 = value_29 * 16 + nation_id_4;
    g_00b641e4 = 0;
    g_00b641e8 = (u32)create_french_comps;
    s32 nation_18 = (s32)nations + nation_offset_2 * 2;
    s16 o_frame_448__own = game_year;
    s32 o_frame_448__own_2 = o_frame_448__own;
    g_00b641e0 = nation_18;
    g_00b6420a.copy_date((Date *)(u32)&Date(9, 7, o_frame_448__own_2, 5));
    s16 o_frame_450__own = game_year;
    g_00b64219.copy_date((Date *)(u32)&Date(24, 4, o_frame_450__own, -1));
    g_00b641f7 = 1;
    Date o_frame_1c0(20, 5, 2001, -1);
    s32 o_frame_1c0_2 = (u32)&o_frame_1c0;
    competitions_2 = competitions;
    g_00b641f5 = *(s16 *)o_frame_1c0_2;
    g_00b6422c = 0;
    g_00b64230 = (u32)create_german_comps;
    g_00b641fe = &competitions_2[FRENCH_CUP];
    s32 nation_id_5 = GERMANY;
    s32 value_34 = nation_id_5 * 9;
    g_00b64202 = &competitions_2[FRENCH_LEAGUE_CUP];
    g_00b64228 = (s32)nations + value_34 * 32 + nation_id_5 * 2;
    s16 o_frame_458__own = game_year;
    g_00b64252.copy_date((Date *)(u32)&Date(29, 6, o_frame_458__own, 5));
    s16 o_frame_460__own = game_year;
    g_00b64261.copy_date((Date *)(u32)&Date(26, 4, o_frame_460__own, -1));
    g_00b6423f = 1;
    g_00b6423d = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    g_00b64274 = 0;
    g_00b64278 = (u32)create_croatian_comps_2;
    g_00b64246 = &competitions[GERMAN_CUP];
    nation_9 = &nations[GREECE];
    s16 o_frame_468__own = game_year;
    s32 o_frame_468__own_2 = o_frame_468__own;
    g_00b64270 = nation_9;
    g_00b6429a.copy_date((Date *)(u32)&Date(15, 7, o_frame_468__own_2, 5));
    s16 o_frame_470__own = game_year;
    g_00b642a9.copy_date((Date *)(u32)&Date(21, 4, o_frame_470__own, -1));
    g_00b64287 = 1;
    g_00b64285 = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    s32 competition_id_4 = GREEK_CUP;
    g_00b642bc = 0;
    s32 value_36 = competition_id_4 * 3;
    g_00b642c0 = (u32)create_croatian_comps_3;
    s32 nation_id_6 = HOLLAND;
    s32 value_38 = nation_id_6 * 9;
    g_00b6428e = value_36 * 36 + (s32)competitions - competition_id_4;
    s32 nation_19 = (s32)nations + value_38 * 32 + nation_id_6 * 2;
    s16 o_frame_478__own = game_year;
    s32 o_frame_478__own_2 = o_frame_478__own;
    g_00b642b8 = nation_19;
    g_00b642e2.copy_date((Date *)(u32)&Date(16, 7, o_frame_478__own_2, 5));
    s16 o_frame_480__own = game_year;
    g_00b642f1.copy_date((Date *)(u32)&Date(7, 5, o_frame_480__own, -1));
    g_00b642cf = 1;
    g_00b642cd = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    g_00b64304 = 0;
    g_00b64308 = (u32)create_irish_comps;
    g_00b642d6 = &competitions[DUTCH_AMSTEL_CUP];
    nation_8 = &nations[REPUBLIC_OF_IRELAND];
    s16 o_frame_488__own = game_year;
    s32 o_frame_488__own_2 = o_frame_488__own;
    g_00b64300 = nation_8;
    g_00b6432a.copy_date((Date *)(u32)&Date(1, 7, o_frame_488__own_2, 6));
    s16 o_frame_490__own = game_year;
    g_00b64339.copy_date((Date *)(u32)&Date(20, 4, o_frame_490__own, 6));
    g_00b64317 = 1;
    g_00b64315 = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    g_00b6434c = 0;
    g_00b64350 = (u32)create_italian_comps;
    s32 nation_id_7 = ITALY;
    s32 value_41 = nation_id_7 * 9;
    g_00b6431e = &competitions[IRISH_SENIOR_CHALLENGE_CUP];
    s32 nation_20 = (s32)nations + value_41 * 32 + nation_id_7 * 2;
    s16 o_frame_498__own = game_year;
    s32 o_frame_498__own_2 = o_frame_498__own;
    g_00b64348 = nation_20;
    g_00b64372.copy_date((Date *)(u32)&Date(25, 7, o_frame_498__own_2, 6));
    s16 o_frame_4a0__own = game_year;
    g_00b64381.copy_date((Date *)(u32)&Date(8, 5, o_frame_4a0__own, -1));
    g_00b6435f = 1;
    g_00b6435d = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    g_00b64394 = 0;
    g_00b64398 = (u32)create_japanese_comps;
    g_00b64366 = &competitions[ITALIAN_CUP];
    nation_7 = &nations[JAPAN];
    s16 o_frame_4a8__own = game_year;
    s16 value_43 = o_frame_4a8__own + 1;
    g_00b64390 = nation_7;
    g_00b643ba.copy_date((Date *)(u32)&Date(6, 2, value_43, 5));
    s16 o_frame_4b0__own = game_year;
    g_00b643c9.copy_date((Date *)(u32)&Date(28, 10, o_frame_4b0__own, -1));
    g_00b643a7 = 0;
    g_00b643a5 = *(s16 *)(u32)&Date(25, 0, 2001, -1);
    s32 nation_id_8 = NORTHERN_IRELAND;
    g_00b643dc = 0;
    s32 value_45 = nation_id_8 * 9;
    g_00b643e0 = (u32)create_northern_irish_comps;
    s32 nation_21 = (s32)nations + value_45 * 32 + nation_id_8 * 2;
    s16 o_frame_4b8__own = game_year;
    s32 o_frame_4b8__own_2 = o_frame_4b8__own;
    g_00b643d8 = nation_21;
    g_00b64402.copy_date((Date *)(u32)&Date(12, 7, o_frame_4b8__own_2, 5));
    s16 o_frame_4c0__own = game_year;
    g_00b64411.copy_date((Date *)(u32)&Date(8, 4, o_frame_4c0__own, -1));
    g_00b643ef = 1;
    g_00b643ed = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    g_00b643f6 = &competitions[NORTHERN_IRISH_CUP];
    s32 nation_offset_3 = NORWAY * 145;
    g_00b64424 = 0;
    s32 nation_22 = (s32)nations + nation_offset_3 * 2;
    s16 o_frame_4c8__own = game_year;
    s16 value_49 = o_frame_4c8__own + 1;
    g_00b64420 = nation_22;
    g_00b64428 = (u32)create_finnish_comps_setup;
    g_00b6444a.copy_date((Date *)(u32)&Date(12, 3, value_49, 6));
    s16 o_frame_4d0__own = game_year;
    g_00b64459.copy_date((Date *)(u32)&Date(31, 9, (s16)(o_frame_4d0__own + 1), -1));
    g_00b64437 = 0;
    g_00b64435 = *(s16 *)(u32)&Date(27, 10, 2001, -1);
    g_00b6446c = 0;
    g_00b64470 = (u32)create_polish_comps;
    g_00b6443e = &competitions[NORWEGIAN_CUP];
    nation_6 = &nations[POLAND];
    s16 o_frame_4d8__own = game_year;
    s32 o_frame_4d8__own_2 = o_frame_4d8__own;
    g_00b64468 = nation_6;
    g_00b64492.copy_date((Date *)(u32)&Date(17, 6, o_frame_4d8__own_2, 5));
    s16 o_frame_4e0__own = game_year;
    g_00b644a1.copy_date((Date *)(u32)&Date(5, 5, o_frame_4e0__own, -1));
    g_00b6447f = 1;
    g_00b6447d = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    s32 competition_id_5 = POLISH_FA_CUP;
    g_00b644b4 = 0;
    s32 value_51 = competition_id_5 * 3;
    g_00b644b8 = (u32)create_portuguese_comps;
    s32 nation_id_9 = PORTUGAL;
    s32 value_53 = nation_id_9 * 9;
    g_00b64486 = value_51 * 36 + (s32)competitions - competition_id_5;
    s32 nation_23 = (s32)nations + value_53 * 32 + nation_id_9 * 2;
    s16 o_frame_4e8__own = game_year;
    s32 o_frame_4e8__own_2 = o_frame_4e8__own;
    g_00b644b0 = nation_23;
    g_00b644da.copy_date((Date *)(u32)&Date(25, 7, o_frame_4e8__own_2, 6));
    s16 o_frame_4f0__own = game_year;
    g_00b644e9.copy_date((Date *)(u32)&Date(8, 5, o_frame_4f0__own, -1));
    g_00b644c7 = 1;
    g_00b644c5 = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    g_00b644fc = 0;
    g_00b64500 = (u32)create_russian_comps;
    g_00b644ce = &competitions[PORTUGUESE_CUP];
    nation_5 = &nations[RUSSIA];
    s16 o_frame_4f8__own = game_year;
    s16 value_55 = o_frame_4f8__own + 1;
    g_00b644f8 = nation_5;
    g_00b64522.copy_date((Date *)(u32)&Date(25, 2, value_55, 5));
    s16 o_frame_500__own = game_year;
    g_00b64531.copy_date((Date *)(u32)&Date(12, 10, (s16)(o_frame_500__own + 1), 6));
    g_00b6450f = 0;
    g_00b6450d = *(s16 *)(u32)&Date(27, 11, 2001, -1);
    g_00b64516 = &competitions[RUSSIAN_CUP];
    s32 nation_offset_4 = SCOTLAND * 145;
    g_00b64544 = 0;
    g_00b64548 = (u32)create_scottish_comps;
    s32 nation_24 = (s32)nations + nation_offset_4 * 2;
    s16 o_frame_508__own = game_year;
    s32 o_frame_508__own_2 = o_frame_508__own;
    g_00b64540 = nation_24;
    g_00b6456a.copy_date((Date *)(u32)&Date(2, 7, o_frame_508__own_2, 5));
    s16 o_frame_510__own = game_year;
    g_00b64579.copy_date((Date *)(u32)&Date(24, 4, o_frame_510__own, -1));
    g_00b64557 = 1;
    g_00b64555 = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    g_00b6458c = 0;
    g_00b64590 = (u32)create_south_korean_comps;
    g_00b6455e = &competitions[SCOTTISH_CUP];
    nation_4 = &nations[SOUTH_KOREA];
    s16 o_frame_518__own = game_year;
    s16 value_58 = o_frame_518__own + 1;
    g_00b64588 = nation_4;
    g_00b645b2.copy_date((Date *)(u32)&Date(25, 2, value_58, 6));
    s16 o_frame_520__own = game_year;
    g_00b645c1.copy_date((Date *)(u32)&Date(25, 10, (s16)(o_frame_520__own + 1), -1));
    g_00b6459f = 0;
    g_00b6459d = *(s16 *)(u32)&Date(20, 0, 2001, -1);
    s32 competition_id_6 = SOUTH_KOREA_FA_CUP;
    g_00b645d4 = 0;
    s32 value_60 = competition_id_6 * 3;
    g_00b645d8 = (u32)create_spanish_comps;
    s32 nation_id_10 = SPAIN;
    s32 value_62 = nation_id_10 * 9;
    g_00b645a6 = value_60 * 36 + (s32)competitions - competition_id_6;
    s32 nation_25 = (s32)nations + value_62 * 32 + nation_id_10 * 2;
    s16 o_frame_528__own = game_year;
    s32 o_frame_528__own_2 = o_frame_528__own;
    g_00b645d0 = nation_25;
    g_00b645fa.copy_date((Date *)(u32)&Date(1, 8, o_frame_528__own_2, 6));
    s16 o_frame_530__own = game_year;
    g_00b64609.copy_date((Date *)(u32)&Date(14, 5, o_frame_530__own, -1));
    g_00b645e7 = 1;
    g_00b645e5 = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    g_00b6461c = 0;
    g_00b64620 = (u32)create_swedish_comps;
    g_00b645ee = &competitions[SPANISH_CUP];
    nation_3 = &nations[SWEDEN];
    s16 o_frame_538__own = game_year;
    s16 value_64 = o_frame_538__own + 1;
    g_00b64618 = nation_3;
    g_00b64642.copy_date((Date *)(u32)&Date(6, 3, value_64, 6));
    s16 o_frame_540__own = game_year;
    g_00b64651.copy_date((Date *)(u32)&Date(26, 9, (s16)(o_frame_540__own + 1), -1));
    g_00b6462f = 0;
    g_00b6462d = *(s16 *)(u32)&Date(27, 11, 2001, -1);
    g_00b64636 = &competitions[SWEDISH_CUP];
    g_00b64664 = 0;
    g_00b64668 = (u32)create_croatian_comps_4;
    nation_2 = &nations[TURKEY];
    s16 o_frame_548__own = game_year;
    s32 o_frame_548__own_2 = o_frame_548__own;
    g_00b64660 = nation_2;
    g_00b6468a.copy_date((Date *)(u32)&Date(8, 7, o_frame_548__own_2, 6));
    s16 o_frame_550__own = game_year;
    g_00b64699.copy_date((Date *)(u32)&Date(21, 4, o_frame_550__own, -1));
    g_00b64677 = 1;
    g_00b64675 = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    g_00b646ac = 0;
    g_00b646b0 = (u32)create_finnish_comps_2;
    g_00b6467e = &competitions[TURKISH_CUP];
    nation = &nations[UNITED_STATES];
    s16 o_frame_558__own = game_year;
    s16 value_65 = o_frame_558__own + 1;
    g_00b646a8 = nation;
    g_00b646d2.copy_date((Date *)(u32)&Date(22, 2, value_65, 5));
    s16 o_frame_560__own = game_year;
    g_00b646e1.copy_date((Date *)(u32)&Date(6, 0, (s16)(o_frame_560__own + 1), -1));
    g_00b646bf = 0;
    g_00b646bd = *(s16 *)(u32)&Date(20, 1, 2001, -1);
    s32 nation_id_11 = WALES;
    g_00b646f4 = 0;
    s32 value_67 = nation_id_11 * 9;
    g_00b646f8 = (u32)create_welsh_comps;
    s32 nation_26 = (s32)nations + value_67 * 32 + nation_id_11 * 2;
    s16 o_frame_568__own = game_year;
    s32 o_frame_568__own_2 = o_frame_568__own;
    g_00b646f0 = nation_26;
    g_00b6471a.copy_date((Date *)(u32)&Date(19, 7, o_frame_568__own_2, 5));
    s16 o_frame_0__own = game_year;
    g_00b64729.copy_date((Date *)(u32)&Date(6, 4, o_frame_0__own, -1));
    g_00b64707 = 1;
    g_00b64705 = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    g_00b6470e = &competitions[WELSH_CUP];
    return 1;
}

// fn_00669140 exact
s32 number_active_nations()
{
    s8 count = 0;
    active_nation_count = 0;
    s32 entry = (u32)nation_slot_details;
    do {
        s32 nation_ptr = *(s32 *)(entry - 20);
        if (nation_ptr == 0 || *(s8 *)(nation_ptr + 284) != 0) {
            *(s8 *)entry = count;
            count++;
            active_nation_count = count;
        }
        entry += 72;
    } while (entry < (s32)g_00b6474c);
    return 1;
}

// fn_00669180 plays
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 set_date(s32, s32, s32, s32);  // fn_00549f70
};
#pragma pack(1)

u32 run_nation_set_up()
{
    struct Frame {
        char text[8];
        char text_2[8];
        char text_3[8];
        char text_4[8];
        u8 unused[512];
    } frame;
    s32 entry = (u32)nation_slot_handlers;
    while (entry < (s32)nation_handlers_end) {
        s32 nation_record = *(s32 *)(entry - 8);
        if (nation_record == 0 || *(s8 *)(nation_record + 284) != 0) {
            s32 setup_callback = *(s32 *)entry;
            if (setup_callback != 0) {
                if (((s32 (*)(s32))setup_callback)(entry - 8) == 0) {
                    REPORT_ERROR(key_nation_source, 476);
                    return 0;
                }
                ((T *)(entry + 34))->copy_date((u32)frame.text_3, ((T *)frame.text_4)->set_date(*(s16 *)(entry + 42), *(s8 *)(entry + 44), *(s16 *)(entry + 45), *(s16 *)(entry + 47)));
                ((T *)(entry + 49))->copy_date((u32)frame.text_2, ((T *)frame.text)->set_date(*(s16 *)(entry + 57), *(s8 *)(entry + 59), *(s16 *)(entry + 60), *(s16 *)(entry + 62)));
            }
        }
        entry += 72;
    }
    return 1;
}

// fn_00669290 plays
struct V0_0 {  virtual void call(s32); };

void delete_nation_competitions()
{
    s32 *list;
    list = (s32 *)nation_competition_counts;
    do {
        if (list[1] != 0) {
            for (s32 index = 0; index < *list; index++) {
                s32 competition_entry = ((s32 *)list[1])[index];
                if (competition_entry != 0) {
                    ((V0_0 *)competition_entry)->call(1);
                    ((s32 *)list[1])[index] = 0;
                }
            }
            free_memory(list[1]);
            list[1] = 0;
            *list = 0;
        }
        list += 18;
    } while ((s32)list < (s32)g_00b64744);
}

// fn_006692f0 exact
SLOT(7, V1c_0, void, (s32));

s32 update_nation_competitions()
{
    s32 *list;
    list = (s32 *)nation_competition_counts;
    do {
        if (list[1] != 0) {
            s32 index = 0;
            if (*list > 0) {
                do {
                    s32 competition_ptr = ((s32 *)list[1])[index];
                    if (competition_ptr != 0) {
                        ((V1c_0 *)competition_ptr)->call(1);
                    }
                    index++;
                } while (index < *list);
            }
        }
        list += 18;
    } while ((s32)list < (s32)g_00b64744);
    return 1;
}

// fn_00669340 exact
u8 find_nation_slot_key_nation(Nation *nation)
{
    s8 slot = 0;
    while (1) {
        if (nation_season_table[slot].nation != nation) {
            slot++;
            if (slot >= 35) {
                break;
            }
        } else {
            return slot;
        }
    }
    return 4;
}

// fn_00669360 exact
u8 get_club_nation_slot(Club *club)
{
    char unused[256];
    char unused_2[256];
    Nation *nation;
    Nation *nation_2;
    if (is_human_club(club) == 0) {
        nation_2 = club->nation;
        if (nation_2 != 0 && nation_2->league_selected != 0) {
            s8 result = 0;
            while (result < 35) {
                if (nation_season_table[result].nation == nation_2) {
                    return result;
                }
                result++;
            }
            REPORT_ERROR(key_nation_source, 621);
            return 0;
        }
    }
    if (is_human_club(club) == 0) {
        nation = club->nation;
        s8 index = 0;
        while (index < 35) {
            if (nation != 0 && *(s32 *)((u32)nation_slot_continents + index * 72) == (s32)nation->continent) {
                return index;
            }
            index++;
        }
        return 3;
    }
    return 1;
}

// fn_00669470 plays
s8 get_competition_nation_slot(Competition *competition)
{
    u8 whole_frame[512];
    Continent *continent;
    Nation *nation;
    nation = competition->nation;
    if (nation != 0) {
        s8 result = 0;
        while (result < 35) {
            if (nation_season_table[result].nation == nation) {
                return result;
            }
            result++;
        }
        return 4;
    }
    if (competition == 0) {
        REPORT_ERROR(key_nation_source, 983);
    } else {
        MatchFixture *competition_id = (MatchFixture *)competition->id;
        if ((s32)competition_id == FIFA_WORLD_CUP || competition_id == WORLD_CUP_AFRICAN_QUALIFYING_SECTION || competition_id == WORLD_CUP_ASIAN_QUALIFYING_SECTION || competition_id == WORLD_CUP_CONCACAF_QUALIFYING_SECTION || competition_id == WORLD_CUP_EUROPEAN_QUALIFYING_SECTION || competition_id == WORLD_CUP_OCEANIA_QUALIFYING_SECTION || (s32)competition_id == WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION) {
            return 0;
        }
    }
    if (is_group_one_competition((u32 *)competition) != 0) {
        return 1;
    }
    s32 competition_id_2 = competition->id;
    if (competition_id_2 != WORLD_CLUB_CUP && competition_id_2 != FIFA_CLUB_WORLD_CHAMPIONSHIP) {
        s8 index = 0;
        while (index < 35) {
            s32 slot_offset = index * 72;
            if (*(s32 *)((u32)nation_season_table + slot_offset) == 0) {
                continent = competition->continent;
                if (continent != 0 && (s32)continent == *(s32 *)((u32)nation_slot_continents + slot_offset)) {
                    return index;
                }
            }
            index++;
        }
        return 3;
    }
    return 2;
}

// fn_006695c0 exact
Continent *get_main_continent()
{
    Nation *pointer;
    Nation **address;
    Continent *continent_ref;
    pointer = main_nation;
    if (pointer != 0) {
        continent_ref = pointer->continent;
        if (continent_ref != 0) {
            return continent_ref;
        }
    }
    for (address = (Nation **)nation_season_table; (s32)address < (s32)&active_nation_count; address += 18) {
        pointer = *address;
        if (pointer != 0 && ((u8)pointer->league_selected & 2u) != 0) {
            return pointer->continent;
        }
    }
    return 0;
}

// fn_00669600 exact
Nation *get_main_nation()
{
    Nation *nation;
    Nation **nation_season_table_2;
    Nation *main_nation_2;
    main_nation_2 = main_nation;
    if (main_nation_2 == 0) {
        nation_season_table_2 = (Nation **)nation_season_table;
        do {
            nation = *nation_season_table_2;
            if (nation != 0 && (s8)(nation->league_selected & 2) != 0) {
                return nation;
            }
            nation_season_table_2 += 18;
        } while ((s32)nation_season_table_2 < (s32)&active_nation_count);
        return 0;
    }
    return main_nation_2;
}

// fn_00669630 exact
#pragma pack(push, 1)
struct R { u8 a[21]; u16 w; s32 v; u8 b[45]; };
#pragma pack(pop)
namespace here {
    s8 fn_00669360(s32);
}

u32 format_club_season(u16 year, s32 club, s32 out, s32 size)
{
    char unused[256];
    char unused_2[256];
    if (out == 0 || size < 10) {
        REPORT_ERROR(key_nation_source, 779);
        return 0;
    }
    if (club != 0 && is_human_club((Club *)club) == 0) {
        R *p = &((R *)nation_season_table)[here::fn_00669360(club)];
        if (p->v != 0) {
            if (year == 0) {
                year = game_year;
                if (game_date.day < p->w) {
                    year--;
                }
            }
            print_to_text((char *)out, club_season_text_1, year, (year + 1) % 10);
            return 1;
        }
    }
    if (year == 0) {
        year = game_year;
    }
    print_to_text((char *)out, number_format, year);
    return 1;
}

// fn_006697c0 exact alone
#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 number_format[];  // g_0098806c
extern "C" u8 key_nation_source[];  // g_009eaff4
extern "C" u8 g_009eb024[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 game_year[];  // g_00ae2c92
extern "C" u8 nation_award_days[];  // g_00b63d75
extern "C" u8 nation_season_active_flags[];  // g_00b63d77
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s8 get_competition_nation_slot(s32);  // fn_00669470
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff

extern "C" u8 nation_season_table[];  // g_00b63d60
u32 fn_006697c0(u16 year, s32 competition, s32 out, s32 size)
{
    u8 unused[256];
    u8 unused_2[256];
    if (out == 0 || size < 10) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)key_nation_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 848);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (competition != 0) {
        s32 competition_nation_slot = get_competition_nation_slot(competition);
        if (competition_nation_slot != 0 && competition_nation_slot != 1) {
            s32 value = competition_nation_slot * 9;
            u8 *r = nation_season_table + value * 8; if (*(s32 *)(r + 23) != 0) {
                if (year == 0) {
                    year = *(s16 *)game_year;
                    if (*(s16 *)game_date < *(u16 *)(r + 21)) {
                        year--;
                    }
                }
                print_to_text(out, (u32)g_009eb024, year, (year + 1) % 10);
                return 1;
            }
        }
    }
    if (year == 0) {
        year = *(s16 *)game_year;
    }
    print_to_text(out, (u32)number_format, year);
    return 1;
}

// fn_00669950 plays
s16 get_club_season_year(Club *club)
{
    s16 year = game_year;
    if (club != 0 && is_human_club(club) == 0) {
        s8 club_nation_slot = get_club_nation_slot(club);
        s32 season_offset = club_nation_slot * 9;
        s32 season_entry = (u32)nation_season_table + season_offset * 8;
        if ((*(s32 *)((u32)nation_season_active_flags + season_offset * 8) != 0 || *(u16 *)(season_entry + 21) < 60) && *(s16 *)&game_date < *(u16 *)(season_entry + 21)) {
            return year - 1;
        }
    }
    return year;
}

// fn_006699d0 exact
u32 is_continent_selected(Continent *key)
{
    Nation **address;
    Nation *pointer;
    for (address = (Nation **)nation_season_table; (s32)address < (s32)&active_nation_count; address += 18) {
        pointer = *address;
        if (pointer != 0 && pointer->continent == key && pointer->league_selected != 0) {
            return 1;
        }
    }
    return 0;
}

// fn_00669a10 exact
u32 is_group_zero_competition(Competition *competition)
{
    char file_type[256];
    char file_name[256];
    if (competition == 0) {
        split_path(key_nation_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 983);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    MatchFixture *competition_key = (MatchFixture *)competition->id;
    if ((s32)competition_key != FIFA_WORLD_CUP && competition_key != WORLD_CUP_AFRICAN_QUALIFYING_SECTION && competition_key != WORLD_CUP_ASIAN_QUALIFYING_SECTION && competition_key != WORLD_CUP_CONCACAF_QUALIFYING_SECTION && competition_key != WORLD_CUP_EUROPEAN_QUALIFYING_SECTION && competition_key != WORLD_CUP_OCEANIA_QUALIFYING_SECTION && (s32)competition_key != WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION) {
        return 0;
    }
    return 1;
}

// fn_00669ae0 exact
u32 is_group_one_competition(u32 *value)
{
    char scratch[512];
    if (value == 0) {
        split_path(key_nation_source, (char *)0u, (char *)0u, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x3efu);
        show_message(error_title, message_text, 0);
        left_button_down = 0u;
        return 0u;
    }
    u32 candidate = *value;
    if (candidate == (u32)FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES || candidate == (u32)EUROPEAN_FOOTBALL_CHAMPIONSHIP || candidate == (u32)EUROPEAN_CHAMPIONSHIP_QUALIFYING || candidate == (u32)AFRICAN_CUP_OF_NATIONS || candidate == (u32)COPA_AMERICA || candidate == (u32)_B_INTERNATIONAL || candidate == (u32)UNDER_21_INTERNATIONAL || candidate == (u32)OCEANIA_NATIONS_CUP || candidate == (u32)CONFEDERATIONS_CUP || candidate == (u32)ASIAN_CUP) {
        return 1u;
    }
    return 0u;
}

// fn_00669bd0 plays
struct Held0tf { Date date; u8 rest[0x7]; Held0tf() {} ~Held0tf() {} };
void before() {}

u32 get_club_season_dates(Club *club, ClubRecords2 *start_out, ClubRecords2 *end_out)
{
    Club *game_date_2;
    Nation **nation_season_table_2;
    Nation *nation;
    s32 season_entry = (u32)g_00b63e38;
    Held0tf season_dates;
    nation = club->nation;
    season_entry = (u32)g_00b63e38;
    if (nation != 0) {
        s32 count = 0;
        nation_season_table_2 = (Nation **)nation_season_table;
        while ((s32)nation_season_table_2 < (s32)&active_nation_count) {
            if (*nation_season_table_2 == nation) {
                season_entry = (s32)&nation_season_table[count];
                s32 season_date = season_entry + 57;
                ((ClubRecords2 *)&season_dates)->copy_date((Date *)season_date);
                s16 value_3 = *(s16 *)(season_date + 8);
                s8 season_kind = *(s8 *)(season_date + 10);
                *(s16 *)((u8 *)&season_dates + 11) = *(s16 *)(season_date + 11);
                s32 euro_flag = club->euro_flag;
                *(s16 *)((u8 *)&season_dates + 8) = value_3;
                s16 value_5 = *(s16 *)(season_date + 13);
                *(s8 *)((u8 *)&season_dates + 10) = season_kind;
                *(s16 *)((u8 *)&season_dates + 13) = value_5;
                if (euro_flag != -1 && (season_kind == 3 || season_kind == 4 || season_kind == 5)) {
                    *(s8 *)((u8 *)&season_dates + 10) = 4;
                    *(s16 *)((u8 *)&season_dates + 8) = 30;
                    break;
                }
                break;
            }
            nation_season_table_2 += 18;
            count++;
        }
    }
    s16 start_day = *(s16 *)(season_entry + 42);
    s16 value_7 = *(s16 *)&season_dates;
    game_date_2 = (Club *)*(s32 *)&game_date;
    if (start_day > value_7) {
        if ((s16)(s32)game_date_2 > start_day) {
            if (start_out != 0) {
                start_out->copy_date((Date *)(u32)&Date(start_day, game_year));
            }
            if (end_out != 0) {
                end_out->copy_date((Date *)(u32)&Date(*(s32 *)&season_dates, (s16)(game_year + 1)));
            }
        } else if ((s16)(s32)game_date_2 < value_7) {
            if (start_out != 0) {
                start_out->copy_date((Date *)(u32)&Date(start_day, (s16)(game_year - 1)));
            }
            if (end_out != 0) {
                end_out->copy_date((Date *)(u32)&Date(*(s32 *)&season_dates, game_year));
            }
        } else {
            if (start_out != 0) {
                start_out->copy_date((Date *)(u32)&Date(start_day, game_year));
            }
            if (end_out != 0) {
                end_out->copy_date((Date *)(u32)&Date(*(s32 *)&season_dates, game_year));
            }
            return 0;
        }
    } else {
        if ((s16)(s32)game_date_2 < start_day) {
            if (start_out != 0) {
                start_out->copy_date((Date *)(u32)&Date(start_day, game_year));
            }
            if (end_out != 0) {
                end_out->copy_date((Date *)(u32)&Date(*(s32 *)&season_dates, game_year));
            }
            return 0;
        }
        if ((s16)(s32)game_date_2 > value_7) {
            if (start_out != 0) {
                start_out->copy_date((Date *)(u32)&Date(start_day, (s16)(game_year + 1)));
            }
            if (end_out != 0) {
                end_out->copy_date((Date *)(u32)&Date(*(s32 *)&season_dates, (s16)(game_year + 1)));
            }
        } else {
            if (start_out != 0) {
                start_out->copy_date((Date *)(u32)&Date(start_day, game_year));
            }
            if (end_out != 0) {
                end_out->copy_date((Date *)(u32)&Date(*(s32 *)&season_dates, game_year));
            }
        }
    }
    return 1;
}

// fn_00669f50 exact
u32 format_lower_division_name(s32 competition, char *out, s32 size)
{
    char unused[256];
    char unused_2[256];
    if (competition != 0) {
        if (out != 0 && size < 20) {
            REPORT_ERROR(key_nation_source, 1185);
        } else {
            s32 competition_id = *(s32 *)competition;
            if (competition_id == ENGLAND) {
                if (out != 0) {
                    format_text(out, lower_division_name_text_1, empty_text);
                    return 1;
                }
            } else {
                if (competition_id == GERMANY) {
                    if (out != 0) {
                        format_text(out, lower_division_name_text_2);
                        return 1;
                    }
                } else {
                    if (competition_id == ITALY) {
                        if (out != 0) {
                            format_text(out, lower_division_name_text_3);
                            return 1;
                        }
                    } else {
                        if ((competition_id != PORTUGAL && competition_id != SPAIN) == 0) {
                            if (out != 0) {
                                format_text(out, lower_division_name_text_4);
                                return 1;
                            }
                        } else {
                            if (competition_id != SWEDEN) {
                                return 0;
                            }
                            if (out != 0) {
                                format_text(out, lower_division_name_text_5);
                            }
                        }
                    }
                }
            }
            return 1;
        }
    }
    return 0;
}

// fn_0066a0c0 exact
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

s32 sort_fame_categories_key_nation(s32 short_names)
{
    s8 *count;
    s8 count_2 = 0;
    count = (s8 *)sorted_nation_slots;
    do {
        *count = count_2;
        count_2++;
        count++;
    } while (count_2 < 35);
    g_00b63d5c = short_names;
    here::fn_00945333((u32)sorted_nation_slots, 35, 1, (u32)compare_nation_slots);
    return (u32)sorted_nation_slots;
}

// fn_0066a100 plays
s32 compare_nation_slots(s32 left, s32 right)
{
    s32 season_entry;
    s32 slot_offset;
    s8 right_kind;
    s32 season_value;
    s32 left_slot_offset;
    s8 left_kind;
    s32 right_entry;
    s32 left_entry;
    if (left == 0) {
        return 1;
    }
    if (right == 0) {
        return -1;
    }
    left_kind = *(s8 *)left;
    right_kind = *(s8 *)right;
    left_slot_offset = left_kind * 72;
    left_entry = *(s32 *)((u32)nation_slot_continents + left_slot_offset);
    season_value = *(s32 *)((u32)nation_season_table + left_slot_offset);
    slot_offset = right_kind * 72;
    right_entry = (u32)nation_slot_continents + slot_offset;
    season_entry = (u32)nation_season_table + slot_offset;
    if (season_value == 0 && left_entry == 0) {
        if (*(s32 *)season_entry != 0 || *(s32 *)right_entry != 0) {
            return -1;
        }
    } else {
        if (*(s32 *)season_entry == 0 && *(s32 *)right_entry == 0) {
            return 1;
        }
        if (left_entry != 0) {
            if (*(s32 *)right_entry == 0) {
                return -1;
            }
            return compare_text_folded((char *)(left_entry + 4), (char *)(*(s32 *)right_entry + 4), 1, 0);
        }
        if (*(s32 *)right_entry == 0) {
            if (season_value != 0 && *(s32 *)season_entry != 0) {
                if (g_00b63d5c != 0) {
                    return compare_text_folded((char *)(season_value + 56), (char *)(*(s32 *)season_entry + 56), 1, 0);
                }
                return compare_text_folded((char *)(season_value + 4), (char *)(*(s32 *)season_entry + 4), 1, 0);
            }
            return 0;
        }
        return 1;
    }
    if (left_kind == 0) {
        if (right_kind == 1) {
            return -1;
        }
        if (right_kind == 2) {
            return -1;
        }
    } else if (left_kind == 1) {
        if (right_kind == 2) {
            return -1;
        }
        if (right_kind == 0) {
            return 1;
        }
    } else if (left_kind == 2) {
        if (right_kind == 0) {
            return 1;
        }
        if (right_kind == 1) {
            return 1;
        }
    }
    return 0;
}

// fn_0066a280 plays
KeyNation *KeyNation::init_nation_group(s32 main_only, s32 slots, s32 use_short_name)
{
    KeyNation *self = this;
    Nation *nation;
    s32 *nation_season_table_2;
    s8 total = 0;
    s8 seen = 0;
    self->field_5 = main_only;
    self->field_1 = slots;
    self->group_letter = 0;
    self->field_a = use_short_name;
    nation_season_table_2 = (s32 *)nation_season_table;
    for (s32 left = 35; left != 0; left--) {
        s32 nation_record = *nation_season_table_2;
        if (nation_record != 0) {
            s8 nation_flags = *(s8 *)(nation_record + 284);
            if (nation_flags != 0 && (main_only == 0 || (s8)(nation_flags & 2) != 0)) {
                total++;
            }
        }
        nation_season_table_2 += 18;
    }
    self->nation_count = total;
    for (s32 count = 35; count != 0; count--) {
        if (nation_season_table[*(s8 *)slots].nation != 0) {
            nation = nation_season_table[*(s8 *)slots].nation;
            s8 league_selected = nation->league_selected;
            if (league_selected != 0 && (main_only == 0 || (s8)(league_selected & 2) != 0)) {
                seen++;
                if (seen == (total + 1) / 2) {
                    if (use_short_name != 0) {
                        self->group_letter = nation->short_name[0];
                    } else {
                        self->group_letter = nation->name[0];
                    }
                }
            }
        }
        slots++;
    }
    return self;
}

// fn_0066a350 exact
u8 KeyNation::get_group_column_count()
{
    if (this->nation_count <= 16) {
        return 1;
    }
    return 2;
}

// fn_0066a360 exact
char *KeyNation::format_nation_group_label(char *out, s32 size, u32 is_second)
{
    KeyNation *self = this;
    char scratch[512];
    char *ret_005e8290;
    if (size < 0x14) {
        split_path(key_nation_source, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x57fu);
        ret_005e8290 = (char *)show_message(error_title, message_text, 0);
        left_button_down = 0;
        return ret_005e8290;
    }
    if ((u8)is_second == 0) {
        return format_text(out, nation_group_label_text_1, (u32)(s32)self->group_letter);
    }
    return format_text(out, nation_group_label_text_2, (u32)((s32)self->group_letter + 1));
}

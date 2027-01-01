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
    s16 season_year_slots[4];
    Nation *united_states;
    Nation *turkey;
    Nation *sweden;
    Nation *south_korea;
    Nation *russia;
    Nation *poland;
    Nation *japan;
    Nation *ireland;
    Nation *greece;
    Competition *french_competitions;
    Competition *english_competitions;
    Nation *denmark;
    Nation *brazil;
    Nation *belgium;
    Nation *australia;
    Nation *argentina;
    Continent *north_america;
    if (nations == 0) {
        REPORT_ERROR(key_nation_source, 54);
        return 0;
    }
    memset((s32 *)nation_season_table, 0, 2520);
    season_year_slots[0] = game_year;
    s16 season_year = season_year_slots[0];
    *(s32 *)nation_slot_continents = 0;
    *(s32 *)nation_slot_handlers = (u32)create_world_cup_comps;
    nation_season_start_dates.copy_date((Date *)(u32)&Date(1, 6, season_year, -1));
    s16 season_end_year = game_year;
    nation_season_end_dates.copy_date((Date *)(u32)&Date(1, 6, season_end_year, -1));
    s16 other_international_start_year = game_year;
    s32 other_international_start_year_wide = other_international_start_year;
    *(s32 *)nation_season_active_flags = 1;
    g_00b63da8 = 0;
    g_00b63dac = 0;
    g_00b63db0 = (u32)create_other_international_comps;
    g_00b63dd2.copy_date((Date *)(u32)&Date(1, 6, other_international_start_year_wide, -1));
    s16 other_international_end_year = game_year;
    g_00b63de1.copy_date((Date *)(u32)&Date(1, 6, other_international_end_year, -1));
    s16 world_club_start_year = game_year;
    s32 world_club_start_year_wide = world_club_start_year;
    g_00b63dbf = 1;
    *(s32 *)g_00b63df0 = 0;
    g_00b63df4 = 0;
    g_00b63df8 = (u32)create_world_club_comps;
    g_00b63e1a.copy_date((Date *)(u32)&Date(23, 5, world_club_start_year_wide, -1));
    s16 world_club_end_year = game_year;
    g_00b63e29.copy_date((Date *)(u32)&Date(20, 4, world_club_end_year, -1));
    g_00b63e07 = 1;
    g_00b63e05 = *(s16 *)(u32)&Date(21, 5, 2001, -1);
    s32 europe_index_offset = EUROPE * 33;
    *(s32 *)g_00b63e38 = 0;
    g_00b63e40 = (u32)create_european_club_comps;
    s32 europe_address = (s32)continents + europe_index_offset * 6;
    s16 european_start_year = game_year;
    s32 european_start_year_wide = european_start_year;
    g_00b63e3c = europe_address;
    g_00b63e62.copy_date((Date *)(u32)&Date(23, 5, european_start_year_wide, -1));
    s16 european_end_year = game_year;
    g_00b63e71.copy_date((Date *)(u32)&Date(20, 4, european_end_year, -1));
    g_00b63e4f = 1;
    g_00b63e4d = *(s16 *)(u32)&Date(21, 5, 2001, -1);
    g_00b63e80 = 0;
    g_00b63e88 = (u32)create_north_american_club_comps;
    g_00b63e56 = &competitions[EUROPEAN_CHAMPIONS_CUP];
    north_america = &continents[NORTH_AMERICA];
    s16 north_american_start_year = game_year;
    s32 north_american_start_year_wide = north_american_start_year;
    g_00b63e84 = north_america;
    g_00b63eaa.copy_date((Date *)(u32)&Date(1, 6, north_american_start_year_wide, -1));
    s16 north_american_end_year = game_year;
    g_00b63eb9.copy_date((Date *)(u32)&Date(1, 6, north_american_end_year, -1));
    g_00b63e97 = 1;
    g_00b63e95 = *(s16 *)(u32)&Date(21, 1, 2001, -1);
    s32 concacaf_cup_id = CONCACAF_CHAMPIONS_CUP;
    g_00b63ec8 = 0;
    s32 concacaf_cup_offset_step = concacaf_cup_id * 3;
    g_00b63ed0 = (u32)create_south_american_club_comps;
    s32 south_america_index_offset = SOUTH_AMERICA * 33;
    g_00b63e9e = concacaf_cup_offset_step * 36 + (s32)competitions - concacaf_cup_id;
    s32 south_america_address = (s32)continents + south_america_index_offset * 6;
    s16 south_american_start_year = game_year;
    s32 south_american_start_year_wide = south_american_start_year;
    g_00b63ecc = south_america_address;
    g_00b63ef2.copy_date((Date *)(u32)&Date(1, 6, south_american_start_year_wide, -1));
    s16 south_american_end_year = game_year;
    g_00b63f01.copy_date((Date *)(u32)&Date(1, 6, south_american_end_year, -1));
    g_00b63edf = 1;
    s16 value_8 = *(s16 *)(u32)&Date(21, 11, 2001, -1);
    g_00b63f10 = 0;
    g_00b63edd = value_8;
    g_00b63f18 = (u32)create_asian_club_comps;
    g_00b63ee6 = &competitions[SOUTH_AMERICAN_COPA_LIBERTADORES];
    g_00b63f14 = &continents[ASIA];
    s16 asian_start_year = game_year;
    g_00b63f3a.copy_date((Date *)(u32)&Date(1, 6, asian_start_year, -1));
    s16 asian_end_year = game_year;
    g_00b63f49.copy_date((Date *)(u32)&Date(1, 6, asian_end_year, -1));
    g_00b63f27 = 1;
    g_00b63f25 = *(s16 *)(u32)&Date(21, 1, 2001, -1);
    s32 oceania_index_offset = OCEANIA * 33;
    g_00b63f58 = 0;
    g_00b63f60 = (u32)create_oceanian_club_comps;
    s32 oceania_address = (s32)continents + oceania_index_offset * 6;
    s16 oceanian_start_year = game_year;
    s32 oceanian_start_year_wide = oceanian_start_year;
    g_00b63f5c = oceania_address;
    g_00b63f82.copy_date((Date *)(u32)&Date(1, 6, oceanian_start_year_wide, -1));
    s16 oceanian_end_year = game_year;
    g_00b63f91.copy_date((Date *)(u32)&Date(1, 6, oceanian_end_year, -1));
    g_00b63f6f = 1;
    g_00b63f6d = *(s16 *)(u32)&Date(21, 6, 2001, -1);
    g_00b63fa4 = 0;
    g_00b63fa8 = (u32)create_argentine_comps;
    argentina = &nations[ARGENTINA];
    s16 argentina_start_year = game_year;
    s32 argentina_start_year_wide = argentina_start_year;
    g_00b63fa0 = argentina;
    g_00b63fca.copy_date((Date *)(u32)&Date(9, 7, argentina_start_year_wide, -1));
    s16 argentina_end_year = game_year;
    g_00b63fd9.copy_date((Date *)(u32)&Date(19, 6, argentina_end_year, -1));
    g_00b63fb7 = 1;
    g_00b63fb5 = *(s16 *)(u32)&Date(1, 7, 2001, -1);
    g_00b63fec = 0;
    g_00b63ff0 = (u32)create_australian_comps;
    australia = &nations[AUSTRALIA];
    s16 australia_start_year = game_year;
    s32 australia_start_year_wide = australia_start_year;
    g_00b63fe8 = australia;
    g_00b64012.copy_date((Date *)(u32)&Date(2, 9, australia_start_year_wide, -1));
    s16 australia_end_year = game_year;
    g_00b64021.copy_date((Date *)(u32)&Date(10, 5, australia_end_year, -1));
    g_00b63fff = 1;
    g_00b63ffd = *(s16 *)(u32)&Date(1, 7, 2001, -1);
    g_00b64034 = 0;
    g_00b64038 = (u32)create_belgian_comps;
    belgium = &nations[BELGIUM];
    s16 belgium_start_year = game_year;
    s32 belgium_start_year_wide = belgium_start_year;
    g_00b64030 = belgium;
    g_00b6405a.copy_date((Date *)(u32)&Date(7, 7, belgium_start_year_wide, 5));
    s16 belgium_end_year = game_year;
    g_00b64069.copy_date((Date *)(u32)&Date(1, 5, belgium_end_year, -1));
    g_00b64047 = 1;
    g_00b64045 = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    g_00b6407c = 0;
    g_00b64080 = (u32)create_norwegian_comps;
    g_00b6404e = &competitions[BELGIAN_CUP];
    brazil = &nations[BRAZIL];
    s16 brazil_start_year = game_year;
    s16 brazil_next_year = brazil_start_year + 1;
    g_00b64078 = brazil;
    g_00b640a2.copy_date((Date *)(u32)&Date(18, 0, brazil_next_year, -1));
    s16 brazil_end_year = game_year;
    g_00b640b1.copy_date((Date *)(u32)&Date(14, 11, (s16)(brazil_end_year + 1), -1));
    g_00b6408f = 0;
    g_00b6408d = *(s16 *)(u32)&Date(1, 0, 2001, -1);
    s32 croatia_id = CROATIA;
    s32 croatia_offset_step = croatia_id * 9;
    g_00b64096 = &competitions[BRAZILIAN_CUP];
    s32 croatia_offset = croatia_offset_step * 16 + croatia_id;
    g_00b640c4 = 0;
    s32 croatia_address = (s32)nations + croatia_offset * 2;
    s16 croatia_start_year = game_year;
    s32 croatia_start_year_wide = croatia_start_year;
    g_00b640c0 = croatia_address;
    g_00b640c8 = (u32)create_croatian_comps;
    g_00b640ea.copy_date((Date *)(u32)&Date(24, 6, croatia_start_year_wide, 5));
    s16 croatia_end_year = game_year;
    g_00b640f9.copy_date((Date *)(u32)&Date(28, 4, croatia_end_year, -1));
    g_00b640d7 = 1;
    g_00b640d5 = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    g_00b6410c = 0;
    g_00b64110 = (u32)create_croatian_comps_setup;
    g_00b640de = &competitions[CROATIAN_CUP];
    denmark = &nations[DENMARK];
    s16 denmark_start_year = game_year;
    s32 denmark_start_year_wide = denmark_start_year;
    g_00b64108 = denmark;
    g_00b64132.copy_date((Date *)(u32)&Date(27, 6, denmark_start_year_wide, 6));
    s16 denmark_end_year = game_year;
    g_00b64141.copy_date((Date *)(u32)&Date(14, 5, denmark_end_year, -1));
    g_00b6411f = 1;
    g_00b6411d = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    s32 danish_cup_id = DANISH_CUP;
    g_00b64154 = 0;
    s32 danish_cup_offset_step = danish_cup_id * 3;
    g_00b64158 = (u32)create_english_comps;
    s32 england_id = ENGLAND;
    s32 england_offset_step = england_id * 9;
    g_00b64126 = danish_cup_offset_step * 36 + (s32)competitions - danish_cup_id;
    s32 england_address = (s32)nations + england_offset_step * 32 + england_id * 2;
    s16 england_start_year = game_year;
    s32 england_start_year_wide = england_start_year;
    g_00b64150 = england_address;
    g_00b6417a.copy_date((Date *)(u32)&Date(10, 7, england_start_year_wide, 5));
    s16 england_end_year = game_year;
    g_00b64189.copy_date((Date *)(u32)&Date(31, 4, england_end_year, -1));
    g_00b64167 = 1;
    Date english_final_date(20, 5, 2001, -1);
    s32 english_final_date_address = (u32)&english_final_date;
    english_competitions = competitions;
    g_00b64165 = *(s16 *)english_final_date_address;
    s32 fa_cup_id = ENGLISH_FA_CUP;
    g_00b6419c = 0;
    s32 fa_cup_offset_step = fa_cup_id * 3;
    g_00b641a0 = (u32)create_finnish_comps;
    g_00b6416e = fa_cup_offset_step * 36 + (s32)english_competitions - fa_cup_id;
    s32 finland_id = FINLAND;
    s32 finland_offset_step = finland_id * 9;
    g_00b64172 = &english_competitions[ENGLISH_LEAGUE_CUP];
    s32 finland_address = (s32)nations + finland_offset_step * 32 + finland_id * 2;
    s16 finland_start_year = game_year;
    s16 finland_next_year = finland_start_year + 1;
    g_00b64198 = finland_address;
    g_00b641c2.copy_date((Date *)(u32)&Date(29, 3, finland_next_year, 5));
    s16 finland_end_year = game_year;
    g_00b641d1.copy_date((Date *)(u32)&Date(12, 10, (s16)(finland_end_year + 1), -1));
    g_00b641af = 0;
    g_00b641ad = *(s16 *)(u32)&Date(27, 11, 2001, -1);
    s32 france_id = FRANCE;
    g_00b641b6 = &competitions[FINNISH_CUP];
    s32 france_offset_step = france_id * 9;
    g_00b641ba = 0;
    s32 france_offset = france_offset_step * 16 + france_id;
    g_00b641e4 = 0;
    g_00b641e8 = (u32)create_french_comps;
    s32 france_address = (s32)nations + france_offset * 2;
    s16 france_start_year = game_year;
    s32 france_start_year_wide = france_start_year;
    g_00b641e0 = france_address;
    g_00b6420a.copy_date((Date *)(u32)&Date(9, 7, france_start_year_wide, 5));
    s16 france_end_year = game_year;
    g_00b64219.copy_date((Date *)(u32)&Date(24, 4, france_end_year, -1));
    g_00b641f7 = 1;
    Date french_final_date(20, 5, 2001, -1);
    s32 french_final_date_address = (u32)&french_final_date;
    french_competitions = competitions;
    g_00b641f5 = *(s16 *)french_final_date_address;
    g_00b6422c = 0;
    g_00b64230 = (u32)create_german_comps;
    g_00b641fe = &french_competitions[FRENCH_CUP];
    s32 germany_id = GERMANY;
    s32 germany_offset_step = germany_id * 9;
    g_00b64202 = &french_competitions[FRENCH_LEAGUE_CUP];
    g_00b64228 = (s32)nations + germany_offset_step * 32 + germany_id * 2;
    s16 germany_start_year = game_year;
    g_00b64252.copy_date((Date *)(u32)&Date(29, 6, germany_start_year, 5));
    s16 germany_end_year = game_year;
    g_00b64261.copy_date((Date *)(u32)&Date(26, 4, germany_end_year, -1));
    g_00b6423f = 1;
    g_00b6423d = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    g_00b64274 = 0;
    g_00b64278 = (u32)create_croatian_comps_2;
    g_00b64246 = &competitions[GERMAN_CUP];
    greece = &nations[GREECE];
    s16 greece_start_year = game_year;
    s32 greece_start_year_wide = greece_start_year;
    g_00b64270 = greece;
    g_00b6429a.copy_date((Date *)(u32)&Date(15, 7, greece_start_year_wide, 5));
    s16 greece_end_year = game_year;
    g_00b642a9.copy_date((Date *)(u32)&Date(21, 4, greece_end_year, -1));
    g_00b64287 = 1;
    g_00b64285 = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    s32 greek_cup_id = GREEK_CUP;
    g_00b642bc = 0;
    s32 greek_cup_offset_step = greek_cup_id * 3;
    g_00b642c0 = (u32)create_croatian_comps_3;
    s32 holland_id = HOLLAND;
    s32 holland_offset_step = holland_id * 9;
    g_00b6428e = greek_cup_offset_step * 36 + (s32)competitions - greek_cup_id;
    s32 holland_address = (s32)nations + holland_offset_step * 32 + holland_id * 2;
    s16 holland_start_year = game_year;
    s32 holland_start_year_wide = holland_start_year;
    g_00b642b8 = holland_address;
    g_00b642e2.copy_date((Date *)(u32)&Date(16, 7, holland_start_year_wide, 5));
    s16 holland_end_year = game_year;
    g_00b642f1.copy_date((Date *)(u32)&Date(7, 5, holland_end_year, -1));
    g_00b642cf = 1;
    g_00b642cd = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    g_00b64304 = 0;
    g_00b64308 = (u32)create_irish_comps;
    g_00b642d6 = &competitions[DUTCH_AMSTEL_CUP];
    ireland = &nations[REPUBLIC_OF_IRELAND];
    s16 ireland_start_year = game_year;
    s32 ireland_start_year_wide = ireland_start_year;
    g_00b64300 = ireland;
    g_00b6432a.copy_date((Date *)(u32)&Date(1, 7, ireland_start_year_wide, 6));
    s16 ireland_end_year = game_year;
    g_00b64339.copy_date((Date *)(u32)&Date(20, 4, ireland_end_year, 6));
    g_00b64317 = 1;
    g_00b64315 = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    g_00b6434c = 0;
    g_00b64350 = (u32)create_italian_comps;
    s32 italy_id = ITALY;
    s32 italy_offset_step = italy_id * 9;
    g_00b6431e = &competitions[IRISH_SENIOR_CHALLENGE_CUP];
    s32 italy_address = (s32)nations + italy_offset_step * 32 + italy_id * 2;
    s16 italy_start_year = game_year;
    s32 italy_start_year_wide = italy_start_year;
    g_00b64348 = italy_address;
    g_00b64372.copy_date((Date *)(u32)&Date(25, 7, italy_start_year_wide, 6));
    s16 italy_end_year = game_year;
    g_00b64381.copy_date((Date *)(u32)&Date(8, 5, italy_end_year, -1));
    g_00b6435f = 1;
    g_00b6435d = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    g_00b64394 = 0;
    g_00b64398 = (u32)create_japanese_comps;
    g_00b64366 = &competitions[ITALIAN_CUP];
    japan = &nations[JAPAN];
    s16 japan_start_year = game_year;
    s16 japan_next_year = japan_start_year + 1;
    g_00b64390 = japan;
    g_00b643ba.copy_date((Date *)(u32)&Date(6, 2, japan_next_year, 5));
    s16 japan_end_year = game_year;
    g_00b643c9.copy_date((Date *)(u32)&Date(28, 10, japan_end_year, -1));
    g_00b643a7 = 0;
    g_00b643a5 = *(s16 *)(u32)&Date(25, 0, 2001, -1);
    s32 northern_ireland_id = NORTHERN_IRELAND;
    g_00b643dc = 0;
    s32 northern_ireland_offset_step = northern_ireland_id * 9;
    g_00b643e0 = (u32)create_northern_irish_comps;
    s32 northern_ireland_address = (s32)nations + northern_ireland_offset_step * 32 + northern_ireland_id * 2;
    s16 northern_ireland_start_year = game_year;
    s32 northern_ireland_start_year_wide = northern_ireland_start_year;
    g_00b643d8 = northern_ireland_address;
    g_00b64402.copy_date((Date *)(u32)&Date(12, 7, northern_ireland_start_year_wide, 5));
    s16 northern_ireland_end_year = game_year;
    g_00b64411.copy_date((Date *)(u32)&Date(8, 4, northern_ireland_end_year, -1));
    g_00b643ef = 1;
    g_00b643ed = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    g_00b643f6 = &competitions[NORTHERN_IRISH_CUP];
    s32 norway_offset = NORWAY * 145;
    g_00b64424 = 0;
    s32 norway_address = (s32)nations + norway_offset * 2;
    s16 norway_start_year = game_year;
    s16 norway_next_year = norway_start_year + 1;
    g_00b64420 = norway_address;
    g_00b64428 = (u32)create_finnish_comps_setup;
    g_00b6444a.copy_date((Date *)(u32)&Date(12, 3, norway_next_year, 6));
    s16 norway_end_year = game_year;
    g_00b64459.copy_date((Date *)(u32)&Date(31, 9, (s16)(norway_end_year + 1), -1));
    g_00b64437 = 0;
    g_00b64435 = *(s16 *)(u32)&Date(27, 10, 2001, -1);
    g_00b6446c = 0;
    g_00b64470 = (u32)create_polish_comps;
    g_00b6443e = &competitions[NORWEGIAN_CUP];
    poland = &nations[POLAND];
    s16 poland_start_year = game_year;
    s32 poland_start_year_wide = poland_start_year;
    g_00b64468 = poland;
    g_00b64492.copy_date((Date *)(u32)&Date(17, 6, poland_start_year_wide, 5));
    s16 poland_end_year = game_year;
    g_00b644a1.copy_date((Date *)(u32)&Date(5, 5, poland_end_year, -1));
    g_00b6447f = 1;
    g_00b6447d = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    s32 polish_cup_id = POLISH_FA_CUP;
    g_00b644b4 = 0;
    s32 polish_cup_offset_step = polish_cup_id * 3;
    g_00b644b8 = (u32)create_portuguese_comps;
    s32 portugal_id = PORTUGAL;
    s32 portugal_offset_step = portugal_id * 9;
    g_00b64486 = polish_cup_offset_step * 36 + (s32)competitions - polish_cup_id;
    s32 portugal_address = (s32)nations + portugal_offset_step * 32 + portugal_id * 2;
    s16 portugal_start_year = game_year;
    s32 portugal_start_year_wide = portugal_start_year;
    g_00b644b0 = portugal_address;
    g_00b644da.copy_date((Date *)(u32)&Date(25, 7, portugal_start_year_wide, 6));
    s16 portugal_end_year = game_year;
    g_00b644e9.copy_date((Date *)(u32)&Date(8, 5, portugal_end_year, -1));
    g_00b644c7 = 1;
    g_00b644c5 = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    g_00b644fc = 0;
    g_00b64500 = (u32)create_russian_comps;
    g_00b644ce = &competitions[PORTUGUESE_CUP];
    russia = &nations[RUSSIA];
    s16 russia_start_year = game_year;
    s16 russia_next_year = russia_start_year + 1;
    g_00b644f8 = russia;
    g_00b64522.copy_date((Date *)(u32)&Date(25, 2, russia_next_year, 5));
    s16 russia_end_year = game_year;
    g_00b64531.copy_date((Date *)(u32)&Date(12, 10, (s16)(russia_end_year + 1), 6));
    g_00b6450f = 0;
    g_00b6450d = *(s16 *)(u32)&Date(27, 11, 2001, -1);
    g_00b64516 = &competitions[RUSSIAN_CUP];
    s32 scotland_offset = SCOTLAND * 145;
    g_00b64544 = 0;
    g_00b64548 = (u32)create_scottish_comps;
    s32 scotland_address = (s32)nations + scotland_offset * 2;
    s16 scotland_start_year = game_year;
    s32 scotland_start_year_wide = scotland_start_year;
    g_00b64540 = scotland_address;
    g_00b6456a.copy_date((Date *)(u32)&Date(2, 7, scotland_start_year_wide, 5));
    s16 scotland_end_year = game_year;
    g_00b64579.copy_date((Date *)(u32)&Date(24, 4, scotland_end_year, -1));
    g_00b64557 = 1;
    g_00b64555 = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    g_00b6458c = 0;
    g_00b64590 = (u32)create_south_korean_comps;
    g_00b6455e = &competitions[SCOTTISH_CUP];
    south_korea = &nations[SOUTH_KOREA];
    s16 south_korea_start_year = game_year;
    s16 south_korea_next_year = south_korea_start_year + 1;
    g_00b64588 = south_korea;
    g_00b645b2.copy_date((Date *)(u32)&Date(25, 2, south_korea_next_year, 6));
    s16 south_korea_end_year = game_year;
    g_00b645c1.copy_date((Date *)(u32)&Date(25, 10, (s16)(south_korea_end_year + 1), -1));
    g_00b6459f = 0;
    g_00b6459d = *(s16 *)(u32)&Date(20, 0, 2001, -1);
    s32 south_korea_cup_id = SOUTH_KOREA_FA_CUP;
    g_00b645d4 = 0;
    s32 south_korea_cup_offset_step = south_korea_cup_id * 3;
    g_00b645d8 = (u32)create_spanish_comps;
    s32 spain_id = SPAIN;
    s32 spain_offset_step = spain_id * 9;
    g_00b645a6 = south_korea_cup_offset_step * 36 + (s32)competitions - south_korea_cup_id;
    s32 spain_address = (s32)nations + spain_offset_step * 32 + spain_id * 2;
    s16 spain_start_year = game_year;
    s32 spain_start_year_wide = spain_start_year;
    g_00b645d0 = spain_address;
    g_00b645fa.copy_date((Date *)(u32)&Date(1, 8, spain_start_year_wide, 6));
    s16 spain_end_year = game_year;
    g_00b64609.copy_date((Date *)(u32)&Date(14, 5, spain_end_year, -1));
    g_00b645e7 = 1;
    g_00b645e5 = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    g_00b6461c = 0;
    g_00b64620 = (u32)create_swedish_comps;
    g_00b645ee = &competitions[SPANISH_CUP];
    sweden = &nations[SWEDEN];
    s16 sweden_start_year = game_year;
    s16 sweden_next_year = sweden_start_year + 1;
    g_00b64618 = sweden;
    g_00b64642.copy_date((Date *)(u32)&Date(6, 3, sweden_next_year, 6));
    s16 sweden_end_year = game_year;
    g_00b64651.copy_date((Date *)(u32)&Date(26, 9, (s16)(sweden_end_year + 1), -1));
    g_00b6462f = 0;
    g_00b6462d = *(s16 *)(u32)&Date(27, 11, 2001, -1);
    g_00b64636 = &competitions[SWEDISH_CUP];
    g_00b64664 = 0;
    g_00b64668 = (u32)create_croatian_comps_4;
    turkey = &nations[TURKEY];
    s16 turkey_start_year = game_year;
    s32 turkey_start_year_wide = turkey_start_year;
    g_00b64660 = turkey;
    g_00b6468a.copy_date((Date *)(u32)&Date(8, 7, turkey_start_year_wide, 6));
    s16 turkey_end_year = game_year;
    g_00b64699.copy_date((Date *)(u32)&Date(21, 4, turkey_end_year, -1));
    g_00b64677 = 1;
    g_00b64675 = *(s16 *)(u32)&Date(20, 5, 2001, -1);
    g_00b646ac = 0;
    g_00b646b0 = (u32)create_finnish_comps_2;
    g_00b6467e = &competitions[TURKISH_CUP];
    united_states = &nations[UNITED_STATES];
    s16 usa_start_year = game_year;
    s16 united_states_next_year = usa_start_year + 1;
    g_00b646a8 = united_states;
    g_00b646d2.copy_date((Date *)(u32)&Date(22, 2, united_states_next_year, 5));
    s16 usa_end_year = game_year;
    g_00b646e1.copy_date((Date *)(u32)&Date(6, 0, (s16)(usa_end_year + 1), -1));
    g_00b646bf = 0;
    g_00b646bd = *(s16 *)(u32)&Date(20, 1, 2001, -1);
    s32 wales_id = WALES;
    g_00b646f4 = 0;
    s32 wales_offset_step = wales_id * 9;
    g_00b646f8 = (u32)create_welsh_comps;
    s32 wales_address = (s32)nations + wales_offset_step * 32 + wales_id * 2;
    s16 wales_start_year = game_year;
    s32 wales_start_year_wide = wales_start_year;
    g_00b646f0 = wales_address;
    g_00b6471a.copy_date((Date *)(u32)&Date(19, 7, wales_start_year_wide, 5));
    s16 wales_end_year = game_year;
    g_00b64729.copy_date((Date *)(u32)&Date(6, 4, wales_end_year, -1));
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
    char unused[512];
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
    Club *current_day;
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
                s32 end_date_address = season_entry + 57;
                ((ClubRecords2 *)&season_dates)->copy_date((Date *)end_date_address);
                s16 value_3 = *(s16 *)(end_date_address + 8);
                s8 season_kind = *(s8 *)(end_date_address + 10);
                *(s16 *)((u8 *)&season_dates + 11) = *(s16 *)(end_date_address + 11);
                s32 euro_flag = club->euro_flag;
                *(s16 *)((u8 *)&season_dates + 8) = value_3;
                s16 value_5 = *(s16 *)(end_date_address + 13);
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
    s16 season_end_day = *(s16 *)&season_dates;
    current_day = (Club *)*(s32 *)&game_date;
    if (start_day > season_end_day) {
        if ((s16)(s32)current_day > start_day) {
            if (start_out != 0) {
                start_out->copy_date((Date *)(u32)&Date(start_day, game_year));
            }
            if (end_out != 0) {
                end_out->copy_date((Date *)(u32)&Date(*(s32 *)&season_dates, (s16)(game_year + 1)));
            }
        } else if ((s16)(s32)current_day < season_end_day) {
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
        if ((s16)(s32)current_day < start_day) {
            if (start_out != 0) {
                start_out->copy_date((Date *)(u32)&Date(start_day, game_year));
            }
            if (end_out != 0) {
                end_out->copy_date((Date *)(u32)&Date(*(s32 *)&season_dates, game_year));
            }
            return 0;
        }
        if ((s16)(s32)current_day > season_end_day) {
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

#include "match.h"
#include "classes.h"
void before() {}

extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_00987dc4[];
extern "C" u8 g_00987df4[];
extern "C" u8 g_00987e00[];
extern "C" u8 picture_file_extension[];  // g_009899d4
extern "C" u8 extra_data_folder[];  // g_009b5348
extern "C" s8 g_009b5981;
extern "C" s8 current_language;  // g_009b5984
extern "C" u8 g_009cc2ac[];
extern "C" s32 g_009cd1fc;
extern "C" s32 ENGLAND;  // g_009cf2e4
extern "C" s32 GREECE;  // g_009cf31c
extern "C" s32 GREEK_PREMIER_DIVISION;  // g_009cf86c
extern "C" s32 GREEK_SECOND_DIVISION;  // g_009cf870
extern "C" u8 setup_source[];  // g_00a801dc
extern "C" u8 g_00a80340[];
extern "C" u8 g_00a81354[];
extern "C" u8 g_00a81384[];
extern "C" u8 g_00a81394[];
extern "C" u8 g_00a813a0[];
extern "C" u8 temp_file_pattern[];  // g_00a813ac
extern "C" u8 g_00a813b4[];
extern "C" u8 g_00a813c4[];
extern "C" u8 g_00a813d4[];
extern "C" s32 award_manager;  // g_00ad9c60
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" s32 g_00ad9c6c;
extern "C" s32 club_history;  // g_00ad9da8
extern "C" s32 club_records;  // g_00ad9dac
extern "C" s32 contract_manager;  // g_00ae1000
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 person_count[];  // g_00ae2364
extern "C" s32 g_00ae23a8;
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 g_00ae28f0;
extern "C" s32 dispute_manager;  // g_00ae2a30
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00ae2a3c;
extern "C" s32 fixture_manager;  // g_00ae2a58
extern "C" s32 fog_of_war;  // g_00ae2a60
extern "C" s32 g_00ae2c74;
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s16 game_year;  // g_00ae2c92
extern "C" u8 g_00ae2c98[];
extern "C" s32 person_contract_index;  // g_00ae2d0c
extern "C" s32 person_contract_count;  // g_00ae2d10
extern "C" s32 g_00ae2d14;
extern "C" s32 g_00ae2d18;
extern "C" s32 sorted_club_ids;  // g_00ae2d1c
extern "C" s32 game_settings;  // g_00ae3138
extern "C" s32 host_countries;  // g_00b5e134
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b63d28;
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 manager_manager;  // g_00b67a44
extern "C" s32 match_stats;  // g_00b6b7c0
extern "C" s32 g_00b6b7c8;
extern "C" s32 competition_manager;  // g_00b74318
extern "C" s32 g_00b7431c;
extern "C" s32 g_00b7433c;
extern "C" s32 officials_2;  // g_00b74340
extern "C" s8 g_00b74348;
extern "C" s32 player_regen;  // g_00b7434c
extern "C" s32 player_stats;  // g_00b74350
extern "C" s32 pundit_manager;  // g_00b74430
extern "C" s32 reserve_fixture_manager;  // g_00b74434
extern "C" s32 scout_manager;  // g_00b74448
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 g_00dd6ec8[];
extern "C" s32 g_00dd6ecc;
extern "C" s8 g_00dd7114;
extern "C" s32 g_00dd711c;
extern "C" s32 g_00dd7130;
extern "C" s32 g_00dd7134;
extern "C" s32 g_00dd7138;
extern "C" s32 total_play_time;  // g_00dd7140
extern "C" s32 session_start_time;  // g_00dd7144
extern "C" s32 simulated_stats;  // g_00dd7ee4
extern "C" s32 squad_numbers;  // g_00dd7ef0
extern "C" s32 g_00dd7ef4;
extern "C" s32 staff_records;  // g_00dd7f00
extern "C" s32 tactics_manager;  // g_00de1d08
extern "C" s32 training_manager;  // g_00de1f44
extern "C" s32 g_00de1f54;
extern "C" s32 g_00de1f58;
extern "C" s32 virtual_staff;  // g_00de2f70
extern "C" s32 match_weather;  // g_00de2f74
void verify_picture_names();  // fn_0041bc20
s32 find_first_matching_file(s32, s32, s32);  // fn_004c0aa0
void close_file_search(s32);  // fn_004c0c10
s32 load_database_unflagged(s32, s32);  // fn_00524d50
void prepare_staff_table(s32);  // fn_00524d70
void compact_club_table(s32);  // fn_005267c0
void scramble_database_people();  // fn_00532e00
void initialise_players(s32);  // fn_00535a80
void build_nation_name_ranges();  // fn_00539750
void compact_history_records();  // fn_00539ae0
s32 fn_0053b900(s32);  // is_human_club
s32 is_foreign_player(s32, s32, s32);  // fn_0053d980
void sort_club_id_list(s32);  // fn_0053db40
void link_reserve_clubs();  // fn_00541e60
void merge_reserves_into_parents();  // fn_00544970
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void run_game_days_until_now();  // fn_005cc850
void show_message(s32, s32, s32);  // fn_005e8290
void verify_history_files();  // fn_005f2840
s32 number_active_nations();  // fn_00669140
s32 run_nation_set_up();  // fn_00669180
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 get_total_memory_megabytes();  // fn_007a1710
s32 get_free_disk_megabytes(s32);  // fn_007a1820
void load_player_config(s32, s32);  // fn_007a30c0
void set_start_date();  // fn_00830520
s32 build_competition_index();  // fn_008386f0
void set_division_team_count(s32, s32);  // fn_00839920
void check_euro_config();  // fn_00905d40
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 does_file_exist(s32);  // fn_0090c120
void delete_matching_temp_files(s32);  // fn_0090cd50
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" s32 allocate_object(s32);  // fn_00944cf1
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 fn_00945a60(s32, s32);
extern "C" s32 fn_00946ebb(s32);
extern "C" s32 fn_00946fa0(s32, s32, s32);
struct fn_00794ad0 { u8 body[0x1070]; fn_00794ad0(s32); };
struct fn_00418440 { u8 body[0x10]; fn_00418440(s32); };
struct fn_00442ab0 { u8 body[0x10]; fn_00442ab0(s32); };
struct fn_005fb430 { u8 body[0x10]; fn_005fb430(s32); };
struct fn_0079b580 { u8 body[0x10]; fn_0079b580(s32); };
struct fn_00785b20 { u8 body[0x14]; fn_00785b20(s32); };
struct fn_0072b1d0 { u8 body[0x18]; fn_0072b1d0(s32); };
struct fn_00868390 { u8 body[0x18]; fn_00868390(s32); };
struct fn_0085b670 { u8 body[0x19]; fn_0085b670(); };
struct fn_0068dbf0 { u8 body[0x1c]; fn_0068dbf0(s32); };
struct fn_00729000 { u8 body[0x20]; fn_00729000(s32, s32); };
struct fn_00859aa0 { u8 body[0x2]; fn_00859aa0(s32); };
struct fn_005554a0 { u8 body[0x2a]; fn_005554a0(s32); };
struct fn_0062a680 { u8 body[0x2c]; fn_0062a680(s32); };
struct fn_00444520 { u8 body[0x30]; fn_00444520(s32); };
struct fn_005c1f80 { u8 body[0x3507]; fn_005c1f80(); };
struct fn_0076a4e0 { u8 body[0x3a]; fn_0076a4e0(s32); };
struct fn_004c7040 { u8 body[0x3c]; fn_004c7040(s32); };
struct fn_005af630 { u8 body[0x40]; fn_005af630(s32); };
struct fn_007bfd50 { u8 body[0x48]; fn_007bfd50(s32); };
struct fn_0059a370 { u8 body[0x4]; fn_0059a370(s32); };
struct fn_00893dc0 { u8 body[0x609]; fn_00893dc0(s32); };
struct fn_007a5380 { u8 body[0x60]; fn_007a5380(s32); };
struct fn_008b0ec0 { u8 body[0x688f]; fn_008b0ec0(s32); };
struct fn_00903360 { u8 body[0x698]; fn_00903360(); };
struct fn_005f97c0 { u8 body[0x6]; fn_005f97c0(); };
struct fn_0090d140 { u8 body[0x6a]; fn_0090d140(); };
struct fn_004c5fe0 { u8 body[0x75]; fn_004c5fe0(); };
struct fn_005697e0 { u8 body[0x8]; fn_005697e0(s32); };
struct fn_0084b940 { u8 body[0x8]; fn_0084b940(s32); };
struct fn_008bba30 { u8 body[0x94a]; fn_008bba30(s32); };
struct fn_007da190 { u8 body[0xa]; fn_007da190(s8); };
struct fn_007e5fc0 { u8 body[0xab]; fn_007e5fc0(s32); };
struct fn_005a4fc0 { u8 body[0xc]; fn_005a4fc0(s32); };
struct fn_009226c0 { u8 body[0xc]; fn_009226c0(); };
struct fn_00413180 { u8 body[0xe0]; fn_00413180(s32); };
struct fn_007f6760 { u8 body[0xe8]; fn_007f6760(s32); };
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    s32 copy_date(s32, s32);  // fn_00417c10
    void init_all_staff_contracts();  // fn_004c7560
    s32 fn_0054cab0(s32, s32);
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    void recalculate_wage_budgets();  // fn_0059cf50
    s32 init_fix_man(s32, s32, s32);  // fn_005a9cf0
    void save_game_config();  // fn_005d8480
    void create_competition_children();  // fn_007e61c0
    void send_message_packet(s32, s32, s32, s32);  // fn_00802f80
    void number_all_league_squads();  // fn_00859dc0
};

u32 fn_00828110(u32 silent)
{
    u8 whole_frame[2864];
    u8 dates[16];













    s32 first;
    s32 drive_path;
    s32 value;
    s32 value_2;
    s8 value_3;
    s32 arguments;
    s32 count;
    s32 value_4;
    s32 unused;
    s32 seat;
    s32 second;
    s32 value_5;
    s32 unused_2;
    s32 value_6;
    s32 unused_3;
    s32 value_7;
    s32 unused_4;
    s32 value_8;
    s32 unused_5;
    s32 value_9;
    s32 unused_6;
    s32 value_10;
    s32 unused_7;
    s32 value_11;
    s32 unused_8;
    s32 value_12;
    s32 unused_9;
    s32 count_2;
    s32 club;
    s8 value_13;
    s8 value_14;
    s32 value_15;
    s32 value_16;
    s32 is_human_club;
    s32 value_17;
    s32 value_18;
    s32 is_human_club_2;
    s32 value_19;
    s32 value_20;
    s32 is_human_club_3;
    s32 value_21;
    s32 value_22;
    s32 unused_10;
    s32 value_23;
    s32 unused_11;
    s32 value_24;
    s32 unused_12;
    s32 value_25;
    s32 unused_13;
    s32 value_26;
    s32 unused_14;
    s32 result;
    s32 object;
    s32 value_27;
    s32 unused_15;
    s32 value_28;
    s32 unused_16;
    s32 value_29;
    s32 unused_17;
    s32 value_30;
    s32 unused_18;
    s32 value_31;
    s32 unused_19;
    s32 value_32;
    s32 unused_20;
    s32 value_33;
    s32 unused_21;
    s32 value_34;
    s32 unused_22;
    s32 value_35;
    s32 unused_23;
    s32 value_36;
    s32 unused_24;
    s32 value_37;
    s32 unused_25;
    s32 value_38;
    s32 unused_26;
    s32 value_39;
    s32 unused_27;
    s32 value_40;
    s32 unused_28;
    s32 value_41;
    s32 unused_29;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    s32 value_45;
    s32 unused_30;
    s32 seat_2;
    s32 value_46;
    s32 unused_31;
    s32 value_47;
    s32 unused_32;
    s32 value_48;
    s32 unused_33;
    s32 value_49;
    s32 unused_34;
    s32 value_50;
    s32 unused_35;
    s32 value_51;
    s32 unused_36;
    s32 value_52;
    s32 unused_37;
    s32 value_53;
    s32 count_3;
    s32 left;
    s32 unused_38;
    s32 value_54;
    s32 value_55;
    s32 count_4;
    s32 memory;
    s32 value_56;
    s32 i;
    s32 left_2;
    s32 value_57;
    s32 memory_2;
    s32 left_3;
    s32 value_58;
    s32 value_59;
    s32 person;
    s32 dates_2;
    u16 value_60;
    u16 value_61;
    s32 value_62;
    s8 value_63;
    s32 days_since;
    s8 result_2;
    s8 limit;
    s32 value_64;
    s8 value_65;
    s32 value_66;
    s8 value_67;
    s32 value_68;
    s32 club_list;
    s8 database_size;
    s32 data_folder;
    s32 value_69;
    s8 value_70;
    s32 drive;
    drive_path = 0;
    if (get_free_disk_megabytes(0) >= 25) {
        if (g_009cd1fc == 0 || get_total_memory_megabytes() >= 50) {
            while (1) {
                if (GetLogicalDriveStringsA(200, (u32)(*(u8 (*)[200])(whole_frame + 732))) != 0) {
                    value_70 = 0;
                    if (*(s8 *)&(*(u8 (*)[200])(whole_frame + 732)) != 0) {
                        drive = (u32)(*(u8 (*)[200])(whole_frame + 732));
                        do {
                            if (GetDriveTypeA(drive) == 5) {
                                print_to_text((u32)(*(u8 (*)[260])(whole_frame + 1532)), (u32)g_00987e00, drive, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                                if (find_first_matching_file((u32)(*(u8 (*)[260])(whole_frame + 1532)), (u32)(*(u8 (*)[276])(whole_frame + 2052)), 0) != 0) {
                                    close_file_search((u32)(*(u8 (*)[276])(whole_frame + 2052)));
                                } else {
                                L14_l:;
                                    ;
                                    if (g_00ae23a8 == 0) {
                                        data_folder = build_file_path((u32)extra_data_folder, (u32)empty_text);
                                        strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 2328)), (s8 *)data_folder);
                                        if (load_database_unflagged((u32)(*(u8 (*)[260])(whole_frame + 2328)), 1) == 0) {
                                            {
                                                split_path((u32)setup_source, 0, 0, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x1e3d);
                                                show_message((u32)error_title, (u32)message_text, 0);
                                                *(s32 *)left_button_down = drive_path;
                                            }
                                            first = 0;
                                            return first;
                                        }
                                        ((T *)game_settings)->save_game_config();
                                    }
                                    link_reserve_clubs();
                                    if (fn_00945a60((u32)g_00ae2c98, (u32)picture_file_extension) != 0) {
                                        verify_picture_names();
                                    }
                                    if (fn_00945a60((u32)g_00ae2c98, (u32)g_00a813d4) != 0) {
                                        verify_history_files();
                                    }
                                    if (fn_00945a60((u32)g_00ae2c98, (u32)g_00a813c4) != 0) {
                                        load_player_config(0x203b, 1);
                                    }
                                    if (fn_00945a60((u32)g_00ae2c98, (u32)g_00a813b4) != 0) {
                                        check_euro_config();
                                    }
                                    build_nation_name_ranges();
                                    compact_history_records();
                                    database_size = *(s32 *)(game_settings + 4) & 7;
                                    g_00dd7114 = database_size;
                                    prepare_staff_table(database_size);
                                    compact_club_table(g_00dd7114);
                                    if (*(s8 *)(g_00ae23a8 + GREECE * 290 + 284) != 0) {
                                        set_division_team_count(GREEK_PREMIER_DIVISION, 14);
                                        set_division_team_count(GREEK_SECOND_DIVISION, 14);
                                    }
                                    merge_reserves_into_parents();
                                    club_list = allocate(*(s32 *)club_count * 4);
                                    sorted_club_ids = club_list;
                                    if (club_list == 0) {
                                        {
                                            split_path((u32)setup_source, 0, 0, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                            print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x1ea0);
                                            show_message((u32)error_title, (u32)message_text, 0);
                                            *(s32 *)left_button_down = 0;
                                        }
                                        shut_down_game();
                                        do_nothing_finland_awards();
                                        exit_program(-1);
                                    }
                                    sort_club_id_list(1);
                                    set_start_date();
                                    ((T *)(u32)g_00dd6ec8)->copy_date((u32)(dates + 8), ((T *)(u32)g_00dd6ec8)->fn_0054cab0((u32)dates, 4));
                                    value_68 = *(s32 *)person_count;
                                    person_contract_count = value_68;
                                    memory_2 = allocate(value_68 * 79);
                                    person_contract_index = memory_2;
                                    if (memory_2 == 0) {
                                        {
                                            split_path((u32)setup_source, 0, 0, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                            print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x1eaf);
                                            show_message((u32)error_title, (u32)message_text, 0);
                                            *(s32 *)left_button_down = 0;
                                        }
                                        shut_down_game();
                                        do_nothing_finland_awards();
                                        exit_program(-1);
                                    }
                                    person = *(s32 *)g_00ae23bc;
                                    value_59 = person;
                                    for (i = 0; i < *(s32 *)person_count; i = i + 1, value_59 = value_59 + 110) {
                                        *(s32 *)memory_2 = -1;
                                        value_67 = *(s8 *)(memory_2 + 11) & 128;
                                        *(s32 *)(memory_2 + 4) = -1;
                                        *(s8 *)(memory_2 + 8) = 0;
                                        *(s8 *)(memory_2 + 11) = value_67;
                                        value_66 = g_00dd6ecc;
                                        *(s32 *)(dates + 8) = *(s32 *)g_00dd6ec8;
                                        *(s32 *)((u8 *)(dates + 8) + 4) = value_66;
                                        if (date_earlier((u32)(u8 *)(dates + 8), value_59 + 43 + 19) != 0) {
                                            ((T *)(value_59 + 43 + 19))->copy_date((u32)(whole_frame + 724), (u32)g_00dd6ec8);
                                        }
                                        days_since = ((T *)(u32)game_date)->get_days_since(*(s32 *)(value_59 + 43 + 19), *(s32 *)(value_59 + 43 + 23));
                                        if (*(s32 *)(value_59 + 43 + 54) != 0 && *(s32 *)(value_59 + 43 + 14) != 0) {
                                            value_64 = *(s8 *)(value_59 + 43 + 43);
                                            if (days_since < -(value_64 * 10) + 415) {
                                                limit = (s32)((double)value_64 * 0.5);
                                                if (days_since < 215) {
                                                    result_2 = random_below(limit);
                                                    value_65 = 26;
                                                } else {
                                                    result_2 = random_below(limit);
                                                    value_65 = 21;
                                                }
                                                *(s8 *)(memory_2 + 10) = value_65 - limit - result_2;
                                                if (*(s32 *)(value_59 + 43 - 17) == 0) {
                                                    *(s32 *)(value_59 + 43 - 17) = g_00ae23a8 + ENGLAND * 290;
                                                }
                                                if (days_since < 275 && is_foreign_player(person, *(s32 *)(value_59 + 43 - 17), 1) != 0) {
                                                    *(s8 *)(memory_2 + 10) += random_below(5) + 5;
                                                }
                                                value_63 = (s32)((double)*(s16 *)(*(s32 *)(value_59 + 43 + 54) + 5) * 0.15);
                                                if (*(u8 *)(memory_2 + 10) > value_63) {
                                                    *(s8 *)(memory_2 + 10) = value_63;
                                                }
                                                goto L52_l;
                                            }
                                        }
                                        *(s8 *)(memory_2 + 10) = 0;
                                    L52_l:;
                                        ;
                                        dates_2 = *(s32 *)g_00dd6ec8;
                                        value_62 = g_00dd6ecc;
                                        *(s32 *)dates = dates_2;
                                        value_61 = *(u16 *)((u8 *)dates + 2);
                                        *(s32 *)((u8 *)dates + 4) = value_62;
                                        value_60 = *(u16 *)(value_59 + 43);
                                        if (value_61 < value_60 || value_61 <= value_60 && (s16)dates_2 < *(s16 *)(value_59 + 43 - 2)) {
                                            ((T *)(value_59 + 43 - 2))->copy_date((u32)(whole_frame + 716), (u32)g_00dd6ec8);
                                        }
                                        *(s8 *)(memory_2 + 13) = 0;
                                        *(s8 *)(memory_2 + 12) = *(s8 *)(memory_2 + 12) & 253;
                                        value_58 = memory_2 + 18;
                                        for (left_3 = 5; left_3 != 0; left_3--) {
                                            *(s32 *)(value_58 - 4) = -1;
                                            *(s8 *)value_58 = 0;
                                            value_58 += 5;
                                        }
                                        value_57 = memory_2 + 43;
                                        for (left_2 = 2; left_2 != 0; left_2--) {
                                            *(s32 *)(value_57 + 8) = -1;
                                            *(s32 *)value_57 = -1;
                                            *(s32 *)(value_57 + 4) = -1;
                                            *(s32 *)(value_57 - 4) = -1;
                                            *(s32 *)(value_57 + 12) = -1;
                                            value_57 += 20;
                                        }
                                        person += 110;
                                        memory_2 += 79;
                                    }
                                    value_56 = *(s32 *)club_count;
                                    g_00ae2d18 = value_56;
                                    memory = allocate(value_56 * 6);
                                    drive_path = 0;
                                    g_00ae2d14 = memory;
                                    if (memory == 0) {
                                        {
                                            split_path((u32)setup_source, 0, 0, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                            print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x1f0c);
                                            show_message((u32)error_title, (u32)message_text, 0);
                                            *(s32 *)left_button_down = 0;
                                        }
                                        shut_down_game();
                                        do_nothing_finland_awards();
                                        exit_program(-1);
                                    }
                                    count_4 = 0;
                                    if (*(s32 *)club_count > 0) {
                                        seat_2 = -1;
                                        do {
                                            *(s32 *)memory = -1;
                                            *(s8 *)(memory + 4) = 0;
                                            *(s8 *)(memory + 5) = 0;
                                            count_4++;
                                            memory += 6;
                                        } while (count_4 < *(s32 *)club_count);
                                    } else {
                                        seat_2 = -1;
                                    }
                                    session_start_time = fn_00946ebb((u32)&(*(s32 *)(whole_frame + 512)));
                                    count_3 = 0;
                                    total_play_time = 0;
                                    if (*(s32 *)club_count > 0) {
                                        do {
                                            *(s32 *)(count_3 * 581 + *(s32 *)clubs + 475) = -1;
                                            value_55 = count_3 * 581;
                                            for (left = 50; left != 0; left--) {
                                                value_54 = *(s32 *)(value_55 + *(s32 *)clubs + 215);
                                                if (value_54 != 0 && *(s32 *)(value_54 + 57) == 0) {
                                                    *(s32 *)(value_54 + 57) = *(s32 *)clubs + count_3 * 581;
                                                }
                                                value_55 += 4;
                                            }
                                            count_3++;
                                        } while (count_3 < *(s32 *)club_count);
                                        seat_2 = -1;
                                    }
                                    initialise_players((u32)game_date);
                                    if (g_00b74348 != 0 || g_009b5981 == 0) {
                                        scramble_database_people();
                                    }
                                    first = 1;
                                    second = 1;
                                    value_53 = 2;
                                    count = 1;
                                    while (count <= 2) {
                                        if (count == value_53) {
                                            format_text((u32)(*(u8 (*)[200])(whole_frame + 516)), (u32)g_009cc2ac);
                                            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), first, second, seat_2);
                                            delete_matching_temp_files((u32)temp_file_pattern);
                                            if (get_free_disk_megabytes(drive_path) >= 25) {
                                                if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                    goto L427_l;
                                                }
                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 2, second, seat_2);
                                                if (number_active_nations() == 0) {
                                                    {
                                                        split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x1f6d);
                                                        show_message((u32)error_title, (u32)message_text, drive_path);
                                                        *(s32 *)left_button_down = drive_path;
                                                    }
                                                    first = 0;
                                                    return first;
                                                }
                                                if (get_free_disk_megabytes(drive_path) >= 25) {
                                                    if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                        goto L427_l;
                                                    }
                                                    ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 3, second, seat_2);
                                                    value_52 = (u32)new fn_00893dc0(drive_path);
                                                    tactics_manager = value_52;
                                                    if (value_52 == drive_path) {
                                                        {
                                                            split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                            print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x1f82);
                                                            show_message((u32)error_title, (u32)message_text, drive_path);
                                                            *(s32 *)left_button_down = drive_path;
                                                        }
                                                        first = 0;
                                                        return first;
                                                    }
                                                    if (get_free_disk_megabytes(drive_path) >= 25) {
                                                        if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                            goto L427_l;
                                                        }
                                                        ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 4, second, seat_2);
                                                        value_51 = (u32)new fn_005fb430(drive_path);
                                                        g_00b63c98 = value_51;
                                                        if (value_51 == drive_path) {
                                                            {
                                                                split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x1f97);
                                                                show_message((u32)error_title, (u32)message_text, drive_path);
                                                                *(s32 *)left_button_down = drive_path;
                                                            }
                                                            first = 0;
                                                            return first;
                                                        }
                                                        if (get_free_disk_megabytes(drive_path) >= 25) {
                                                            if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                goto L427_l;
                                                            }
                                                            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 5, second, seat_2);
                                                            value_50 = (u32)new fn_007f6760(drive_path);
                                                            scout_manager = value_50;
                                                            if (value_50 == drive_path) {
                                                                {
                                                                    split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                    print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x1fac);
                                                                    show_message((u32)error_title, (u32)message_text, drive_path);
                                                                    *(s32 *)left_button_down = drive_path;
                                                                }
                                                                first = 0;
                                                                return first;
                                                            }
                                                            if (get_free_disk_megabytes(drive_path) >= 25) {
                                                                if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                    goto L427_l;
                                                                }
                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 6, second, seat_2);
                                                                value_49 = (u32)new fn_00785b20(drive_path);
                                                                g_00b7431c = value_49;
                                                                if (value_49 == drive_path) {
                                                                    {
                                                                        split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x1fc1);
                                                                        show_message((u32)error_title, (u32)message_text, drive_path);
                                                                        *(s32 *)left_button_down = drive_path;
                                                                    }
                                                                    first = 0;
                                                                    return first;
                                                                }
                                                                if (get_free_disk_megabytes(drive_path) >= 25) {
                                                                    if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                        goto L427_l;
                                                                    }
                                                                    ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 7, second, seat_2);
                                                                    value_48 = (u32)new fn_005c1f80();
                                                                    g_00ae2c74 = value_48;
                                                                    if (value_48 == drive_path) {
                                                                        {
                                                                            split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                            print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x1fd6);
                                                                            show_message((u32)error_title, (u32)message_text, drive_path);
                                                                            *(s32 *)left_button_down = drive_path;
                                                                        }
                                                                        first = 0;
                                                                        return first;
                                                                    }
                                                                    if (get_free_disk_megabytes(drive_path) >= 25) {
                                                                        if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                            goto L427_l;
                                                                        }
                                                                        ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 8, second, seat_2);
                                                                        value_47 = (u32)new fn_00903360();
                                                                        g_00de1f58 = value_47;
                                                                        if (value_47 == drive_path) {
                                                                            {
                                                                                split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x1feb);
                                                                                show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                *(s32 *)left_button_down = drive_path;
                                                                            }
                                                                            first = 0;
                                                                            return first;
                                                                        }
                                                                        if (get_free_disk_megabytes(drive_path) >= 25) {
                                                                            if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                goto L427_l;
                                                                            }
                                                                            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 9, second, seat_2);
                                                                            value_46 = (u32)new fn_004c5fe0();
                                                                            contract_manager = value_46;
                                                                            if (value_46 == drive_path) {
                                                                                {
                                                                                    split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                    print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x2000);
                                                                                    show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                    *(s32 *)left_button_down = drive_path;
                                                                                }
                                                                                first = 0;
                                                                                return first;
                                                                            }
                                                                            if (get_free_disk_megabytes(drive_path) >= 25) {
                                                                                if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                    goto L427_l;
                                                                                }
                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 10, second, seat_2);
                                                                                value_45 = (u32)new fn_00868390(drive_path);
                                                                                staff_records = value_45;
                                                                                if (value_45 == drive_path) {
                                                                                    {
                                                                                        split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x2015);
                                                                                        show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                        *(s32 *)left_button_down = drive_path;
                                                                                    }
                                                                                    first = 0;
                                                                                    return first;
                                                                                }
                                                                                value_43 = *(s32 *)(game_settings + 4);
                                                                                if ((value_43 & 1024) != 0) {
                                                                                    value_42 = 0x1388;
                                                                                } else {
                                                                                    value_42 = (value_43 & 2048) != 0 ? 0x4e20 : 0x2710;
                                                                                }
                                                                                value_44 = (u32)(value_42 * 3450) >> 20;
                                                                                if (value_44 == 0) {
                                                                                    value_44 = 25;
                                                                                }
                                                                                if (get_free_disk_megabytes(drive_path) < value_44) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 11, second, -1);
                                                                                value_41 = (u32)new fn_00729000(drive_path, value_42);
                                                                                match_stats = value_41;
                                                                                if (value_41 == drive_path) {
                                                                                    {
                                                                                        split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x2037);
                                                                                        show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                        *(s32 *)left_button_down = drive_path;
                                                                                    }
                                                                                    first = 0;
                                                                                    return first;
                                                                                }
                                                                                if (get_free_disk_megabytes(drive_path) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 12, second, -1);
                                                                                value_40 = (u32)new fn_00444520(drive_path);
                                                                                club_records = value_40;
                                                                                if (value_40 == drive_path) {
                                                                                    {
                                                                                        split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x204c);
                                                                                        show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                        *(s32 *)left_button_down = drive_path;
                                                                                    }
                                                                                    first = 0;
                                                                                    return first;
                                                                                }
                                                                                if (get_free_disk_megabytes(drive_path) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 13, second, -1);
                                                                                value_39 = (u32)new fn_007bfd50(drive_path);
                                                                                player_stats = value_39;
                                                                                if (value_39 == drive_path) {
                                                                                    {
                                                                                        split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x2061);
                                                                                        show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                        *(s32 *)left_button_down = drive_path;
                                                                                    }
                                                                                    first = 0;
                                                                                    return first;
                                                                                }
                                                                                if (get_free_disk_megabytes(drive_path) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 14, second, -1);
                                                                                value_38 = (u32)new fn_00442ab0(drive_path);
                                                                                club_history = value_38;
                                                                                if (value_38 == drive_path) {
                                                                                    {
                                                                                        split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x2076);
                                                                                        show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                        *(s32 *)left_button_down = drive_path;
                                                                                    }
                                                                                    first = 0;
                                                                                    return first;
                                                                                }
                                                                                if (get_free_disk_megabytes(drive_path) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 15, second, -1);
                                                                                value_37 = (u32)new fn_005f97c0();
                                                                                host_countries = value_37;
                                                                                if (value_37 == drive_path) {
                                                                                    {
                                                                                        split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x208b);
                                                                                        show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                        *(s32 *)left_button_down = drive_path;
                                                                                    }
                                                                                    first = 0;
                                                                                    return first;
                                                                                }
                                                                                if (get_free_disk_megabytes(drive_path) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 16, second, -1);
                                                                                value_36 = (u32)new fn_005554a0(drive_path);
                                                                                g_00ae28f0 = value_36;
                                                                                if (value_36 == drive_path) {
                                                                                    {
                                                                                        split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x20a0);
                                                                                        show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                        *(s32 *)left_button_down = drive_path;
                                                                                    }
                                                                                    first = 0;
                                                                                    return first;
                                                                                }
                                                                                if (get_free_disk_megabytes(drive_path) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 17, second, -1);
                                                                                value_35 = (u32)new fn_00413180(drive_path);
                                                                                award_manager = value_35;
                                                                                if (value_35 == drive_path) {
                                                                                    {
                                                                                        split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x20b5);
                                                                                        show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                        *(s32 *)left_button_down = drive_path;
                                                                                    }
                                                                                    first = 0;
                                                                                    return first;
                                                                                }
                                                                                if (get_free_disk_megabytes(drive_path) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 18, second, -1);
                                                                                value_34 = (u32)new fn_005a4fc0(drive_path);
                                                                                g_00ae2a3c = value_34;
                                                                                if (value_34 == drive_path) {
                                                                                    {
                                                                                        split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x20c9);
                                                                                        show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                        *(s32 *)left_button_down = drive_path;
                                                                                    }
                                                                                    first = 0;
                                                                                    return first;
                                                                                }
                                                                                if (get_free_disk_megabytes(drive_path) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 19, second, -1);
                                                                                value_33 = (u32)new fn_00418440(drive_path);
                                                                                g_00ad9c6c = value_33;
                                                                                if (value_33 == drive_path) {
                                                                                    {
                                                                                        split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x20dd);
                                                                                        show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                        *(s32 *)left_button_down = drive_path;
                                                                                    }
                                                                                    first = 0;
                                                                                    return first;
                                                                                }
                                                                                if (get_free_disk_megabytes(drive_path) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 20, second, -1);
                                                                                value_32 = (u32)new fn_005697e0(drive_path);
                                                                                dispute_manager = value_32;
                                                                                if (value_32 == drive_path) {
                                                                                    {
                                                                                        split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x20f1);
                                                                                        show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                        *(s32 *)left_button_down = drive_path;
                                                                                    }
                                                                                    first = 0;
                                                                                    return first;
                                                                                }
                                                                                if (get_free_disk_megabytes(drive_path) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 21, second, -1);
                                                                                value_31 = (u32)new fn_00794ad0(drive_path);
                                                                                g_00b7433c = value_31;
                                                                                if (value_31 == drive_path) {
                                                                                    {
                                                                                        split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x2104);
                                                                                        show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                        *(s32 *)left_button_down = drive_path;
                                                                                    }
                                                                                    first = 0;
                                                                                    return first;
                                                                                }
                                                                                if (get_free_disk_megabytes(drive_path) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 22, second, -1);
                                                                                value_30 = (u32)new fn_0062a680(drive_path);
                                                                                g_00b63d28 = value_30;
                                                                                if (value_30 == drive_path) {
                                                                                    {
                                                                                        split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x2119);
                                                                                        show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                        *(s32 *)left_button_down = drive_path;
                                                                                    }
                                                                                    first = 0;
                                                                                    return first;
                                                                                }
                                                                                if (get_free_disk_megabytes(drive_path) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 23, second, -1);
                                                                                value_29 = (u32)new fn_0076a4e0(drive_path);
                                                                                competition_manager = value_29;
                                                                                if (value_29 == drive_path) {
                                                                                    {
                                                                                        split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x212e);
                                                                                        show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                        *(s32 *)left_button_down = drive_path;
                                                                                    }
                                                                                    first = 0;
                                                                                    return first;
                                                                                }
                                                                                if (get_free_disk_megabytes(drive_path) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 24, second, -1);
                                                                                value_28 = (u32)new fn_0090d140();
                                                                                virtual_staff = value_28;
                                                                                if (value_28 == drive_path) {
                                                                                    {
                                                                                        split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x2143);
                                                                                        show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                        *(s32 *)left_button_down = drive_path;
                                                                                    }
                                                                                    first = 0;
                                                                                    return first;
                                                                                }
                                                                                if (get_free_disk_megabytes(drive_path) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 25, second, -1);
                                                                                value_27 = (u32)new fn_0085b670();
                                                                                g_00dd7ef4 = value_27;
                                                                                if (value_27 == drive_path) {
                                                                                    {
                                                                                        split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x2158);
                                                                                        show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                        *(s32 *)left_button_down = drive_path;
                                                                                    }
                                                                                    first = 0;
                                                                                    return first;
                                                                                }
                                                                                if (get_free_disk_megabytes(drive_path) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 26, second, -1);
                                                                                object = allocate_object(0x1184);
                                                                                if (object != drive_path) {
                                                                                    value = 1;
                                                                                    result = ((T *)object)->init_fix_man(game_year, drive_path, 1);
                                                                                } else {
                                                                                    result = 0;
                                                                                    value = 1;
                                                                                }
                                                                                fixture_manager = result;
                                                                                if (result == drive_path) {
                                                                                    {
                                                                                        split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x216d);
                                                                                        show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                        *(s32 *)left_button_down = drive_path;
                                                                                    }
                                                                                    first = 0;
                                                                                    return first;
                                                                                }
                                                                                if (get_free_disk_megabytes(drive_path) >= 25) {
                                                                                    if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                        goto L454_l;
                                                                                    }
                                                                                    ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 27, second, -1);
                                                                                    value_26 = (u32)new fn_007e5fc0(drive_path);
                                                                                    reserve_fixture_manager = value_26;
                                                                                    if (value_26 == drive_path) {
                                                                                        {
                                                                                            split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                            print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x2182);
                                                                                            show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                            *(s32 *)left_button_down = drive_path;
                                                                                        }
                                                                                        first = 0;
                                                                                        return first;
                                                                                    }
                                                                                    if (get_free_disk_megabytes(drive_path) >= 25) {
                                                                                        if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                            goto L454_l;
                                                                                        }
                                                                                        ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 27, second, -1);
                                                                                        if (run_nation_set_up() == 0) {
                                                                                            {
                                                                                                split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                                print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x2193);
                                                                                                show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                                *(s32 *)left_button_down = drive_path;
                                                                                            }
                                                                                            first = 0;
                                                                                            return first;
                                                                                        }
                                                                                        if (get_free_disk_megabytes(drive_path) >= 25) {
                                                                                            if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                                goto L454_l;
                                                                                            }
                                                                                            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 28, second, -1);
                                                                                            if (build_competition_index() == 0) {
                                                                                                {
                                                                                                    split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                                    print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x21a7);
                                                                                                    show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                                    *(s32 *)left_button_down = drive_path;
                                                                                                }
                                                                                                first = 0;
                                                                                                return first;
                                                                                            }
                                                                                            if (get_free_disk_megabytes(drive_path) >= 25) {
                                                                                                if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                                    goto L454_l;
                                                                                                }
                                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 29, second, -1);
                                                                                                value_25 = (u32)new fn_00859aa0(drive_path);
                                                                                                squad_numbers = value_25;
                                                                                                if (value_25 == drive_path) {
                                                                                                    {
                                                                                                        split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x21bc);
                                                                                                        show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                                        *(s32 *)left_button_down = drive_path;
                                                                                                    }
                                                                                                    first = 0;
                                                                                                    return first;
                                                                                                }
                                                                                                if (get_free_disk_megabytes(drive_path) >= 25) {
                                                                                                    if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                                        goto L454_l;
                                                                                                    }
                                                                                                    ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 30, second, -1);
                                                                                                    ((T *)reserve_fixture_manager)->create_competition_children();
                                                                                                    if (get_free_disk_megabytes(drive_path) >= 25) {
                                                                                                        if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                                            goto L454_l;
                                                                                                        }
                                                                                                        ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 31, second, -1);
                                                                                                        value_24 = (u32)new fn_0059a370(drive_path);
                                                                                                        g_00ae2a38 = value_24;
                                                                                                        if (value_24 == drive_path) {
                                                                                                            {
                                                                                                                split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                                                print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x21e1);
                                                                                                                show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                                                *(s32 *)left_button_down = drive_path;
                                                                                                            }
                                                                                                            first = 0;
                                                                                                            return first;
                                                                                                        }
                                                                                                        if (get_free_disk_megabytes(drive_path) >= 25) {
                                                                                                            if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                                                goto L454_l;
                                                                                                            }
                                                                                                            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 32, second, -1);
                                                                                                            value_23 = (u32)new fn_004c7040(drive_path);
                                                                                                            *(s32 *)contract_manager_2 = value_23;
                                                                                                            if (value_23 == drive_path) {
                                                                                                                {
                                                                                                                    split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                                                    print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x21f6);
                                                                                                                    show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                                                    *(s32 *)left_button_down = drive_path;
                                                                                                                }
                                                                                                                first = 0;
                                                                                                                return first;
                                                                                                            }
                                                                                                            ((T *)value_23)->init_all_staff_contracts();
                                                                                                            if (get_free_disk_megabytes(drive_path) >= 25) {
                                                                                                                if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                                                    goto L454_l;
                                                                                                                }
                                                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 33, second, -1);
                                                                                                                ((T *)g_00ae2a38)->recalculate_wage_budgets();
                                                                                                                if (get_free_disk_megabytes(drive_path) >= 25) {
                                                                                                                    if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                                                        goto L454_l;
                                                                                                                    }
                                                                                                                    ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 34, second, -1);
                                                                                                                    value_22 = (u32)new fn_008bba30(drive_path);
                                                                                                                    g_00de1f54 = value_22;
                                                                                                                    if (value_22 == drive_path) {
                                                                                                                        {
                                                                                                                            split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                                                            print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x221e);
                                                                                                                            show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                                                            *(s32 *)left_button_down = drive_path;
                                                                                                                        }
                                                                                                                        first = 0;
                                                                                                                        return first;
                                                                                                                    }
                                                                                                                    if (get_free_disk_megabytes(drive_path) >= 25) {
                                                                                                                        if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                                                            goto L454_l;
                                                                                                                        }
                                                                                                                        seat = -1;
                                                                                                                        ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 35, second, -1);
                                                                                                                        club = *(s32 *)clubs;
                                                                                                                        drive_path = 0;
                                                                                                                        count_2 = 0;
                                                                                                                        if (*(s32 *)club_count > 0) {
                                                                                                                            do {
                                                                                                                                value_21 = club + 4;
                                                                                                                                if (fn_00946fa0(value_21, (u32)g_00a813a0, 6) != 0 && fn_00946fa0(value_21, (u32)g_00a81394, 6) != 0) {
                                                                                                                                    *(s8 *)(club + 109) = 1;
                                                                                                                                } else {
                                                                                                                                    *(s8 *)(club + 109) = 0;
                                                                                                                                }
                                                                                                                                if (*(s16 *)(club + 128) <= 0) {
                                                                                                                                    *(s16 *)(club + 128) = (s8)(random_below(4000) + 1);
                                                                                                                                }
                                                                                                                                if (*(s32 *)(club + 115) <= 0) {
                                                                                                                                    is_human_club_3 = fn_0053b900(club);
                                                                                                                                    value_20 = *(s16 *)(club + 128);
                                                                                                                                    if (is_human_club_3 != 0) {
                                                                                                                                        value_19 = value_20 * value_20 / 1000;
                                                                                                                                        if (value_19 < 250) {
                                                                                                                                        } else {
                                                                                                                                            goto L324_l;
                                                                                                                                        }
                                                                                                                                    } else {
                                                                                                                                        value_19 = value_20 * value_20 / 2000;
                                                                                                                                        if (value_19 >= 250) {
                                                                                                                                            goto L324_l;
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    value_19 = 250;
                                                                                                                                L324_l:;
                                                                                                                                    ;
                                                                                                                                    *(s32 *)(club + 115) = value_19;
                                                                                                                                }
                                                                                                                                if (*(s32 *)(club + 119) <= 0) {
                                                                                                                                    is_human_club_2 = fn_0053b900(club);
                                                                                                                                    value_18 = *(s16 *)(club + 128);
                                                                                                                                    if (is_human_club_2 != 0) {
                                                                                                                                        value_17 = value_18 * value_18 / 3350;
                                                                                                                                        if (value_17 < 750) {
                                                                                                                                            value_17 = 750;
                                                                                                                                        }
                                                                                                                                    } else {
                                                                                                                                        value_17 = value_18 * value_18 / 0x2710;
                                                                                                                                        if (value_17 <= 75) {
                                                                                                                                            value_17 = 75;
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    *(s32 *)(club + 119) = value_17;
                                                                                                                                }
                                                                                                                                if (*(s32 *)(club + 123) <= 0) {
                                                                                                                                    is_human_club = fn_0053b900(club);
                                                                                                                                    value_16 = *(s16 *)(club + 128);
                                                                                                                                    if (is_human_club != 0) {
                                                                                                                                        value_15 = value_16 * value_16 / 500;
                                                                                                                                        if (value_15 < 3250) {
                                                                                                                                            value_15 = 3250;
                                                                                                                                        }
                                                                                                                                    } else {
                                                                                                                                        value_15 = value_16 * value_16 / 1000;
                                                                                                                                        if (value_15 < 0x30d4) {
                                                                                                                                            value_15 = 0x30d4;
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    *(s32 *)(club + 123) = random_below(0x1d4c) + value_15;
                                                                                                                                }
                                                                                                                                value_14 = *(s8 *)(club + 127);
                                                                                                                                if (value_14 < 1 || value_14 > 20) {
                                                                                                                                    value_13 = *(s16 *)(club + 128) / 500;
                                                                                                                                    *(s8 *)(club + 127) = value_13;
                                                                                                                                    if (value_13 < 1) {
                                                                                                                                        *(s8 *)(club + 127) = 1;
                                                                                                                                    } else if (*(s8 *)(club + 127) > 20) {
                                                                                                                                        *(s8 *)(club + 127) = 20;
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                count_2++;
                                                                                                                                club += 581;
                                                                                                                            } while (count_2 < *(s32 *)club_count);
                                                                                                                            drive_path = 0;
                                                                                                                            seat = -1;
                                                                                                                        }
                                                                                                                        if (get_free_disk_megabytes(drive_path) < 25) {
                                                                                                                            goto L1_l;
                                                                                                                        }
                                                                                                                        if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                                                            goto L4_l;
                                                                                                                        }
                                                                                                                        ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 36, second, seat);
                                                                                                                        value_12 = (u32)new fn_007a5380(drive_path);
                                                                                                                        player_regen = value_12;
                                                                                                                        if (value_12 == drive_path) {
                                                                                                                            {
                                                                                                                                split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                                                                print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x2243);
                                                                                                                                show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                                                                *(s32 *)left_button_down = drive_path;
                                                                                                                            }
                                                                                                                            first = 0;
                                                                                                                            return first;
                                                                                                                        }
                                                                                                                        if (get_free_disk_megabytes(drive_path) < 25) {
                                                                                                                            goto L1_l;
                                                                                                                        }
                                                                                                                        if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                                                            goto L4_l;
                                                                                                                        }
                                                                                                                        ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 37, second, seat);
                                                                                                                        value_11 = (u32)new fn_0068dbf0(drive_path);
                                                                                                                        manager_manager = value_11;
                                                                                                                        if (value_11 == drive_path) {
                                                                                                                            {
                                                                                                                                split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                                                                print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x2258);
                                                                                                                                show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                                                                *(s32 *)left_button_down = drive_path;
                                                                                                                            }
                                                                                                                            first = 0;
                                                                                                                            return first;
                                                                                                                        }
                                                                                                                        if (get_free_disk_megabytes(drive_path) < 25) {
                                                                                                                            goto L1_l;
                                                                                                                        }
                                                                                                                        if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                                                            goto L4_l;
                                                                                                                        }
                                                                                                                        ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 38, second, seat);
                                                                                                                        value_10 = (u32)new fn_0072b1d0(drive_path);
                                                                                                                        g_00b6b7c8 = value_10;
                                                                                                                        if (value_10 == drive_path) {
                                                                                                                            {
                                                                                                                                split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                                                                print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x226d);
                                                                                                                                show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                                                                *(s32 *)left_button_down = drive_path;
                                                                                                                            }
                                                                                                                            first = 0;
                                                                                                                            return first;
                                                                                                                        }
                                                                                                                        if (get_free_disk_megabytes(drive_path) < 25) {
                                                                                                                            goto L1_l;
                                                                                                                        }
                                                                                                                        if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                                                            goto L4_l;
                                                                                                                        }
                                                                                                                        ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 39, second, seat);
                                                                                                                        value_9 = (u32)new fn_005af630(drive_path);
                                                                                                                        fog_of_war = value_9;
                                                                                                                        if (g_00b6b7c8 == drive_path) {
                                                                                                                            {
                                                                                                                                split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                                                                print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x2282);
                                                                                                                                show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                                                                *(s32 *)left_button_down = drive_path;
                                                                                                                            }
                                                                                                                            first = 0;
                                                                                                                            return first;
                                                                                                                        }
                                                                                                                        if (get_free_disk_megabytes(drive_path) < 25) {
                                                                                                                            goto L1_l;
                                                                                                                        }
                                                                                                                        if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                                                            goto L4_l;
                                                                                                                        }
                                                                                                                        ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 40, second, seat);
                                                                                                                        value_8 = (u32)new fn_0079b580(drive_path);
                                                                                                                        officials_2 = value_8;
                                                                                                                        if (value_8 == drive_path) {
                                                                                                                            {
                                                                                                                                split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                                                                print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x2297);
                                                                                                                                show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                                                                *(s32 *)left_button_down = drive_path;
                                                                                                                            }
                                                                                                                            first = 0;
                                                                                                                            return first;
                                                                                                                        }
                                                                                                                        if (get_free_disk_megabytes(drive_path) < 25) {
                                                                                                                            goto L1_l;
                                                                                                                        }
                                                                                                                        if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                                                            goto L4_l;
                                                                                                                        }
                                                                                                                        ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 41, second, seat);
                                                                                                                        ((T *)squad_numbers)->number_all_league_squads();
                                                                                                                        if (get_free_disk_megabytes(drive_path) < 25) {
                                                                                                                            goto L1_l;
                                                                                                                        }
                                                                                                                        if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                                                            goto L4_l;
                                                                                                                        }
                                                                                                                        ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 42, second, seat);
                                                                                                                        value_7 = (u32)new fn_0084b940(drive_path);
                                                                                                                        simulated_stats = value_7;
                                                                                                                        if (value_7 == drive_path) {
                                                                                                                            {
                                                                                                                                split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                                                                print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x22bc);
                                                                                                                                show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                                                                *(s32 *)left_button_down = drive_path;
                                                                                                                            }
                                                                                                                            first = 0;
                                                                                                                            return first;
                                                                                                                        }
                                                                                                                        if (get_free_disk_megabytes(drive_path) < 25) {
                                                                                                                            goto L1_l;
                                                                                                                        }
                                                                                                                        if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                                                            goto L4_l;
                                                                                                                        }
                                                                                                                        ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 43, second, seat);
                                                                                                                        value_6 = (u32)new fn_009226c0();
                                                                                                                        match_weather = value_6;
                                                                                                                        if (value_6 == drive_path) {
                                                                                                                            {
                                                                                                                                split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                                                                print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x22d1);
                                                                                                                                show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                                                                *(s32 *)left_button_down = drive_path;
                                                                                                                            }
                                                                                                                            first = 0;
                                                                                                                            return first;
                                                                                                                        }
                                                                                                                        if (get_free_disk_megabytes(drive_path) < 25) {
                                                                                                                            goto L1_l;
                                                                                                                        }
                                                                                                                        if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                                                            goto L4_l;
                                                                                                                        }
                                                                                                                        ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 44, second, seat);
                                                                                                                        value_5 = (u32)new fn_008b0ec0(drive_path);
                                                                                                                        training_manager = value_5;
                                                                                                                        if (value_5 == drive_path) {
                                                                                                                            {
                                                                                                                                split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                                                                print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x22e6);
                                                                                                                                show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                                                                *(s32 *)left_button_down = drive_path;
                                                                                                                            }
                                                                                                                            first = 0;
                                                                                                                            return first;
                                                                                                                        }
                                                                                                                        if (get_free_disk_megabytes(drive_path) >= 25) {
                                                                                                                            if (g_009cd1fc != drive_path && get_total_memory_megabytes() < 25) {
                                                                                                                                g_00dd7138 = 1;
                                                                                                                                first = 0;
                                                                                                                                return first;
                                                                                                                            }
                                                                                                                            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 516)), 44, second, seat);
                                                                                                                            value_4 = (u32)new fn_007da190(current_language);
                                                                                                                            pundit_manager = value_4;
                                                                                                                            if (value_4 == drive_path) {
                                                                                                                                {
                                                                                                                                    split_path((u32)setup_source, drive_path, drive_path, (s32)(whole_frame + 0), (s32)(whole_frame + 256));
                                                                                                                                    print_to_text((u32)message_text, (u32)error_format, version_text(), (whole_frame + 0), (whole_frame + 256), 0x22f8);
                                                                                                                                    show_message((u32)error_title, (u32)message_text, drive_path);
                                                                                                                                    *(s32 *)left_button_down = drive_path;
                                                                                                                                }
                                                                                                                                first = 0;
                                                                                                                                return first;
                                                                                                                            }
                                                                                                                            drive_path = 0;
                                                                                                                            seat_2 = -1;
                                                                                                                            first = 1;
                                                                                                                        } else {
                                                                                                                            g_00dd7134 = 1;
                                                                                                                            first = 0;
                                                                                                                            return first;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        goto L453_l;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    goto L453_l;
                                                                                                                }
                                                                                                            } else {
                                                                                                                goto L453_l;
                                                                                                            }
                                                                                                        } else {
                                                                                                            goto L453_l;
                                                                                                        }
                                                                                                    } else {
                                                                                                        goto L453_l;
                                                                                                    }
                                                                                                } else {
                                                                                                    goto L453_l;
                                                                                                }
                                                                                            } else {
                                                                                                goto L453_l;
                                                                                            }
                                                                                        } else {
                                                                                            goto L453_l;
                                                                                        }
                                                                                    } else {
                                                                                        goto L453_l;
                                                                                    }
                                                                                } else {
                                                                                    goto L453_l;
                                                                                }
                                                                            } else {
                                                                                goto L426_l;
                                                                            }
                                                                        } else {
                                                                            goto L426_l;
                                                                        }
                                                                    } else {
                                                                        goto L426_l;
                                                                    }
                                                                } else {
                                                                    goto L426_l;
                                                                }
                                                            } else {
                                                                goto L426_l;
                                                            }
                                                        } else {
                                                            goto L426_l;
                                                        }
                                                    } else {
                                                        goto L426_l;
                                                    }
                                                } else {
                                                    goto L426_l;
                                                }
                                            } else {
                                                goto L426_l;
                                            }
                                        } else if (count == first) {
                                            second = 44;
                                        }
                                        count++;
                                        value_53 = 2;
                                    }
                                    run_game_days_until_now();
                                    g_00dd711c = first;
                                    g_00dd7130 = 0;
                                    if (does_file_exist((u32)g_00a80340) == 0 && GetLogicalDriveStringsA(200, (u32)(*(u8 (*)[200])(whole_frame + 932))) != 0) {
                                        value_3 = 0;
                                        if (*(s8 *)&(*(u8 (*)[200])(whole_frame + 932)) != 0) {
                                            arguments = (u32)(*(u8 (*)[200])(whole_frame + 932));
                                            do {
                                                if (GetDriveTypeA(arguments) == 5) {
                                                    print_to_text((u32)(*(u8 (*)[260])(whole_frame + 1792)), (u32)g_00987e00, arguments, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                                                    if (find_first_matching_file((u32)(*(u8 (*)[260])(whole_frame + 1792)), (u32)(*(u8 (*)[276])(whole_frame + 2588)), 0) != 0) {
                                                        close_file_search((u32)(*(u8 (*)[276])(whole_frame + 2588)));
                                                    } else {
                                                        format_text((u32)(*(u8 (*)[200])(whole_frame + 1332)), (u32)g_00a81384);
                                                        format_text((u32)(*(u8 (*)[200])(whole_frame + 1132)), (u32)g_00a81354);
                                                        show_message((u32)(*(u8 (*)[200])(whole_frame + 1332)), (u32)(*(u8 (*)[200])(whole_frame + 1132)), 0);
                                                        break;
                                                    }
                                                }
                                                value_3 += 4;
                                                value_2 = value_3;
                                                arguments = (u32)(*(u8 (*)[200])(whole_frame + 932)) + value_2;
                                            } while (*(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 932)) + value_2) != 0);
                                            first = 1;
                                        }
                                    }
                                    return first;
                                L426_l:;
                                    ;
                                    g_00dd7134 = first;
                                    first = 0;
                                    return first;
                                L427_l:;
                                    ;
                                    g_00dd7138 = first;
                                    first = 0;
                                    return first;
                                L453_l:;
                                    ;
                                    g_00dd7134 = value;
                                    first = 0;
                                    return first;
                                L454_l:;
                                    ;
                                    g_00dd7138 = value;
                                    first = 0;
                                    return first;
                                }
                            }
                            value_70 += 4;
                            value_69 = value_70;
                            drive = (u32)(*(u8 (*)[200])(whole_frame + 732)) + value_69;
                        } while (*(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 732)) + value_69) != 0);
                    }
                }
                format_text((u32)(*(u8 (*)[256])(whole_frame + 256)), (u32)g_00987df4);
                format_text((u32)(*(u8 (*)[256])(whole_frame + 0)), (u32)g_00987dc4);
                show_message((u32)(*(u8 (*)[256])(whole_frame + 256)), (u32)(*(u8 (*)[256])(whole_frame + 0)), 1);
            }
            goto L14_l;
        }
    L4_l:;
        ;
        g_00dd7138 = 1;
        first = 0;
        return first;
    }
L1_l:;
    ;
    g_00dd7134 = 1;
    first = 0;
    return first;
}

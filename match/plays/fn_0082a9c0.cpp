#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_7 {
    u8 field : 7;
};
struct Bits1_1 {
    u8 before : 1;
    u8 field : 1;
};
struct Bits4_2 {
    u8 before : 4;
    u8 field : 2;
};
struct Bits6_1 {
    u8 before : 6;
    u8 field : 1;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 data_folder[];  // g_00987da0
extern "C" u8 g_00987dc4[];
extern "C" u8 g_00987df4[];
extern "C" u8 g_00987e00[];
extern "C" u8 error_format_2[];  // g_009a8120
extern "C" u8 load_error_format[];  // g_009af334
extern "C" u8 load_error_title[];  // g_009af3e0
extern "C" s8 g_009b5980;
extern "C" s8 current_language;  // g_009b5984
extern "C" u8 g_009c7680[];
extern "C" u8 g_009c7774[];
extern "C" u8 save_entry_name[];  // g_009c7b84
extern "C" s32 g_009cd1fc;
extern "C" s32 g_00a801bc;
extern "C" u8 setup_source[];  // g_00a801dc
extern "C" u8 g_00a80340[];
extern "C" u8 g_00a81354[];
extern "C" u8 g_00a81384[];
extern "C" u8 temp_file_pattern[];  // g_00a813ac
extern "C" u8 g_00a813e0[];
extern "C" u8 g_00a81418[];
extern "C" u8 g_00a81450[];
extern "C" u8 g_00a81490[];
extern "C" u8 g_00a814cc[];
extern "C" u8 g_00a8151c[];
extern "C" u8 g_00a81560[];
extern "C" u8 g_00a8159c[];
extern "C" u8 g_00a815d0[];
extern "C" u8 g_00a81604[];
extern "C" u8 g_00a81634[];
extern "C" u8 g_00a8166c[];
extern "C" u8 g_00a816a4[];
extern "C" u8 g_00a816e0[];
extern "C" u8 g_00a81720[];
extern "C" u8 g_00a81758[];
extern "C" u8 g_00a81790[];
extern "C" s8 g_00a83608;
extern "C" s32 award_manager;  // g_00ad9c60
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" s32 g_00ad9c6c;
extern "C" s32 club_history;  // g_00ad9da8
extern "C" s32 club_records;  // g_00ad9dac
extern "C" s32 contract_manager;  // g_00ae1000
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" s32 current_date;  // g_00ae2330
extern "C" s32 g_00ae2334;
extern "C" s8 g_00ae233c;
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 person_count[];  // g_00ae2364
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 message_body[];  // g_00ae26c4
extern "C" u8 message_title[];  // g_00ae28bc
extern "C" s32 g_00ae28f0;
extern "C" s32 dispute_manager;  // g_00ae2a30
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00ae2a3c;
extern "C" s32 fixture_manager;  // g_00ae2a58
extern "C" s32 fog_of_war;  // g_00ae2a60
extern "C" s32 g_00ae2c74;
extern "C" u8 second_game_date[];  // g_00ae2c78
extern "C" u8 time_of_day[];  // g_00ae2c88
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s16 game_year;  // g_00ae2c92
extern "C" u8 g_00ae2cfc[];
extern "C" u8 selected_league_count[];  // g_00ae2d00
extern "C" u8 background_league_count[];  // g_00ae2d04
extern "C" s32 main_nation;  // g_00ae2d08
extern "C" s32 person_contract_index;  // g_00ae2d0c
extern "C" u8 person_contract_count[];  // g_00ae2d10
extern "C" s32 g_00ae2d14;
extern "C" s32 g_00ae2d18;
extern "C" s32 sorted_club_ids;  // g_00ae2d1c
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
extern "C" s32 player_regen;  // g_00b7434c
extern "C" s32 player_stats;  // g_00b74350
extern "C" s32 pundit_manager;  // g_00b74430
extern "C" s32 reserve_fixture_manager;  // g_00b74434
extern "C" s32 scout_manager;  // g_00b74448
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 g_00dd6ec8[];
extern "C" u8 last_autosave_date[];  // g_00dd70a0
extern "C" s32 save_version;  // g_00dd7110
extern "C" u8 g_00dd7114[];
extern "C" s32 g_00dd711c;
extern "C" u8 random_seed[];  // g_00dd7120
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
extern "C" s32 abs(s32);
s32 find_first_matching_file(s32, s32, s32);  // fn_004c0aa0
void close_file_search(s32);  // fn_004c0c10
void load_database_flagged(s32, s32);  // fn_00524d10
void free_database_tables();  // fn_00528080
void refine_player_attributes(s32);  // fn_00538bc0
void build_nation_name_ranges();  // fn_00539750
void sort_club_id_list(s32);  // fn_0053db40
void post_transfer_system_news(s32);  // fn_0058a890
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 set_up_nation_seasons();  // fn_00667150
s32 number_active_nations();  // fn_00669140
s32 run_nation_set_up();  // fn_00669180
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 get_total_memory_megabytes();  // fn_007a1710
s32 get_free_disk_megabytes(s32);  // fn_007a1820
s32 build_competition_index();  // fn_008386f0
void load_fifa_transfer_rules(s32);  // fn_00839760
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 does_file_exist(s32);  // fn_0090c120
void delete_matching_temp_files(s32);  // fn_0090cd50
s32 version_text();  // fn_0090d130
s32 open_zip_entry(s32, s32, s32, s32, s32);  // fn_009326e0
void flush_buffered(s32);  // fn_00932b00
s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
s32 extract_matching_files(s32, s32, s32);  // fn_00933320
s32 sum_matching_sizes(s32, s32);  // fn_00933860
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" s32 allocate_object(s32);  // fn_00944cf1
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 fn_00946ebb(s32);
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
    Date copy_date(s32);  // fn_00417c10
    void remove_all_offers(s32);  // fn_004ccbf0
    void clear_first_contract(s32);  // fn_004d0b50
    void clear_second_contract(s32);  // fn_004d0bd0
    void set_day_month_year(s32, s32, s32, s32);  // fn_0054a130
    s32 init_fix_man(s32, s32, s32);  // fn_005a9cf0
    void set_holiday_value(s32, s32);  // fn_005fd2f0
    void set_first_option(s32, s32);  // fn_005fd590
    void set_absence_value(s32, s32);  // fn_005fe140
    void remove_from_candidates(s32);  // fn_00775ba0
    void clear_person_news(s32);  // fn_00787630
    void create_competition_children();  // fn_007e61c0
    void close_player_seat(s32, s32);  // fn_007ff990
    void send_message_packet(s32, s32, s32, s32);  // fn_00802f80
    void delete_person_history(s32);  // fn_0086fb80
    void reset_person_record(s32);  // fn_0086fc70
};

// a saved game begins with this block, and it is read in two pieces
struct Saved {
    u8 before[8];
    Date first;
    u8 between[5148];
    Date second;
    u8 after[8];
};

u32 fn_0082a9c0(s32 path)
{
    u8 whole_frame[5728];









    s32 result;
    s32 value;
    s8 value_2;
    s32 arguments;
    s32 value_3;
    s32 value_4;
    s8 value_5;
    s32 value_6;
    s32 drive;
    s32 value_7;
    s32 seat;
    s32 count;
    s32 value_8;
    s32 unused;
    s32 second_2;
    s32 count_2;
    s32 unused_2;
    s32 value_9;
    s32 unused_3;
    s32 value_10;
    s32 unused_4;
    s32 value_11;
    s32 unused_5;
    s32 value_12;
    s32 unused_6;
    s32 value_13;
    s32 unused_7;
    s32 value_14;
    s32 unused_8;
    s32 value_15;
    s32 unused_9;
    s32 value_16;
    s32 unused_10;
    s32 value_17;
    s32 unused_11;
    s32 value_18;
    s32 unused_12;
    s32 value_19;
    s32 unused_13;
    s32 value_20;
    s32 unused_14;
    s32 value_21;
    s32 unused_15;
    s32 result_2;
    s32 object;
    s32 value_22;
    s32 unused_16;
    s32 value_23;
    s32 unused_17;
    s32 value_24;
    s32 unused_18;
    s32 value_25;
    s32 unused_19;
    s32 value_26;
    s32 unused_20;
    s32 value_27;
    s32 unused_21;
    s32 value_28;
    s32 unused_22;
    s32 value_29;
    s32 unused_23;
    s32 value_30;
    s32 unused_24;
    s32 value_31;
    s32 unused_25;
    s32 value_32;
    s32 unused_26;
    s32 value_33;
    s32 unused_27;
    s32 value_34;
    s32 unused_28;
    s32 value_35;
    s32 unused_29;
    s32 value_36;
    s32 unused_30;
    s32 value_37;
    s32 unused_31;
    s32 value_38;
    s32 unused_32;
    s32 value_39;
    s32 unused_33;
    s32 value_40;
    s32 unused_34;
    s32 value_41;
    s32 unused_35;
    s32 value_42;
    s32 unused_36;
    s32 count_3;
    s32 person;
    s32 value_43;
    s32 value_44;
    s32 value_45;
    s32 value_46;
    s32 unused_37;
    s32 second_3;
    s32 value_47;
    s32 unused_38;
    s32 buffered;
    s32 memory;
    s32 buffered_2;
    s32 memory_2;
    s32 memory_3;
    s32 count_4;
    s32 value_48;
    s32 value_49;
    s32 i;
    s32 value_50;
    s32 buffered_3;
    s32 memory_4;
    s32 memory_5;
    s32 count_5;
    s32 count_6;
    s32 value_51;
    s32 unused_39;
    s32 count_7;
    s32 value_52;
    s32 value_53;
    s32 value_54;
    s32 buffered_4;
    s32 value_55;
    s32 memory_6;
    s32 count_8;
    s32 count_9;
    s32 value_56;
    s32 unused_40;
    s32 value_57;
    s32 value_58;
    s32 buffered_5;
    s32 memory_7;
    s32 count_10;
    s32 count_11;
    s32 value_59;
    s32 unused_41;
    s32 count_12;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    s32 buffered_6;
    s32 memory_8;
    s32 count_13;
    s32 count_14;
    s32 value_63;
    s32 unused_42;
    s32 count_15;
    s32 value_64;
    s32 value_65;
    s32 value_66;
    s32 buffered_7;
    s32 value_67;
    s32 buffered_8;
    s32 buffered_9;
    s32 buffered_10;
    s32 buffered_11;
    s32 buffered_12;
    s32 buffered_13;
    s32 value_68;
    s32 version;
    s32 flag;
    s32 megabytes;
    s32 value_69;
    s32 value_70;
    s8 value_71;
    s32 drive_2;
    s32 temp_folder;
    Saved saved;
    value_6 = 1;
    if (get_free_disk_megabytes(0) < 25) {
        value_6 = 1;
    } else {
        if (g_009cd1fc == 0 || get_total_memory_megabytes() >= 50) {
            temp_folder = build_file_path((u32)data_folder, (u32)empty_text);
            strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 1500)), (s8 *)temp_folder);
            while (1) {
                if (GetLogicalDriveStringsA(200, (u32)(*(u8 (*)[200])(whole_frame + 764))) != 0) {
                    value_71 = 0;
                    if (*(s8 *)&(*(u8 (*)[200])(whole_frame + 764)) != 0) {
                        drive_2 = (u32)(*(u8 (*)[200])(whole_frame + 764));
                        do {
                            if (GetDriveTypeA(drive_2) == 5) {
                                print_to_text((u32)(*(u8 (*)[260])(whole_frame + 964)), (u32)g_00987e00, drive_2, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                                if (find_first_matching_file((u32)(*(u8 (*)[260])(whole_frame + 964)), (u32)(*(u8 (*)[276])(whole_frame + 1224)), 0) != 0) {
                                    close_file_search((u32)(*(u8 (*)[276])(whole_frame + 1224)));
                                } else {
                                L14_l:;
                                    ;
                                    if (path == 0) {
                                        {
                                            u8 file_name[256];
                                            u8 file_type[256];
                                            split_path((u32)setup_source, path, path, (s32)file_name, (s32)file_type);
                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x233b);
                                            show_message((u32)error_title, (u32)message_text, path);
                                            *(s32 *)left_button_down = path;
                                        }
                                        result = 0;
                                        return result;
                                    }
                                    if (g_00ae23a8 != 0) {
                                        free_database_tables();
                                    }
                                    load_database_flagged(path, 1);
                                    flag = 1;
                                    seat = -1;
                                    *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 4) = 1;
                                    value_69 = 2;
                                    count = 1;
                                    while (count <= 2) {
                                        if (count == value_69) {
                                            format_text((u32)(*(u8 (*)[200])(whole_frame + 564)), (u32)g_00a81790);
                                            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 1, flag, seat);
                                            delete_matching_temp_files((u32)temp_file_pattern);
                                            megabytes = sum_matching_sizes(path, (u32)temp_file_pattern) / 0x100000;
                                            if (megabytes == 0) {
                                                megabytes = 25;
                                            }
                                            if (get_free_disk_megabytes(0) >= megabytes) {
                                                if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                    goto L423_l;
                                                }
                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 2, flag, seat);
                                                if (extract_matching_files(path, (u32)(*(u8 (*)[260])(whole_frame + 1500)), (u32)temp_file_pattern) != 0) {
                                                    if (get_free_disk_megabytes(0) >= 25) {
                                                        if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                            goto L423_l;
                                                        }
                                                        ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 3, flag, seat);
                                                        *(s32 *)(*(u8 (*)[16])(whole_frame + 4)) = open_zip_entry(path, (u32)save_entry_name, 0, 21, 4);
                                                        if (*(s32 *)(*(u8 (*)[16])(whole_frame + 4)) != 0) {
                                                            if (read_buffered((u32)(u8 *)&saved.before, 4, 1, *(s32 *)(*(u8 (*)[16])(whole_frame + 4))) == 1) {
                                                                version = *(s32 *)&saved.before;
                                                                save_version = version;
                                                                value_68 = abs(version);
                                                                if (value_68 >= 0x3e023) {
                                                                    if (value_68 < 0x3e027) {
                                                                        if (read_buffered((u32)((u8 *)&saved + 1224), 3952, 1, *(s32 *)(*(u8 (*)[16])(whole_frame + 4))) == 1) {
                                                                            *(s32 *)((u8 *)&saved.after + 4) = 0;
                                                                        } else {
                                                                            split_path((u32)setup_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                            print_to_text((u32)message_text, (u32)error_format_2, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x23b2, (u32)g_00a816a4);
                                                                            format_text((u32)message_title, (u32)load_error_title);
                                                                            format_text((u32)message_body, (u32)load_error_format, (u32)message_text);
                                                                            show_message((u32)message_title, (u32)message_body, 0);
                                                                            flush_buffered((u32)(*(u8 (*)[16])(whole_frame + 4)));
                                                                            result = 0;
                                                                            return result;
                                                                        }
                                                                    } else if (read_buffered((u32)((u8 *)&saved + 1224), 3956, 1, *(s32 *)(*(u8 (*)[16])(whole_frame + 4))) == 1) {
                                                                        total_play_time = *(s32 *)&saved.after;
                                                                    } else {
                                                                        split_path((u32)setup_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                        print_to_text((u32)message_text, (u32)error_format_2, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x23bf, (u32)g_00a816a4);
                                                                        format_text((u32)message_title, (u32)load_error_title);
                                                                        format_text((u32)message_body, (u32)load_error_format, (u32)message_text);
                                                                        show_message((u32)message_title, (u32)message_body, 0);
                                                                        flush_buffered((u32)(*(u8 (*)[16])(whole_frame + 4)));
                                                                        result = 0;
                                                                        return result;
                                                                    }
                                                                }
                                                                session_start_time = fn_00946ebb((u32)&(*(s32 *)(whole_frame + 560)));
                                                                buffered_13 = read_buffered((u32)random_seed, 4, 1, *(s32 *)(*(u8 (*)[16])(whole_frame + 4)));
                                                                if (buffered_13 == 1) {
                                                                    buffered_12 = read_buffered((u32)g_00dd7114, buffered_13, buffered_13, *(s32 *)(*(u8 (*)[16])(whole_frame + 4)));
                                                                    if (buffered_12 == 1) {
                                                                        if (read_buffered((u32)g_00dd6ec8, 8, buffered_12, *(s32 *)(*(u8 (*)[16])(whole_frame + 4))) == 1) {
                                                                            buffered_11 = read_buffered((u32)(u8 *)&saved.first, 8, 1, *(s32 *)(*(u8 (*)[16])(whole_frame + 4)));
                                                                            if (buffered_11 == 1) {
                                                                                if (read_buffered((u32)time_of_day, buffered_11, buffered_11, *(s32 *)(*(u8 (*)[16])(whole_frame + 4))) == 1) {
                                                                                    buffered_10 = read_buffered((u32)second_game_date, 8, 1, *(s32 *)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                    if (buffered_10 == 1) {
                                                                                        buffered_9 = read_buffered((u32)g_00ae2cfc, buffered_10, buffered_10, *(s32 *)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                        if (buffered_9 == 1) {
                                                                                            if (read_buffered((u32)selected_league_count, 4, buffered_9, *(s32 *)(*(u8 (*)[16])(whole_frame + 4))) == 1) {
                                                                                                buffered_8 = read_buffered((u32)background_league_count, 4, 1, *(s32 *)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                                if (buffered_8 == 1) {
                                                                                                    if (read_buffered((u32)((u8 *)&saved.before + 4), 4, buffered_8, *(s32 *)(*(u8 (*)[16])(whole_frame + 4))) == 1) {
                                                                                                        value_67 = *(s32 *)((u8 *)&saved.before + 4);
                                                                                                        if (value_67 > seat) {
                                                                                                            main_nation = g_00ae23a8 + value_67 * 290;
                                                                                                        } else {
                                                                                                            main_nation = 0;
                                                                                                        }
                                                                                                        if (read_buffered((u32)person_contract_count, 4, 1, *(s32 *)(*(u8 (*)[16])(whole_frame + 4))) == 1) {
                                                                                                            memory_4 = allocate(*(s32 *)person_contract_count * 79);
                                                                                                            person_contract_index = memory_4;
                                                                                                            if (memory_4 == 0) {
                                                                                                                {
                                                                                                                    u8 file_name_1[256];
                                                                                                                    u8 file_type_2[256];
                                                                                                                    split_path((u32)setup_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                                                                                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x2427);
                                                                                                                    show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                    *(s32 *)left_button_down = 0;
                                                                                                                }
                                                                                                                shut_down_game();
                                                                                                                do_nothing_finland_awards();
                                                                                                                exit_program(seat);
                                                                                                            } else {
                                                                                                                value_55 = abs(save_version);
                                                                                                                if (value_55 < 0x3e042) {
                                                                                                                    memory_8 = allocate(*(s32 *)person_contract_count * 38);
                                                                                                                    if (memory_8 == 0) {
                                                                                                                        {
                                                                                                                            u8 file_name_3[256];
                                                                                                                            u8 file_type_4[256];
                                                                                                                            split_path((u32)setup_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                                                                                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x242f);
                                                                                                                            show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                            *(s32 *)left_button_down = 0;
                                                                                                                        }
                                                                                                                        shut_down_game();
                                                                                                                        do_nothing_finland_awards();
                                                                                                                        exit_program(seat);
                                                                                                                    } else {
                                                                                                                        buffered_7 = read_buffered(memory_8, 38, *(s32 *)person_contract_count, *(s32 *)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                                                        value_66 = *(s32 *)person_contract_count;
                                                                                                                        if (buffered_7 == value_66) {
                                                                                                                            count_13 = 0;
                                                                                                                            if (value_66 > 0) {
                                                                                                                                value_65 = memory_8 + 11;
                                                                                                                                do {
                                                                                                                                    *(s32 *)(person_contract_index + count_13 * 79) = *(s32 *)(value_65 - 11);
                                                                                                                                    ((Bits7_1 *)(person_contract_index + count_13 * 79 + 11))->field = ((Bits7_1 *)value_65)->field;
                                                                                                                                    *(s8 *)(person_contract_index + count_13 * 79 + 10) = *(s8 *)(value_65 - 1);
                                                                                                                                    *(s32 *)(person_contract_index + count_13 * 79 + 4) = *(s32 *)(value_65 - 7);
                                                                                                                                    *(s8 *)(person_contract_index + count_13 * 79 + 9) = *(s8 *)(value_65 - 2);
                                                                                                                                    *(s8 *)(person_contract_index + count_13 * 79 + 8) = *(s8 *)(value_65 - 3);
                                                                                                                                    ((Bits0_4 *)(person_contract_index + count_13 * 79 + 11))->field = ((Bits0_4 *)value_65)->field;
                                                                                                                                    ((Bits6_1 *)(person_contract_index + count_13 * 79 + 11))->field = ((Bits6_1 *)value_65)->field;
                                                                                                                                    ((Bits4_2 *)(person_contract_index + count_13 * 79 + 11))->field = ((Bits4_2 *)value_65)->field;
                                                                                                                                    ((Bits0_1 *)(person_contract_index + count_13 * 79 + 12))->field = ((Bits0_1 *)(value_65 + 1))->field;
                                                                                                                                    *(s8 *)(person_contract_index + count_13 * 79 + 13) = 0;
                                                                                                                                    *(s8 *)(person_contract_index + count_13 * 79 + 12) = *(s8 *)(person_contract_index + count_13 * 79 + 12) & 253;
                                                                                                                                    count_15 = 5;
                                                                                                                                    value_64 = count_13 * 79;
                                                                                                                                    do {
                                                                                                                                        value_64 += 5;
                                                                                                                                        count_15--;
                                                                                                                                        *(s8 *)(person_contract_index + value_64 + 13) = 0;
                                                                                                                                        *(s32 *)(person_contract_index + value_64 + 9) = seat;
                                                                                                                                    } while (count_15 != 0);
                                                                                                                                    count_14 = 2;
                                                                                                                                    value_63 = count_13 * 79;
                                                                                                                                    do {
                                                                                                                                        value_63 += 20;
                                                                                                                                        count_14--;
                                                                                                                                        *(s32 *)(person_contract_index + value_63 + 31) = seat;
                                                                                                                                        *(s32 *)(person_contract_index + value_63 + 23) = seat;
                                                                                                                                        *(s32 *)(person_contract_index + value_63 + 27) = seat;
                                                                                                                                        *(s32 *)(person_contract_index + value_63 + 19) = seat;
                                                                                                                                        *(s32 *)(person_contract_index + value_63 + 35) = seat;
                                                                                                                                    } while (count_14 != 0);
                                                                                                                                    count_13++;
                                                                                                                                    value_65 += 38;
                                                                                                                                } while (count_13 < *(s32 *)person_contract_count);
                                                                                                                            }
                                                                                                                            free_memory(memory_8);
                                                                                                                        } else {
                                                                                                                            split_path((u32)setup_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                                                            print_to_text((u32)message_text, (u32)error_format_2, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x2434, (u32)g_00a81418);
                                                                                                                            goto L436_l;
                                                                                                                        }
                                                                                                                    }
                                                                                                                } else if (value_55 < 0x3e038) {
                                                                                                                    memory_7 = allocate(*(s32 *)person_contract_count * 13);
                                                                                                                    if (memory_7 == 0) {
                                                                                                                        {
                                                                                                                            u8 file_name_5[256];
                                                                                                                            u8 file_type_6[256];
                                                                                                                            split_path((u32)setup_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                                                                                                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 0x2463);
                                                                                                                            show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                            *(s32 *)left_button_down = 0;
                                                                                                                        }
                                                                                                                        shut_down_game();
                                                                                                                        do_nothing_finland_awards();
                                                                                                                        exit_program(-1);
                                                                                                                    } else {
                                                                                                                        buffered_6 = read_buffered(memory_7, 13, *(s32 *)person_contract_count, *(s32 *)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                                                        value_62 = *(s32 *)person_contract_count;
                                                                                                                        if (buffered_6 == value_62) {
                                                                                                                            count_10 = 0;
                                                                                                                            if (value_62 > 0) {
                                                                                                                                value_61 = memory_7 + 11;
                                                                                                                                do {
                                                                                                                                    *(s32 *)(count_10 * 79 + person_contract_index) = *(s32 *)(value_61 - 11);
                                                                                                                                    ((Bits7_1 *)(count_10 * 79 + person_contract_index + 11))->field = ((Bits7_1 *)value_61)->field;
                                                                                                                                    *(s8 *)(count_10 * 79 + person_contract_index + 10) = *(s8 *)(value_61 - 1);
                                                                                                                                    *(s32 *)(count_10 * 79 + person_contract_index + 4) = *(s32 *)(value_61 - 7);
                                                                                                                                    *(s8 *)(count_10 * 79 + person_contract_index + 9) = *(s8 *)(value_61 - 2);
                                                                                                                                    *(s8 *)(count_10 * 79 + person_contract_index + 8) = *(s8 *)(value_61 - 3);
                                                                                                                                    ((Bits0_4 *)(count_10 * 79 + person_contract_index + 11))->field = ((Bits0_4 *)value_61)->field;
                                                                                                                                    ((Bits6_1 *)(count_10 * 79 + person_contract_index + 11))->field = ((Bits6_1 *)value_61)->field;
                                                                                                                                    ((Bits4_2 *)(count_10 * 79 + person_contract_index + 11))->field = ((Bits4_2 *)value_61)->field;
                                                                                                                                    ((Bits0_1 *)(count_10 * 79 + person_contract_index + 12))->field = ((Bits0_1 *)(value_61 + 1))->field;
                                                                                                                                    count_12 = 5;
                                                                                                                                    value_60 = count_10 * 79;
                                                                                                                                    do {
                                                                                                                                        value_60 += 5;
                                                                                                                                        count_12--;
                                                                                                                                        *(s8 *)(value_60 + person_contract_index + 13) = 0;
                                                                                                                                        *(s32 *)(value_60 + person_contract_index + 9) = -1;
                                                                                                                                    } while (count_12 != 0);
                                                                                                                                    count_11 = 2;
                                                                                                                                    value_59 = count_10 * 79;
                                                                                                                                    do {
                                                                                                                                        value_59 += 20;
                                                                                                                                        count_11--;
                                                                                                                                        *(s32 *)(value_59 + person_contract_index + 31) = -1;
                                                                                                                                        *(s32 *)(value_59 + person_contract_index + 23) = -1;
                                                                                                                                        *(s32 *)(value_59 + person_contract_index + 27) = -1;
                                                                                                                                        *(s32 *)(value_59 + person_contract_index + 19) = -1;
                                                                                                                                        *(s32 *)(value_59 + person_contract_index + 35) = -1;
                                                                                                                                    } while (count_11 != 0);
                                                                                                                                    count_10++;
                                                                                                                                    value_61 += 13;
                                                                                                                                } while (count_10 < *(s32 *)person_contract_count);
                                                                                                                            }
                                                                                                                            free_memory(memory_7);
                                                                                                                        } else {
                                                                                                                            split_path((u32)setup_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                                                            print_to_text((u32)message_text, (u32)error_format_2, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x2468, (u32)g_00a81418);
                                                                                                                            goto L475_l;
                                                                                                                        }
                                                                                                                    }
                                                                                                                } else if (value_55 < 0x3e034) {
                                                                                                                    memory_6 = allocate(*(s32 *)person_contract_count * 12);
                                                                                                                    if (memory_6 == 0) {
                                                                                                                        {
                                                                                                                            u8 file_name_7[256];
                                                                                                                            u8 file_type_8[256];
                                                                                                                            split_path((u32)setup_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                                                                                                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 0x2494);
                                                                                                                            show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                            *(s32 *)left_button_down = 0;
                                                                                                                        }
                                                                                                                        shut_down_game();
                                                                                                                        do_nothing_finland_awards();
                                                                                                                        exit_program(seat);
                                                                                                                    } else {
                                                                                                                        buffered_5 = read_buffered(memory_6, 12, *(s32 *)person_contract_count, *(s32 *)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                                                        value_58 = *(s32 *)person_contract_count;
                                                                                                                        if (buffered_5 == value_58) {
                                                                                                                            count_8 = 0;
                                                                                                                            if (value_58 > 0) {
                                                                                                                                value_57 = memory_6 + 11;
                                                                                                                                do {
                                                                                                                                    *(s32 *)(count_8 * 79 + person_contract_index) = *(s32 *)(value_57 - 11);
                                                                                                                                    ((Bits7_1 *)(count_8 * 79 + person_contract_index + 11))->field = ((Bits7_1 *)value_57)->field;
                                                                                                                                    *(s8 *)(count_8 * 79 + person_contract_index + 10) = *(s8 *)(value_57 - 1);
                                                                                                                                    *(s32 *)(count_8 * 79 + person_contract_index + 4) = *(s32 *)(value_57 - 7);
                                                                                                                                    *(s8 *)(count_8 * 79 + person_contract_index + 9) = *(s8 *)(value_57 - 2);
                                                                                                                                    *(s8 *)(count_8 * 79 + person_contract_index + 8) = *(s8 *)(value_57 - 3);
                                                                                                                                    ((Bits0_4 *)(count_8 * 79 + person_contract_index + 11))->field = ((Bits0_4 *)value_57)->field;
                                                                                                                                    ((Bits6_1 *)(count_8 * 79 + person_contract_index + 11))->field = ((Bits6_1 *)value_57)->field;
                                                                                                                                    ((Bits4_2 *)(count_8 * 79 + person_contract_index + 11))->field = ((Bits4_2 *)value_57)->field;
                                                                                                                                    *(s8 *)(count_8 * 79 + person_contract_index + 12) = *(s8 *)(count_8 * 79 + person_contract_index + 12) & 254;
                                                                                                                                    count_9 = 2;
                                                                                                                                    value_56 = count_8 * 79;
                                                                                                                                    do {
                                                                                                                                        value_56 += 20;
                                                                                                                                        count_9--;
                                                                                                                                        *(s32 *)(value_56 + person_contract_index + 31) = -1;
                                                                                                                                        *(s32 *)(value_56 + person_contract_index + 23) = -1;
                                                                                                                                        *(s32 *)(value_56 + person_contract_index + 27) = -1;
                                                                                                                                        *(s32 *)(value_56 + person_contract_index + 19) = -1;
                                                                                                                                        *(s32 *)(value_56 + person_contract_index + 35) = -1;
                                                                                                                                    } while (count_9 != 0);
                                                                                                                                    count_8++;
                                                                                                                                    value_57 += 12;
                                                                                                                                } while (count_8 < *(s32 *)person_contract_count);
                                                                                                                            }
                                                                                                                            free_memory(memory_6);
                                                                                                                        } else {
                                                                                                                            split_path((u32)setup_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                                                            print_to_text((u32)message_text, (u32)error_format_2, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x2499, (u32)g_00a81418);
                                                                                                                            goto L475_l;
                                                                                                                        }
                                                                                                                    }
                                                                                                                } else if (value_55 < 0x3e045) {
                                                                                                                    memory_5 = allocate(*(s32 *)person_contract_count * 39);
                                                                                                                    if (memory_5 == 0) {
                                                                                                                        {
                                                                                                                            u8 file_name_9[256];
                                                                                                                            u8 file_type_10[256];
                                                                                                                            split_path((u32)setup_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
                                                                                                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 0x24bd);
                                                                                                                            show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                            *(s32 *)left_button_down = 0;
                                                                                                                        }
                                                                                                                        shut_down_game();
                                                                                                                        do_nothing_finland_awards();
                                                                                                                        exit_program(-1);
                                                                                                                    } else {
                                                                                                                        buffered_4 = read_buffered(memory_5, 39, *(s32 *)person_contract_count, *(s32 *)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                                                        value_54 = *(s32 *)person_contract_count;
                                                                                                                        if (buffered_4 == value_54) {
                                                                                                                            count_5 = 0;
                                                                                                                            if (value_54 > 0) {
                                                                                                                                value_53 = memory_5 + 11;
                                                                                                                                do {
                                                                                                                                    *(s32 *)(count_5 * 79 + person_contract_index) = *(s32 *)(value_53 - 11);
                                                                                                                                    ((Bits7_1 *)(count_5 * 79 + person_contract_index + 11))->field = ((Bits7_1 *)value_53)->field;
                                                                                                                                    *(s8 *)(count_5 * 79 + person_contract_index + 10) = *(s8 *)(value_53 - 1);
                                                                                                                                    *(s32 *)(count_5 * 79 + person_contract_index + 4) = *(s32 *)(value_53 - 7);
                                                                                                                                    *(s8 *)(count_5 * 79 + person_contract_index + 9) = *(s8 *)(value_53 - 2);
                                                                                                                                    *(s8 *)(count_5 * 79 + person_contract_index + 8) = *(s8 *)(value_53 - 3);
                                                                                                                                    ((Bits0_4 *)(count_5 * 79 + person_contract_index + 11))->field = ((Bits0_4 *)value_53)->field;
                                                                                                                                    ((Bits6_1 *)(count_5 * 79 + person_contract_index + 11))->field = ((Bits6_1 *)value_53)->field;
                                                                                                                                    ((Bits4_2 *)(count_5 * 79 + person_contract_index + 11))->field = ((Bits4_2 *)value_53)->field;
                                                                                                                                    ((Bits0_1 *)(count_5 * 79 + person_contract_index + 12))->field = ((Bits0_1 *)(value_53 + 1))->field;
                                                                                                                                    *(s8 *)(count_5 * 79 + person_contract_index + 13) = *(s8 *)(value_53 + 2);
                                                                                                                                    ((Bits1_1 *)(count_5 * 79 + person_contract_index + 12))->field = ((Bits1_1 *)(value_53 + 1))->field;
                                                                                                                                    count_7 = 5;
                                                                                                                                    value_52 = count_5 * 79;
                                                                                                                                    do {
                                                                                                                                        value_52 += 5;
                                                                                                                                        count_7--;
                                                                                                                                        *(s8 *)(person_contract_index + value_52 + 13) = 0;
                                                                                                                                        *(s32 *)(person_contract_index + value_52 + 9) = -1;
                                                                                                                                    } while (count_7 != 0);
                                                                                                                                    count_6 = 2;
                                                                                                                                    value_51 = count_5 * 79;
                                                                                                                                    do {
                                                                                                                                        value_51 += 20;
                                                                                                                                        count_6--;
                                                                                                                                        *(s32 *)(value_51 + person_contract_index + 31) = -1;
                                                                                                                                        *(s32 *)(value_51 + person_contract_index + 23) = -1;
                                                                                                                                        *(s32 *)(value_51 + person_contract_index + 27) = -1;
                                                                                                                                        *(s32 *)(value_51 + person_contract_index + 19) = -1;
                                                                                                                                        *(s32 *)(value_51 + person_contract_index + 35) = -1;
                                                                                                                                    } while (count_6 != 0);
                                                                                                                                    count_5++;
                                                                                                                                    value_53 += 39;
                                                                                                                                } while (count_5 < *(s32 *)person_contract_count);
                                                                                                                            }
                                                                                                                            free_memory(memory_5);
                                                                                                                        } else {
                                                                                                                            split_path((u32)setup_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                                                            print_to_text((u32)message_text, (u32)error_format_2, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x24c2, (u32)g_00a81418);
                                                                                                                            goto L475_l;
                                                                                                                        }
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    buffered_3 = read_buffered(memory_4, 79, *(s32 *)person_contract_count, *(s32 *)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                                                    if (buffered_3 != *(s32 *)person_contract_count) {
                                                                                                                        split_path((u32)setup_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                                                        print_to_text((u32)message_text, (u32)error_format_2, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x24f0, (u32)g_00a81418);
                                                                                                                        format_text((u32)message_title, (u32)load_error_title);
                                                                                                                        format_text((u32)message_body, (u32)load_error_format, (u32)message_text);
                                                                                                                        show_message((u32)message_title, (u32)message_body, 0);
                                                                                                                        flush_buffered((u32)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                                                        goto L479_l;
                                                                                                                    }
                                                                                                                }
                                                                                                                if (abs(save_version) < 0x3e018) {
                                                                                                                    drive = 0;
                                                                                                                    drive = 0;
                                                                                                                    value_50 = 0;
                                                                                                                    for (i = 0; i < *(s32 *)person_count; i++) {
                                                                                                                        value_50 += 79;
                                                                                                                        *(s8 *)(value_50 + person_contract_index - 68) = ((Bits0_7 *)(value_50 + person_contract_index - 68))->field;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    drive = 0;
                                                                                                                }
                                                                                                                value_49 = *(s32 *)club_count;
                                                                                                                g_00ae2d18 = value_49;
                                                                                                                memory_2 = allocate(value_49 * 6);
                                                                                                                g_00ae2d14 = memory_2;
                                                                                                                if (memory_2 == drive) {
                                                                                                                    {
                                                                                                                        u8 file_name_11[256];
                                                                                                                        u8 file_type_12[256];
                                                                                                                        split_path((u32)setup_source, drive, drive, (s32)file_name_11, (s32)file_type_12);
                                                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 0x2503);
                                                                                                                        show_message((u32)error_title, (u32)message_text, drive);
                                                                                                                        *(s32 *)left_button_down = drive;
                                                                                                                    }
                                                                                                                    shut_down_game();
                                                                                                                    do_nothing_finland_awards();
                                                                                                                    exit_program(-1);
                                                                                                                } else {
                                                                                                                    if (abs(save_version) < 0x3e022) {
                                                                                                                        count_4 = 0;
                                                                                                                        if (g_00ae2d18 > drive) {
                                                                                                                            value_48 = 0;
                                                                                                                            while (1) {
                                                                                                                                *(s32 *)(value_48 + memory_2) = -1;
                                                                                                                                count_4++;
                                                                                                                                *(s8 *)(value_48 + g_00ae2d14 + 4) = 0;
                                                                                                                                *(s8 *)(value_48 + g_00ae2d14 + 5) = 0;
                                                                                                                                value_48 += 6;
                                                                                                                                if (count_4 >= g_00ae2d18) {
                                                                                                                                    break;
                                                                                                                                }
                                                                                                                                memory_2 = g_00ae2d14;
                                                                                                                            }
                                                                                                                        }
                                                                                                                        memory_3 = allocate(*(s32 *)club_count * 4);
                                                                                                                        drive = 0;
                                                                                                                        sorted_club_ids = memory_3;
                                                                                                                        if (memory_3 == 0) {
                                                                                                                            {
                                                                                                                                u8 file_name_13[256];
                                                                                                                                u8 file_type_14[256];
                                                                                                                                split_path((u32)setup_source, 0, 0, (s32)file_name_13, (s32)file_type_14);
                                                                                                                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_13, file_type_14, 0x2516);
                                                                                                                                show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                *(s32 *)left_button_down = 0;
                                                                                                                            }
                                                                                                                            shut_down_game();
                                                                                                                            do_nothing_finland_awards();
                                                                                                                            exit_program(-1);
                                                                                                                        } else {
                                                                                                                            value_7 = 1;
                                                                                                                            sort_club_id_list(1);
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        buffered_2 = read_buffered(memory_2, 6, g_00ae2d18, *(s32 *)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                                                        if (buffered_2 == g_00ae2d18) {
                                                                                                                            memory = allocate(*(s32 *)club_count * 4);
                                                                                                                            sorted_club_ids = memory;
                                                                                                                            if (memory == drive) {
                                                                                                                                {
                                                                                                                                    u8 file_name_15[256];
                                                                                                                                    u8 file_type_16[256];
                                                                                                                                    split_path((u32)setup_source, drive, drive, (s32)file_name_15, (s32)file_type_16);
                                                                                                                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_15, file_type_16, 0x2528);
                                                                                                                                    show_message((u32)error_title, (u32)message_text, drive);
                                                                                                                                    *(s32 *)left_button_down = drive;
                                                                                                                                }
                                                                                                                                shut_down_game();
                                                                                                                                do_nothing_finland_awards();
                                                                                                                                exit_program(-1);
                                                                                                                            } else {
                                                                                                                                buffered = read_buffered(memory, 4, *(s32 *)club_count, *(s32 *)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                                                                if (buffered != *(s32 *)club_count) {
                                                                                                                                    {
                                                                                                                                        u8 file_name_17[256];
                                                                                                                                        u8 file_type_18[256];
                                                                                                                                        split_path((u32)setup_source, drive, drive, (s32)file_name_17, (s32)file_type_18);
                                                                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_17, file_type_18, 0x252c);
                                                                                                                                        show_message((u32)error_title, (u32)message_text, drive);
                                                                                                                                        *(s32 *)left_button_down = drive;
                                                                                                                                    }
                                                                                                                                    flush_buffered((u32)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                                                                    result = 0;
                                                                                                                                    return result;
                                                                                                                                }
                                                                                                                                value_7 = 1;
                                                                                                                            }
                                                                                                                        } else {
                                                                                                                            split_path((u32)setup_source, drive, drive, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                                                            print_to_text((u32)message_text, (u32)error_format_2, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x251f, (u32)g_00a813e0);
                                                                                                                            format_text((u32)message_title, (u32)load_error_title);
                                                                                                                            format_text((u32)message_body, (u32)load_error_format, (u32)message_text);
                                                                                                                            show_message((u32)message_title, (u32)message_body, drive);
                                                                                                                            flush_buffered((u32)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                                                            goto L440_l;
                                                                                                                        }
                                                                                                                    }
                                                                                                                    second_3 = *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 4);
                                                                                                                    flush_buffered((u32)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                                                    if (get_free_disk_megabytes(drive) >= 25) {
                                                                                                                        if (g_009cd1fc != drive && get_total_memory_megabytes() < 25) {
                                                                                                                            goto L486_l;
                                                                                                                        }
                                                                                                                        ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 4, second_3, -1);
                                                                                                                        build_nation_name_ranges();
                                                                                                                        if (get_free_disk_megabytes(drive) >= 25) {
                                                                                                                            if (g_009cd1fc != drive && get_total_memory_megabytes() < 25) {
                                                                                                                                goto L486_l;
                                                                                                                            }
                                                                                                                            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 5, second_3, -1);
                                                                                                                            if (set_up_nation_seasons() == 0) {
                                                                                                                                {
                                                                                                                                    u8 file_name_19[256];
                                                                                                                                    u8 file_type_20[256];
                                                                                                                                    split_path((u32)setup_source, drive, drive, (s32)file_name_19, (s32)file_type_20);
                                                                                                                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_19, file_type_20, 0x2555);
                                                                                                                                    show_message((u32)error_title, (u32)message_text, drive);
                                                                                                                                    *(s32 *)left_button_down = drive;
                                                                                                                                }
                                                                                                                                result = 0;
                                                                                                                                return result;
                                                                                                                            }
                                                                                                                            ((T *)(u32)game_date)->copy_date((u32)(u8 *)&saved.first);
                                                                                                                            if (get_free_disk_megabytes(drive) >= 25) {
                                                                                                                                if (g_009cd1fc != drive && get_total_memory_megabytes() < 25) {
                                                                                                                                    goto L486_l;
                                                                                                                                }
                                                                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 6, second_3, -1);
                                                                                                                                if (number_active_nations() == 0) {
                                                                                                                                    {
                                                                                                                                        u8 file_name_21[256];
                                                                                                                                        u8 file_type_22[256];
                                                                                                                                        split_path((u32)setup_source, drive, drive, (s32)file_name_21, (s32)file_type_22);
                                                                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_21, file_type_22, 0x256c);
                                                                                                                                        show_message((u32)error_title, (u32)message_text, drive);
                                                                                                                                        *(s32 *)left_button_down = drive;
                                                                                                                                    }
                                                                                                                                    result = 0;
                                                                                                                                    return result;
                                                                                                                                }
                                                                                                                                if (get_free_disk_megabytes(drive) >= 25) {
                                                                                                                                    if (g_009cd1fc != drive && get_total_memory_megabytes() < 25) {
                                                                                                                                        goto L486_l;
                                                                                                                                    }
                                                                                                                                    ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 7, second_3, -1);
                                                                                                                                    value_47 = (u32)new fn_00893dc0(path);
                                                                                                                                    tactics_manager = value_47;
                                                                                                                                    if (value_47 == drive) {
                                                                                                                                        {
                                                                                                                                            u8 file_name_23[256];
                                                                                                                                            u8 file_type_24[256];
                                                                                                                                            split_path((u32)setup_source, drive, drive, (s32)file_name_23, (s32)file_type_24);
                                                                                                                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_23, file_type_24, 0x2581);
                                                                                                                                            show_message((u32)error_title, (u32)message_text, drive);
                                                                                                                                            *(s32 *)left_button_down = drive;
                                                                                                                                        }
                                                                                                                                        result = 0;
                                                                                                                                        return result;
                                                                                                                                    }
                                                                                                                                    if (get_free_disk_megabytes(drive) >= 25) {
                                                                                                                                        if (g_009cd1fc != drive && get_total_memory_megabytes() < 25) {
                                                                                                                                            goto L486_l;
                                                                                                                                        }
                                                                                                                                        ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 8, second_3, -1);
                                                                                                                                        value_46 = (u32)new fn_005fb430(path);
                                                                                                                                        g_00b63c98 = value_46;
                                                                                                                                        if (value_46 == drive) {
                                                                                                                                            {
                                                                                                                                                u8 file_name_25[256];
                                                                                                                                                u8 file_type_26[256];
                                                                                                                                                split_path((u32)setup_source, drive, drive, (s32)file_name_25, (s32)file_type_26);
                                                                                                                                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_25, file_type_26, 0x2596);
                                                                                                                                                show_message((u32)error_title, (u32)message_text, drive);
                                                                                                                                                *(s32 *)left_button_down = drive;
                                                                                                                                            }
                                                                                                                                            result = 0;
                                                                                                                                            return result;
                                                                                                                                        }
                                                                                                                                        count_3 = 0;
                                                                                                                                        do {
                                                                                                                                            value_44 = *(s32 *)g_00ae23bc;
                                                                                                                                            value_43 = (*(s32 *)person_count - count_3 - 1) * 110 + value_44;
                                                                                                                                            person = value_43;
                                                                                                                                            if (*(s8 *)(value_43 + 95) == 5) {
                                                                                                                                                *(s8 *)(person + 95) = 0;
                                                                                                                                                ((T *)g_00b7431c)->clear_person_news(person);
                                                                                                                                                ((T *)g_00b63c98)->set_holiday_value(0, person);
                                                                                                                                                ((T *)g_00b63c98)->set_first_option(0, person);
                                                                                                                                                ((T *)g_00b63c98)->set_absence_value(0, person);
                                                                                                                                                ((T *)*(s32 *)contract_manager_2)->remove_all_offers(person);
                                                                                                                                                ((T *)*(s32 *)contract_manager_2)->clear_first_contract(person);
                                                                                                                                                ((T *)*(s32 *)contract_manager_2)->clear_second_contract(person);
                                                                                                                                                ((T *)competition_manager)->remove_from_candidates(person);
                                                                                                                                                ((T *)staff_records)->delete_person_history(person);
                                                                                                                                                ((T *)staff_records)->reset_person_record(person);
                                                                                                                                                value_45 = person + 4;
                                                                                                                                                *(s8 *)(person + 95) = 0;
                                                                                                                                                *(s8 *)*(s32 *)value_45 = 0;
                                                                                                                                                *(s8 *)*(s32 *)(person + 8) = 0;
                                                                                                                                                *(s8 *)*(s32 *)(person + 12) = 0;
                                                                                                                                                ((T *)(person + 16))->set_day_month_year(1, 0, 1966, -1);
                                                                                                                                                *(s16 *)(person + 24) = 1966;
                                                                                                                                                *(s32 *)(person + 36) = 0;
                                                                                                                                                *(s32 *)(person + 57) = 0;
                                                                                                                                                ((T *)(u32)screens)->close_player_seat(person, -1);
                                                                                                                                            }
                                                                                                                                            count_3++;
                                                                                                                                        } while (count_3 < 16);
                                                                                                                                        if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                            if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                goto L423_l;
                                                                                                                                            }
                                                                                                                                            second_2 = *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 4);
                                                                                                                                            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 9, second_2, -1);
                                                                                                                                            value_42 = (u32)new fn_007f6760(path);
                                                                                                                                            scout_manager = value_42;
                                                                                                                                            if (value_42 == 0) {
                                                                                                                                                {
                                                                                                                                                    u8 file_name_27[256];
                                                                                                                                                    u8 file_type_28[256];
                                                                                                                                                    split_path((u32)setup_source, 0, 0, (s32)file_name_27, (s32)file_type_28);
                                                                                                                                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_27, file_type_28, 0x25d0);
                                                                                                                                                    show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                    *(s32 *)left_button_down = 0;
                                                                                                                                                }
                                                                                                                                                result = 0;
                                                                                                                                                return result;
                                                                                                                                            }
                                                                                                                                            if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                    goto L423_l;
                                                                                                                                                }
                                                                                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 10, second_2, -1);
                                                                                                                                                value_41 = (u32)new fn_00785b20(path);
                                                                                                                                                g_00b7431c = value_41;
                                                                                                                                                if (value_41 == 0) {
                                                                                                                                                    {
                                                                                                                                                        u8 file_name_29[256];
                                                                                                                                                        u8 file_type_30[256];
                                                                                                                                                        split_path((u32)setup_source, 0, 0, (s32)file_name_29, (s32)file_type_30);
                                                                                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_29, file_type_30, 0x25e5);
                                                                                                                                                        show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                        *(s32 *)left_button_down = 0;
                                                                                                                                                    }
                                                                                                                                                    result = 0;
                                                                                                                                                    return result;
                                                                                                                                                }
                                                                                                                                                if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                    if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                        goto L423_l;
                                                                                                                                                    }
                                                                                                                                                    ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 11, second_2, -1);
                                                                                                                                                    value_40 = (u32)new fn_005c1f80();
                                                                                                                                                    g_00ae2c74 = value_40;
                                                                                                                                                    if (value_40 == 0) {
                                                                                                                                                        {
                                                                                                                                                            u8 file_name_31[256];
                                                                                                                                                            u8 file_type_32[256];
                                                                                                                                                            split_path((u32)setup_source, 0, 0, (s32)file_name_31, (s32)file_type_32);
                                                                                                                                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_31, file_type_32, 0x25fa);
                                                                                                                                                            show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                            *(s32 *)left_button_down = 0;
                                                                                                                                                        }
                                                                                                                                                        result = 0;
                                                                                                                                                        return result;
                                                                                                                                                    }
                                                                                                                                                    if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                        if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                            goto L423_l;
                                                                                                                                                        }
                                                                                                                                                        ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 12, second_2, -1);
                                                                                                                                                        value_39 = (u32)new fn_00903360();
                                                                                                                                                        g_00de1f58 = value_39;
                                                                                                                                                        if (value_39 == 0) {
                                                                                                                                                            {
                                                                                                                                                                u8 file_name_33[256];
                                                                                                                                                                u8 file_type_34[256];
                                                                                                                                                                split_path((u32)setup_source, 0, 0, (s32)file_name_33, (s32)file_type_34);
                                                                                                                                                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_33, file_type_34, 0x260f);
                                                                                                                                                                show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                *(s32 *)left_button_down = 0;
                                                                                                                                                            }
                                                                                                                                                            result = 0;
                                                                                                                                                            return result;
                                                                                                                                                        }
                                                                                                                                                        if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                            if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                goto L423_l;
                                                                                                                                                            }
                                                                                                                                                            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 13, second_2, -1);
                                                                                                                                                            value_38 = (u32)new fn_004c5fe0();
                                                                                                                                                            contract_manager = value_38;
                                                                                                                                                            if (value_38 == 0) {
                                                                                                                                                                {
                                                                                                                                                                    u8 file_name_35[256];
                                                                                                                                                                    u8 file_type_36[256];
                                                                                                                                                                    split_path((u32)setup_source, 0, 0, (s32)file_name_35, (s32)file_type_36);
                                                                                                                                                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_35, file_type_36, 0x2624);
                                                                                                                                                                    show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                    *(s32 *)left_button_down = 0;
                                                                                                                                                                }
                                                                                                                                                                result = 0;
                                                                                                                                                                return result;
                                                                                                                                                            }
                                                                                                                                                            if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                    goto L423_l;
                                                                                                                                                                }
                                                                                                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 14, second_2, -1);
                                                                                                                                                                value_37 = (u32)new fn_00868390(path);
                                                                                                                                                                staff_records = value_37;
                                                                                                                                                                if (value_37 == 0) {
                                                                                                                                                                    {
                                                                                                                                                                        u8 file_name_37[256];
                                                                                                                                                                        u8 file_type_38[256];
                                                                                                                                                                        split_path((u32)setup_source, 0, 0, (s32)file_name_37, (s32)file_type_38);
                                                                                                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_37, file_type_38, 0x2639);
                                                                                                                                                                        show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                        *(s32 *)left_button_down = 0;
                                                                                                                                                                    }
                                                                                                                                                                    result = 0;
                                                                                                                                                                    return result;
                                                                                                                                                                }
                                                                                                                                                                if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                    if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                        goto L423_l;
                                                                                                                                                                    }
                                                                                                                                                                    ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 15, second_2, -1);
                                                                                                                                                                    value_36 = (u32)new fn_00729000(path, 0x2710);
                                                                                                                                                                    match_stats = value_36;
                                                                                                                                                                    if (value_36 == 0) {
                                                                                                                                                                        {
                                                                                                                                                                            u8 file_name_39[256];
                                                                                                                                                                            u8 file_type_40[256];
                                                                                                                                                                            split_path((u32)setup_source, 0, 0, (s32)file_name_39, (s32)file_type_40);
                                                                                                                                                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_39, file_type_40, 0x264e);
                                                                                                                                                                            show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                            *(s32 *)left_button_down = 0;
                                                                                                                                                                        }
                                                                                                                                                                        result = 0;
                                                                                                                                                                        return result;
                                                                                                                                                                    }
                                                                                                                                                                    if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                        if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                            goto L423_l;
                                                                                                                                                                        }
                                                                                                                                                                        ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 16, second_2, -1);
                                                                                                                                                                        value_35 = (u32)new fn_00444520(path);
                                                                                                                                                                        club_records = value_35;
                                                                                                                                                                        if (value_35 == 0) {
                                                                                                                                                                            {
                                                                                                                                                                                u8 file_name_41[256];
                                                                                                                                                                                u8 file_type_42[256];
                                                                                                                                                                                split_path((u32)setup_source, 0, 0, (s32)file_name_41, (s32)file_type_42);
                                                                                                                                                                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_41, file_type_42, 0x2663);
                                                                                                                                                                                show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                *(s32 *)left_button_down = 0;
                                                                                                                                                                            }
                                                                                                                                                                            result = 0;
                                                                                                                                                                            return result;
                                                                                                                                                                        }
                                                                                                                                                                        if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                            if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                goto L423_l;
                                                                                                                                                                            }
                                                                                                                                                                            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 17, second_2, -1);
                                                                                                                                                                            value_34 = (u32)new fn_007bfd50(path);
                                                                                                                                                                            player_stats = value_34;
                                                                                                                                                                            if (value_34 == 0) {
                                                                                                                                                                                {
                                                                                                                                                                                    u8 file_name_43[256];
                                                                                                                                                                                    u8 file_type_44[256];
                                                                                                                                                                                    split_path((u32)setup_source, 0, 0, (s32)file_name_43, (s32)file_type_44);
                                                                                                                                                                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_43, file_type_44, 0x2678);
                                                                                                                                                                                    show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                    *(s32 *)left_button_down = 0;
                                                                                                                                                                                }
                                                                                                                                                                                result = 0;
                                                                                                                                                                                return result;
                                                                                                                                                                            }
                                                                                                                                                                            if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                    goto L423_l;
                                                                                                                                                                                }
                                                                                                                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 18, second_2, -1);
                                                                                                                                                                                value_33 = (u32)new fn_00442ab0(path);
                                                                                                                                                                                club_history = value_33;
                                                                                                                                                                                if (value_33 == 0) {
                                                                                                                                                                                    {
                                                                                                                                                                                        u8 file_name_45[256];
                                                                                                                                                                                        u8 file_type_46[256];
                                                                                                                                                                                        split_path((u32)setup_source, 0, 0, (s32)file_name_45, (s32)file_type_46);
                                                                                                                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_45, file_type_46, 0x268d);
                                                                                                                                                                                        show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                        *(s32 *)left_button_down = 0;
                                                                                                                                                                                    }
                                                                                                                                                                                    result = 0;
                                                                                                                                                                                    return result;
                                                                                                                                                                                }
                                                                                                                                                                                if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                    if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                        goto L423_l;
                                                                                                                                                                                    }
                                                                                                                                                                                    ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 19, second_2, -1);
                                                                                                                                                                                    value_32 = (u32)new fn_005f97c0();
                                                                                                                                                                                    host_countries = value_32;
                                                                                                                                                                                    if (value_32 == 0) {
                                                                                                                                                                                        {
                                                                                                                                                                                            u8 file_name_47[256];
                                                                                                                                                                                            u8 file_type_48[256];
                                                                                                                                                                                            split_path((u32)setup_source, 0, 0, (s32)file_name_47, (s32)file_type_48);
                                                                                                                                                                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_47, file_type_48, 0x26a2);
                                                                                                                                                                                            show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                            *(s32 *)left_button_down = 0;
                                                                                                                                                                                        }
                                                                                                                                                                                        result = 0;
                                                                                                                                                                                        return result;
                                                                                                                                                                                    }
                                                                                                                                                                                    if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                        if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                            goto L423_l;
                                                                                                                                                                                        }
                                                                                                                                                                                        ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 20, second_2, -1);
                                                                                                                                                                                        value_31 = (u32)new fn_005554a0(path);
                                                                                                                                                                                        g_00ae28f0 = value_31;
                                                                                                                                                                                        if (value_31 == 0) {
                                                                                                                                                                                            {
                                                                                                                                                                                                u8 file_name_49[256];
                                                                                                                                                                                                u8 file_type_50[256];
                                                                                                                                                                                                split_path((u32)setup_source, 0, 0, (s32)file_name_49, (s32)file_type_50);
                                                                                                                                                                                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_49, file_type_50, 0x26b7);
                                                                                                                                                                                                show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                *(s32 *)left_button_down = 0;
                                                                                                                                                                                            }
                                                                                                                                                                                            result = 0;
                                                                                                                                                                                            return result;
                                                                                                                                                                                        }
                                                                                                                                                                                        if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                            if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                                goto L423_l;
                                                                                                                                                                                            }
                                                                                                                                                                                            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 21, second_2, -1);
                                                                                                                                                                                            value_30 = (u32)new fn_00413180(path);
                                                                                                                                                                                            award_manager = value_30;
                                                                                                                                                                                            if (value_30 == 0) {
                                                                                                                                                                                                {
                                                                                                                                                                                                    u8 file_name_51[256];
                                                                                                                                                                                                    u8 file_type_52[256];
                                                                                                                                                                                                    split_path((u32)setup_source, 0, 0, (s32)file_name_51, (s32)file_type_52);
                                                                                                                                                                                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_51, file_type_52, 0x26cc);
                                                                                                                                                                                                    show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                    *(s32 *)left_button_down = 0;
                                                                                                                                                                                                }
                                                                                                                                                                                                result = 0;
                                                                                                                                                                                                return result;
                                                                                                                                                                                            }
                                                                                                                                                                                            if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                                if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                                    goto L423_l;
                                                                                                                                                                                                }
                                                                                                                                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 22, second_2, -1);
                                                                                                                                                                                                value_29 = (u32)new fn_005a4fc0(path);
                                                                                                                                                                                                g_00ae2a3c = value_29;
                                                                                                                                                                                                if (value_29 == 0) {
                                                                                                                                                                                                    {
                                                                                                                                                                                                        u8 file_name_53[256];
                                                                                                                                                                                                        u8 file_type_54[256];
                                                                                                                                                                                                        split_path((u32)setup_source, 0, 0, (s32)file_name_53, (s32)file_type_54);
                                                                                                                                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_53, file_type_54, 0x26e0);
                                                                                                                                                                                                        show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                        *(s32 *)left_button_down = 0;
                                                                                                                                                                                                    }
                                                                                                                                                                                                    result = 0;
                                                                                                                                                                                                    return result;
                                                                                                                                                                                                }
                                                                                                                                                                                                if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                                    if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                                        goto L423_l;
                                                                                                                                                                                                    }
                                                                                                                                                                                                    ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 23, second_2, -1);
                                                                                                                                                                                                    value_28 = (u32)new fn_00418440(path);
                                                                                                                                                                                                    g_00ad9c6c = value_28;
                                                                                                                                                                                                    if (value_28 == 0) {
                                                                                                                                                                                                        {
                                                                                                                                                                                                            u8 file_name_55[256];
                                                                                                                                                                                                            u8 file_type_56[256];
                                                                                                                                                                                                            split_path((u32)setup_source, 0, 0, (s32)file_name_55, (s32)file_type_56);
                                                                                                                                                                                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_55, file_type_56, 0x26f4);
                                                                                                                                                                                                            show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                            *(s32 *)left_button_down = 0;
                                                                                                                                                                                                        }
                                                                                                                                                                                                        result = 0;
                                                                                                                                                                                                        return result;
                                                                                                                                                                                                    }
                                                                                                                                                                                                    if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                                        if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                                            goto L423_l;
                                                                                                                                                                                                        }
                                                                                                                                                                                                        ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 24, second_2, -1);
                                                                                                                                                                                                        value_27 = (u32)new fn_005697e0(path);
                                                                                                                                                                                                        dispute_manager = value_27;
                                                                                                                                                                                                        if (value_27 == 0) {
                                                                                                                                                                                                            {
                                                                                                                                                                                                                u8 file_name_57[256];
                                                                                                                                                                                                                u8 file_type_58[256];
                                                                                                                                                                                                                split_path((u32)setup_source, 0, 0, (s32)file_name_57, (s32)file_type_58);
                                                                                                                                                                                                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_57, file_type_58, 0x2708);
                                                                                                                                                                                                                show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                                *(s32 *)left_button_down = 0;
                                                                                                                                                                                                            }
                                                                                                                                                                                                            result = 0;
                                                                                                                                                                                                            return result;
                                                                                                                                                                                                        }
                                                                                                                                                                                                        if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                                            if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                                                goto L423_l;
                                                                                                                                                                                                            }
                                                                                                                                                                                                            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 25, second_2, -1);
                                                                                                                                                                                                            value_26 = (u32)new fn_00794ad0(path);
                                                                                                                                                                                                            g_00b7433c = value_26;
                                                                                                                                                                                                            if (value_26 == 0) {
                                                                                                                                                                                                                {
                                                                                                                                                                                                                    u8 file_name_59[256];
                                                                                                                                                                                                                    u8 file_type_60[256];
                                                                                                                                                                                                                    split_path((u32)setup_source, 0, 0, (s32)file_name_59, (s32)file_type_60);
                                                                                                                                                                                                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_59, file_type_60, 0x271b);
                                                                                                                                                                                                                    show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                                    *(s32 *)left_button_down = 0;
                                                                                                                                                                                                                }
                                                                                                                                                                                                                result = 0;
                                                                                                                                                                                                                return result;
                                                                                                                                                                                                            }
                                                                                                                                                                                                            if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                                                if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                                                    goto L423_l;
                                                                                                                                                                                                                }
                                                                                                                                                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 26, second_2, -1);
                                                                                                                                                                                                                value_25 = (u32)new fn_0062a680(path);
                                                                                                                                                                                                                g_00b63d28 = value_25;
                                                                                                                                                                                                                if (value_25 == 0) {
                                                                                                                                                                                                                    {
                                                                                                                                                                                                                        u8 file_name_61[256];
                                                                                                                                                                                                                        u8 file_type_62[256];
                                                                                                                                                                                                                        split_path((u32)setup_source, 0, 0, (s32)file_name_61, (s32)file_type_62);
                                                                                                                                                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_61, file_type_62, 0x272f);
                                                                                                                                                                                                                        show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                                        *(s32 *)left_button_down = 0;
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                    result = 0;
                                                                                                                                                                                                                    return result;
                                                                                                                                                                                                                }
                                                                                                                                                                                                                if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                                                    if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                                                        goto L423_l;
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                    ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 27, second_2, -1);
                                                                                                                                                                                                                    value_24 = (u32)new fn_0076a4e0(path);
                                                                                                                                                                                                                    competition_manager = value_24;
                                                                                                                                                                                                                    if (value_24 == 0) {
                                                                                                                                                                                                                        {
                                                                                                                                                                                                                            u8 file_name_63[256];
                                                                                                                                                                                                                            u8 file_type_64[256];
                                                                                                                                                                                                                            split_path((u32)setup_source, 0, 0, (s32)file_name_63, (s32)file_type_64);
                                                                                                                                                                                                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_63, file_type_64, 0x2744);
                                                                                                                                                                                                                            show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                                            *(s32 *)left_button_down = 0;
                                                                                                                                                                                                                        }
                                                                                                                                                                                                                        result = 0;
                                                                                                                                                                                                                        return result;
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                    if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                                                        if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                                                            goto L423_l;
                                                                                                                                                                                                                        }
                                                                                                                                                                                                                        ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 28, second_2, -1);
                                                                                                                                                                                                                        value_23 = (u32)new fn_0090d140();
                                                                                                                                                                                                                        virtual_staff = value_23;
                                                                                                                                                                                                                        if (value_23 == 0) {
                                                                                                                                                                                                                            {
                                                                                                                                                                                                                                u8 file_name_65[256];
                                                                                                                                                                                                                                u8 file_type_66[256];
                                                                                                                                                                                                                                split_path((u32)setup_source, 0, 0, (s32)file_name_65, (s32)file_type_66);
                                                                                                                                                                                                                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_65, file_type_66, 0x2759);
                                                                                                                                                                                                                                show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                                                *(s32 *)left_button_down = 0;
                                                                                                                                                                                                                            }
                                                                                                                                                                                                                            result = 0;
                                                                                                                                                                                                                            return result;
                                                                                                                                                                                                                        }
                                                                                                                                                                                                                        if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                                                            if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                                                                goto L423_l;
                                                                                                                                                                                                                            }
                                                                                                                                                                                                                            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 29, second_2, -1);
                                                                                                                                                                                                                            value_22 = (u32)new fn_0085b670();
                                                                                                                                                                                                                            g_00dd7ef4 = value_22;
                                                                                                                                                                                                                            if (value_22 == 0) {
                                                                                                                                                                                                                                {
                                                                                                                                                                                                                                    u8 file_name_67[256];
                                                                                                                                                                                                                                    u8 file_type_68[256];
                                                                                                                                                                                                                                    split_path((u32)setup_source, 0, 0, (s32)file_name_67, (s32)file_type_68);
                                                                                                                                                                                                                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_67, file_type_68, 0x276e);
                                                                                                                                                                                                                                    show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                                                    *(s32 *)left_button_down = 0;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                result = 0;
                                                                                                                                                                                                                                return result;
                                                                                                                                                                                                                            }
                                                                                                                                                                                                                            if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                                                                    goto L423_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 30, second_2, -1);
                                                                                                                                                                                                                                object = allocate_object(0x1184);
                                                                                                                                                                                                                                if (object != 0) {
                                                                                                                                                                                                                                    value_6 = 1;
                                                                                                                                                                                                                                    *(s16 *)((*(u8 (*)[16])(whole_frame + 4)) + 8) = game_year;
                                                                                                                                                                                                                                    result_2 = ((T *)object)->init_fix_man(*(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 8), 0, 1);
                                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                                    result_2 = 0;
                                                                                                                                                                                                                                    value_6 = 1;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                fixture_manager = result_2;
                                                                                                                                                                                                                                if (result_2 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_69[256];
                                                                                                                                                                                                                                        u8 file_type_70[256];
                                                                                                                                                                                                                                        split_path((u32)setup_source, 0, 0, (s32)file_name_69, (s32)file_type_70);
                                                                                                                                                                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_69, file_type_70, 0x2783);
                                                                                                                                                                                                                                        show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                                                        *(s32 *)left_button_down = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    result = 0;
                                                                                                                                                                                                                                    return result;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (get_free_disk_megabytes(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 31, second_2, -1);
                                                                                                                                                                                                                                if (run_nation_set_up() == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_71[256];
                                                                                                                                                                                                                                        u8 file_type_72[256];
                                                                                                                                                                                                                                        split_path((u32)setup_source, 0, 0, (s32)file_name_71, (s32)file_type_72);
                                                                                                                                                                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_71, file_type_72, 0x2797);
                                                                                                                                                                                                                                        show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                                                        *(s32 *)left_button_down = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    result = 0;
                                                                                                                                                                                                                                    return result;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (get_free_disk_megabytes(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 32, second_2, -1);
                                                                                                                                                                                                                                if (build_competition_index() == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_73[256];
                                                                                                                                                                                                                                        u8 file_type_74[256];
                                                                                                                                                                                                                                        split_path((u32)setup_source, 0, 0, (s32)file_name_73, (s32)file_type_74);
                                                                                                                                                                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_73, file_type_74, 0x27ab);
                                                                                                                                                                                                                                        show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                                                        *(s32 *)left_button_down = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    result = 0;
                                                                                                                                                                                                                                    return result;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (get_free_disk_megabytes(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 33, second_2, -1);
                                                                                                                                                                                                                                value_21 = (u32)new fn_00859aa0(path);
                                                                                                                                                                                                                                squad_numbers = value_21;
                                                                                                                                                                                                                                if (value_21 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_75[256];
                                                                                                                                                                                                                                        u8 file_type_76[256];
                                                                                                                                                                                                                                        split_path((u32)setup_source, 0, 0, (s32)file_name_75, (s32)file_type_76);
                                                                                                                                                                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_75, file_type_76, 0x27c0);
                                                                                                                                                                                                                                        show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                                                        *(s32 *)left_button_down = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    result = 0;
                                                                                                                                                                                                                                    return result;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (get_free_disk_megabytes(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 34, second_2, -1);
                                                                                                                                                                                                                                value_20 = (u32)new fn_007e5fc0(path);
                                                                                                                                                                                                                                reserve_fixture_manager = value_20;
                                                                                                                                                                                                                                if (value_20 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_77[256];
                                                                                                                                                                                                                                        u8 file_type_78[256];
                                                                                                                                                                                                                                        split_path((u32)setup_source, 0, 0, (s32)file_name_77, (s32)file_type_78);
                                                                                                                                                                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_77, file_type_78, 0x27d5);
                                                                                                                                                                                                                                        show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                                                        *(s32 *)left_button_down = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    result = 0;
                                                                                                                                                                                                                                    return result;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)value_20)->create_competition_children();
                                                                                                                                                                                                                                if (get_free_disk_megabytes(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 35, second_2, -1);
                                                                                                                                                                                                                                value_19 = (u32)new fn_0059a370(path);
                                                                                                                                                                                                                                g_00ae2a38 = value_19;
                                                                                                                                                                                                                                if (value_19 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_79[256];
                                                                                                                                                                                                                                        u8 file_type_80[256];
                                                                                                                                                                                                                                        split_path((u32)setup_source, 0, 0, (s32)file_name_79, (s32)file_type_80);
                                                                                                                                                                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_79, file_type_80, 0x27ed);
                                                                                                                                                                                                                                        show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                                                        *(s32 *)left_button_down = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    result = 0;
                                                                                                                                                                                                                                    return result;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (get_free_disk_megabytes(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 36, second_2, -1);
                                                                                                                                                                                                                                value_18 = (u32)new fn_004c7040(path);
                                                                                                                                                                                                                                *(s32 *)contract_manager_2 = value_18;
                                                                                                                                                                                                                                if (value_18 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_81[256];
                                                                                                                                                                                                                                        u8 file_type_82[256];
                                                                                                                                                                                                                                        split_path((u32)setup_source, 0, 0, (s32)file_name_81, (s32)file_type_82);
                                                                                                                                                                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_81, file_type_82, 0x2802);
                                                                                                                                                                                                                                        show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                                                        *(s32 *)left_button_down = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    result = 0;
                                                                                                                                                                                                                                    return result;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (get_free_disk_megabytes(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 37, second_2, -1);
                                                                                                                                                                                                                                value_17 = (u32)new fn_008bba30(path);
                                                                                                                                                                                                                                g_00de1f54 = value_17;
                                                                                                                                                                                                                                if (value_17 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_83[256];
                                                                                                                                                                                                                                        u8 file_type_84[256];
                                                                                                                                                                                                                                        split_path((u32)setup_source, 0, 0, (s32)file_name_83, (s32)file_type_84);
                                                                                                                                                                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_83, file_type_84, 0x2817);
                                                                                                                                                                                                                                        show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                                                        *(s32 *)left_button_down = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    result = 0;
                                                                                                                                                                                                                                    return result;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (get_free_disk_megabytes(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 38, second_2, -1);
                                                                                                                                                                                                                                value_16 = (u32)new fn_007a5380(path);
                                                                                                                                                                                                                                player_regen = value_16;
                                                                                                                                                                                                                                if (value_16 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_85[256];
                                                                                                                                                                                                                                        u8 file_type_86[256];
                                                                                                                                                                                                                                        split_path((u32)setup_source, 0, 0, (s32)file_name_85, (s32)file_type_86);
                                                                                                                                                                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_85, file_type_86, 0x282c);
                                                                                                                                                                                                                                        show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                                                        *(s32 *)left_button_down = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    result = 0;
                                                                                                                                                                                                                                    return result;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (get_free_disk_megabytes(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 39, second_2, -1);
                                                                                                                                                                                                                                value_15 = (u32)new fn_0068dbf0(path);
                                                                                                                                                                                                                                manager_manager = value_15;
                                                                                                                                                                                                                                if (value_15 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_87[256];
                                                                                                                                                                                                                                        u8 file_type_88[256];
                                                                                                                                                                                                                                        split_path((u32)setup_source, 0, 0, (s32)file_name_87, (s32)file_type_88);
                                                                                                                                                                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_87, file_type_88, 0x2840);
                                                                                                                                                                                                                                        show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                                                        *(s32 *)left_button_down = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    result = 0;
                                                                                                                                                                                                                                    return result;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (get_free_disk_megabytes(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 40, second_2, -1);
                                                                                                                                                                                                                                value_14 = (u32)new fn_0072b1d0(path);
                                                                                                                                                                                                                                g_00b6b7c8 = value_14;
                                                                                                                                                                                                                                if (value_14 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_89[256];
                                                                                                                                                                                                                                        u8 file_type_90[256];
                                                                                                                                                                                                                                        split_path((u32)setup_source, 0, 0, (s32)file_name_89, (s32)file_type_90);
                                                                                                                                                                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_89, file_type_90, 0x2855);
                                                                                                                                                                                                                                        show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                                                        *(s32 *)left_button_down = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    result = 0;
                                                                                                                                                                                                                                    return result;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (get_free_disk_megabytes(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 41, second_2, -1);
                                                                                                                                                                                                                                value_13 = (u32)new fn_005af630(path);
                                                                                                                                                                                                                                fog_of_war = value_13;
                                                                                                                                                                                                                                if (g_00b6b7c8 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_91[256];
                                                                                                                                                                                                                                        u8 file_type_92[256];
                                                                                                                                                                                                                                        split_path((u32)setup_source, 0, 0, (s32)file_name_91, (s32)file_type_92);
                                                                                                                                                                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_91, file_type_92, 0x286a);
                                                                                                                                                                                                                                        show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                                                        *(s32 *)left_button_down = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    result = 0;
                                                                                                                                                                                                                                    return result;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (get_free_disk_megabytes(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 42, second_2, -1);
                                                                                                                                                                                                                                value_12 = (u32)new fn_0079b580(path);
                                                                                                                                                                                                                                officials_2 = value_12;
                                                                                                                                                                                                                                if (value_12 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_93[256];
                                                                                                                                                                                                                                        u8 file_type_94[256];
                                                                                                                                                                                                                                        split_path((u32)setup_source, 0, 0, (s32)file_name_93, (s32)file_type_94);
                                                                                                                                                                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_93, file_type_94, 0x287f);
                                                                                                                                                                                                                                        show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                                                        *(s32 *)left_button_down = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    result = 0;
                                                                                                                                                                                                                                    return result;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (get_free_disk_megabytes(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 43, second_2, -1);
                                                                                                                                                                                                                                value_11 = (u32)new fn_0084b940(path);
                                                                                                                                                                                                                                simulated_stats = value_11;
                                                                                                                                                                                                                                if (value_11 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_95[256];
                                                                                                                                                                                                                                        u8 file_type_96[256];
                                                                                                                                                                                                                                        split_path((u32)setup_source, 0, 0, (s32)file_name_95, (s32)file_type_96);
                                                                                                                                                                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_95, file_type_96, 0x2894);
                                                                                                                                                                                                                                        show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                                                        *(s32 *)left_button_down = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    result = 0;
                                                                                                                                                                                                                                    return result;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (get_free_disk_megabytes(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 44, second_2, -1);
                                                                                                                                                                                                                                value_10 = (u32)new fn_009226c0();
                                                                                                                                                                                                                                match_weather = value_10;
                                                                                                                                                                                                                                if (value_10 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_97[256];
                                                                                                                                                                                                                                        u8 file_type_98[256];
                                                                                                                                                                                                                                        split_path((u32)setup_source, 0, 0, (s32)file_name_97, (s32)file_type_98);
                                                                                                                                                                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_97, file_type_98, 0x28a9);
                                                                                                                                                                                                                                        show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                                                        *(s32 *)left_button_down = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    result = 0;
                                                                                                                                                                                                                                    return result;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (get_free_disk_megabytes(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 45, second_2, -1);
                                                                                                                                                                                                                                value_9 = (u32)new fn_008b0ec0(path);
                                                                                                                                                                                                                                training_manager = value_9;
                                                                                                                                                                                                                                if (value_9 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_99[256];
                                                                                                                                                                                                                                        u8 file_type_100[256];
                                                                                                                                                                                                                                        split_path((u32)setup_source, 0, 0, (s32)file_name_99, (s32)file_type_100);
                                                                                                                                                                                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_99, file_type_100, 0x28be);
                                                                                                                                                                                                                                        show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                                                        *(s32 *)left_button_down = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    result = 0;
                                                                                                                                                                                                                                    return result;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (abs(save_version) < 0x3e032) {
                                                                                                                                                                                                                                    count_2 = 0;
                                                                                                                                                                                                                                    if (*(s32 *)person_count > 0) {
                                                                                                                                                                                                                                        do {
                                                                                                                                                                                                                                            refine_player_attributes(*(s32 *)g_00ae23bc + count_2 * 110);
                                                                                                                                                                                                                                            count_2++;
                                                                                                                                                                                                                                        } while (count_2 < *(s32 *)person_count);
                                                                                                                                                                                                                                        value_6 = 1;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (get_free_disk_megabytes(0) >= 25) {
                                                                                                                                                                                                                                    if (g_009cd1fc != 0 && get_total_memory_megabytes() < 25) {
                                                                                                                                                                                                                                        g_00dd7138 = value_6;
                                                                                                                                                                                                                                        result = 0;
                                                                                                                                                                                                                                        return result;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 564)), 45, second_2, -1);
                                                                                                                                                                                                                                    value_8 = (u32)new fn_007da190(current_language);
                                                                                                                                                                                                                                    pundit_manager = value_8;
                                                                                                                                                                                                                                    if (value_8 == 0) {
                                                                                                                                                                                                                                        {
                                                                                                                                                                                                                                            u8 file_name_101[256];
                                                                                                                                                                                                                                            u8 file_type_102[256];
                                                                                                                                                                                                                                            split_path((u32)setup_source, 0, 0, (s32)file_name_101, (s32)file_type_102);
                                                                                                                                                                                                                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_101, file_type_102, 0x28d9);
                                                                                                                                                                                                                                            show_message((u32)error_title, (u32)message_text, 0);
                                                                                                                                                                                                                                            *(s32 *)left_button_down = 0;
                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                        result = 0;
                                                                                                                                                                                                                                        return result;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    flag = *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 4);
                                                                                                                                                                                                                                    seat = -1;
                                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                                    g_00dd7134 = value_6;
                                                                                                                                                                                                                                    result = 0;
                                                                                                                                                                                                                                    return result;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                                goto L422_l;
                                                                                                                                                                                                                            }
                                                                                                                                                                                                                        } else {
                                                                                                                                                                                                                            goto L422_l;
                                                                                                                                                                                                                        }
                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                        goto L422_l;
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                    goto L422_l;
                                                                                                                                                                                                                }
                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                goto L422_l;
                                                                                                                                                                                                            }
                                                                                                                                                                                                        } else {
                                                                                                                                                                                                            goto L422_l;
                                                                                                                                                                                                        }
                                                                                                                                                                                                    } else {
                                                                                                                                                                                                        goto L422_l;
                                                                                                                                                                                                    }
                                                                                                                                                                                                } else {
                                                                                                                                                                                                    goto L422_l;
                                                                                                                                                                                                }
                                                                                                                                                                                            } else {
                                                                                                                                                                                                goto L422_l;
                                                                                                                                                                                            }
                                                                                                                                                                                        } else {
                                                                                                                                                                                            goto L422_l;
                                                                                                                                                                                        }
                                                                                                                                                                                    } else {
                                                                                                                                                                                        goto L422_l;
                                                                                                                                                                                    }
                                                                                                                                                                                } else {
                                                                                                                                                                                    goto L422_l;
                                                                                                                                                                                }
                                                                                                                                                                            } else {
                                                                                                                                                                                goto L422_l;
                                                                                                                                                                            }
                                                                                                                                                                        } else {
                                                                                                                                                                            goto L422_l;
                                                                                                                                                                        }
                                                                                                                                                                    } else {
                                                                                                                                                                        goto L422_l;
                                                                                                                                                                    }
                                                                                                                                                                } else {
                                                                                                                                                                    goto L422_l;
                                                                                                                                                                }
                                                                                                                                                            } else {
                                                                                                                                                                goto L422_l;
                                                                                                                                                            }
                                                                                                                                                        } else {
                                                                                                                                                            goto L422_l;
                                                                                                                                                        }
                                                                                                                                                    } else {
                                                                                                                                                        goto L422_l;
                                                                                                                                                    }
                                                                                                                                                } else {
                                                                                                                                                    goto L422_l;
                                                                                                                                                }
                                                                                                                                            } else {
                                                                                                                                                goto L422_l;
                                                                                                                                            }
                                                                                                                                        } else {
                                                                                                                                            goto L422_l;
                                                                                                                                        }
                                                                                                                                    } else {
                                                                                                                                        goto L485_l;
                                                                                                                                    }
                                                                                                                                } else {
                                                                                                                                    goto L485_l;
                                                                                                                                }
                                                                                                                            } else {
                                                                                                                                goto L485_l;
                                                                                                                            }
                                                                                                                        } else {
                                                                                                                            goto L485_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        goto L485_l;
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        } else {
                                                                                                            split_path((u32)setup_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                                            print_to_text((u32)message_text, (u32)error_format_2, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x2420, (u32)g_00a81450);
                                                                                                            goto L449_l;
                                                                                                        }
                                                                                                    } else {
                                                                                                        split_path((u32)setup_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                                        print_to_text((u32)message_text, (u32)error_format_2, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x2417, (u32)g_00a81490);
                                                                                                        goto L436_l;
                                                                                                    }
                                                                                                } else {
                                                                                                    split_path((u32)setup_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                                    print_to_text((u32)message_text, (u32)error_format_2, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x240f, (u32)g_00a814cc);
                                                                                                    goto L460_l;
                                                                                                }
                                                                                            } else {
                                                                                                split_path((u32)setup_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                                print_to_text((u32)message_text, (u32)error_format_2, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x2407, (u32)g_00a8151c);
                                                                                                goto L449_l;
                                                                                            }
                                                                                        } else {
                                                                                            split_path((u32)setup_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                            print_to_text((u32)message_text, (u32)error_format_2, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x23ff, (u32)g_00a81560);
                                                                                            goto L436_l;
                                                                                        }
                                                                                    } else {
                                                                                        split_path((u32)setup_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                        print_to_text((u32)message_text, (u32)error_format_2, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x23f7, (u32)g_00a8159c);
                                                                                        goto L460_l;
                                                                                    }
                                                                                } else {
                                                                                    split_path((u32)setup_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                    print_to_text((u32)message_text, (u32)error_format_2, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x23ef, (u32)g_00a815d0);
                                                                                    goto L449_l;
                                                                                }
                                                                            } else {
                                                                                split_path((u32)setup_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                print_to_text((u32)message_text, (u32)error_format_2, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x23e7, (u32)g_00a81604);
                                                                                goto L436_l;
                                                                            }
                                                                        } else {
                                                                            split_path((u32)setup_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                            print_to_text((u32)message_text, (u32)error_format_2, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x23df, (u32)g_00a81604);
                                                                            goto L460_l;
                                                                        }
                                                                    } else {
                                                                        split_path((u32)setup_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                        print_to_text((u32)message_text, (u32)error_format_2, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x23d7, (u32)g_00a81634);
                                                                        goto L449_l;
                                                                    }
                                                                } else {
                                                                    split_path((u32)setup_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                    print_to_text((u32)message_text, (u32)error_format_2, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x23cf, (u32)g_00a8166c);
                                                                    goto L436_l;
                                                                }
                                                            } else {
                                                                split_path((u32)setup_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                print_to_text((u32)message_text, (u32)error_format_2, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x239e, (u32)g_00a816e0);
                                                                goto L436_l;
                                                            }
                                                        } else {
                                                            split_path((u32)setup_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                            print_to_text((u32)message_text, (u32)error_format_2, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x2397, (u32)g_00a81720);
                                                            format_text((u32)message_title, (u32)load_error_title);
                                                            format_text((u32)message_body, (u32)load_error_format, (u32)message_text);
                                                            show_message((u32)message_title, (u32)message_body, 0);
                                                            goto L427_l;
                                                        }
                                                    } else {
                                                        goto L422_l;
                                                    }
                                                } else {
                                                    split_path((u32)setup_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                    print_to_text((u32)message_text, (u32)error_format_2, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x2382, (u32)g_00a81758);
                                                    format_text((u32)message_title, (u32)g_009c7774);
                                                    format_text((u32)message_body, (u32)g_009c7680, (u32)message_text);
                                                    show_message((u32)message_title, (u32)message_body, 0);
                                                    goto L427_l;
                                                }
                                            } else {
                                                goto L422_l;
                                            }
                                        } else if (count == 1) {
                                            flag = 45;
                                            *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 4) = 45;
                                        }
                                        count++;
                                        value_69 = 2;
                                    }
                                    if (abs(save_version) >= 0x3e039) {
                                        load_fifa_transfer_rules(path);
                                    }
                                    g_00dd711c = 1;
                                    g_00dd7130 = 1;
                                    g_00a801bc = 0;
                                    ((T *)(u32)last_autosave_date)->copy_date((u32)game_date);
                                    if (g_009b5980 != 0) {
                                        value_5 = g_00ae233c;
                                        value_4 = g_00ae2334;
                                        value_3 = current_date;
                                        if (value_5 != 0 || g_00a83608 != 10) {
                                            *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 12) = value_4;
                                            *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 8) = value_3;
                                            if (date_later((u32)((*(u8 (*)[16])(whole_frame + 4)) + 8), (u32)game_date) != 0) {
                                                g_00ae233c = 0;
                                                g_00a83608 = 10;
                                                goto L596_l;
                                            }
                                        }
                                        if (value_5 == 0 || g_00a83608 != 5) {
                                            *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 12) = value_4;
                                            *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 8) = value_3;
                                            if (date_earlier((u32)((*(u8 (*)[16])(whole_frame + 4)) + 8), (u32)game_date) != 0) {
                                                g_00ae233c = 1;
                                                g_00a83608 = 5;
                                                post_transfer_system_news(1);
                                            }
                                        }
                                    }
                                L596_l:;
                                    ;
                                    if (does_file_exist((u32)g_00a80340) == 0 && GetLogicalDriveStringsA(200, (u32)(*(u8 (*)[200])(whole_frame + 764))) != 0) {
                                        value_2 = 0;
                                        if (*(s8 *)&(*(u8 (*)[200])(whole_frame + 764)) != 0) {
                                            arguments = (u32)(*(u8 (*)[200])(whole_frame + 764));
                                            do {
                                                if (GetDriveTypeA(arguments) == 5) {
                                                    print_to_text((u32)(*(u8 (*)[260])(whole_frame + 964)), (u32)g_00987e00, arguments, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                                                    if (find_first_matching_file((u32)(*(u8 (*)[260])(whole_frame + 964)), (u32)(*(u8 (*)[276])(whole_frame + 1224)), 0) != 0) {
                                                        close_file_search((u32)(*(u8 (*)[276])(whole_frame + 1224)));
                                                    } else {
                                                        format_text((u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)g_00a81384);
                                                        format_text((u32)(*(u8 (*)[256])(whole_frame + 280)), (u32)g_00a81354);
                                                        show_message((u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0);
                                                        break;
                                                    }
                                                }
                                                value_2 += 4;
                                                value = value_2;
                                                arguments = (u32)(*(u8 (*)[200])(whole_frame + 764)) + value;
                                            } while (*(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 764)) + value) != 0);
                                        }
                                    }
                                    result = 1;
                                    return result;
                                L422_l:;
                                    ;
                                    g_00dd7134 = 1;
                                    result = 0;
                                    return result;
                                L423_l:;
                                    ;
                                    g_00dd7138 = 1;
                                    result = 0;
                                    return result;
                                L427_l:;
                                    ;
                                    result = 0;
                                    return result;
                                L436_l:;
                                    ;
                                    format_text((u32)message_title, (u32)load_error_title);
                                    format_text((u32)message_body, (u32)load_error_format, (u32)message_text);
                                    show_message((u32)message_title, (u32)message_body, 0);
                                    flush_buffered((u32)(*(u8 (*)[16])(whole_frame + 4)));
                                L440_l:;
                                    ;
                                    result = 0;
                                    return result;
                                L449_l:;
                                    ;
                                    format_text((u32)message_title, (u32)load_error_title);
                                    format_text((u32)message_body, (u32)load_error_format, (u32)message_text);
                                    show_message((u32)message_title, (u32)message_body, 0);
                                    flush_buffered((u32)(*(u8 (*)[16])(whole_frame + 4)));
                                    goto L479_l;
                                L460_l:;
                                    ;
                                    format_text((u32)message_title, (u32)load_error_title);
                                    format_text((u32)message_body, (u32)load_error_format, (u32)message_text);
                                    show_message((u32)message_title, (u32)message_body, 0);
                                    flush_buffered((u32)(*(u8 (*)[16])(whole_frame + 4)));
                                    result = 0;
                                    return result;
                                L475_l:;
                                    ;
                                    format_text((u32)message_title, (u32)load_error_title);
                                    format_text((u32)message_body, (u32)load_error_format, (u32)message_text);
                                    show_message((u32)message_title, (u32)message_body, 0);
                                    flush_buffered((u32)(*(u8 (*)[16])(whole_frame + 4)));
                                    goto L440_l;
                                L479_l:;
                                    ;
                                    result = 0;
                                    return result;
                                L485_l:;
                                    ;
                                    g_00dd7134 = value_7;
                                    result = 0;
                                    return result;
                                L486_l:;
                                    ;
                                    g_00dd7138 = value_7;
                                    result = 0;
                                    return result;
                                }
                            }
                            value_71 += 4;
                            value_70 = value_71;
                            drive_2 = (u32)(*(u8 (*)[200])(whole_frame + 764)) + value_70;
                        } while (*(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 764)) + value_70) != 0);
                    }
                }
                format_text((u32)(*(u8 (*)[256])(whole_frame + 280)), (u32)g_00987df4);
                format_text((u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)g_00987dc4);
                show_message((u32)(*(u8 (*)[256])(whole_frame + 280)), (u32)(*(u8 (*)[256])(whole_frame + 24)), 1);
            }
            goto L14_l;
        }
    L4_l:;
        ;
        g_00dd7138 = value_6;
        result = 0;
        return result;
    }
L1_l:;
    ;
    g_00dd7134 = value_6;
    result = 0;
    return result;
}

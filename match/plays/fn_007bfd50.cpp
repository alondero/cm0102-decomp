#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_3 {
    u8 field : 3;
};
extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 data_folder[];  // g_00987da0
extern "C" u8 g_00987dc4[];
extern "C" u8 g_00987df4[];
extern "C" u8 g_00987e00[];
extern "C" u8 line_break[];  // g_0099cae4
extern "C" u8 g_009b5084[];
extern "C" s8 g_009b5981;
extern "C" u8 g_00a782d0[];
extern "C" u8 g_00a782f4[];
extern "C" u8 g_00a78300[];
extern "C" u8 player_stats_source[];  // g_00a78310
extern "C" u8 g_00a78340[];
extern "C" s32 club_records;  // g_00ad9dac
extern "C" u8 person_count[];  // g_00ae2364
extern "C" s32 player_count;  // g_00ae236c
extern "C" s32 g_00ae2374;
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae23cc;
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s16 game_date;  // g_00ae2c90
extern "C" u16 game_year;  // g_00ae2c92
extern "C" u8 g_00ae2c98[];
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s8 g_00b74348;
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 g_00dd6ec8[];
extern "C" u8 g_00dd6eca[];
extern "C" u8 text_buffer[];  // g_00de1f64
s32 find_first_matching_file(s32, s32, s32);  // fn_004c0aa0
void close_file_search(s32);  // fn_004c0c10
void free_city_table();  // fn_00527ee0
void format_person_name(s32, s32, s32, s32);  // fn_0053dba0
void do_nothing_finland_awards();  // fn_005a8f60
s16 get_player_position_mask(s32);  // fn_005b7d20
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 fn_00945a60(s32, s32);
extern "C" s64 fn_00946464(s32, s32, s32, s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_0058e280 { u8 body[0x8]; fn_0058e280(s32, s32); };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
void compare_language_records();  // fn_007c6d40
void compare_history_entries_player_stats();  // fn_007c6d90
void compare_season_records();  // fn_007c6de0
struct T {
    void record_player_totals(s32, s32, s32, s32);  // fn_00448cb0
    s16 get_days_since(s32, s32);  // fn_0054cdb0
    void append_file_records(s32, s32, s32);  // fn_0058e9b0
    void delete_all_items();  // fn_0068d040
    s32 append_item(s32, s32);  // fn_0068d0d0
    s32 init_player_stats(s32);  // fn_007bfd50
    s32 load_player_stats(s32);  // fn_007c48b0
    s16 get_native_language_score(s32, s32);  // fn_007c6930
    s64 add_language_record(s32, s32, s32, s32);  // fn_007c6a30
    void send_message_packet(s32, s32, s32, s32);  // fn_00802f80
};

#pragma optimize("p", on)
s32 T::init_player_stats(s32 save_path)
{
    u8 whole_frame[2056];
    s32 self = (s32)this;






    u8 frame[43];


    s32 list;
    s32 value;
    s32 entry;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 unused;
    s32 count;
    s32 count_2;
    s32 value_6;
    s32 value_7;
    double number;
    double number_2;
    s16 value_8;
    s32 value_9;
    s8 value_10;
    s32 value_11;
    u16 value_12;
    s32 value_13;
    s32 value_14;
    s32 result;
    s8 value_15;
    s32 unused_2;
    s32 value_16;
    s8 value_17;
    s32 value_18;
    s8 value_19;
    s32 result_2;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s8 value_23;
    s8 level;
    s32 value_24;
    s32 value_25;
    s16 value_26;
    s8 language;
    s64 value_27;
    s32 person;
    s32 value_28;
    s32 value_29;
    s16 days_since;
    s32 value_30;
    s32 value_31;
    s16 value_32;
    s32 count_3;
    s8 value_33;
    s32 unused_3;
    s8 value_34;
    s8 value_35;
    s32 value_36;
    s16 value_37;
    s32 value_38;
    s32 value_39;
    s16 goals;
    s32 value_40;
    s32 value_41;
    s16 appearances;
    s32 club;
    s32 value_42;
    s32 person_2;
    s32 drive;
    s32 player;
    s32 value_43;
    s32 value_44;
    s32 value_45;
    s32 person_count_done;
    s8 level_2;
    s32 person_3;
    s8 value_46;
    s8 language_2;
    s32 value_47;
    s32 value_48;
    s32 value_49;
    s8 value_50;
    s32 value_51;
    s32 value_52;
    s32 value_53;
    s8 language_3;
    s8 level_3;
    s32 value_54;
    s32 language_threshold;
    s16 exposure;
    s32 i;
    s32 memory;
    s32 value_55;
    s32 memory_2;
    s32 value_56;
    s32 unused_4;
    s32 value_57;
    s8 drive_offset;
    s32 drive_path;
    drive = 0;
    goals = 0;
    appearances = 0;
    *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 8) = 0;
    while (1) {
        if (GetLogicalDriveStringsA(200, (u32)(*(u8 (*)[200])(whole_frame + 596))) != 0) {
            drive_offset = 0;
            if (*(s8 *)&(*(u8 (*)[200])(whole_frame + 596)) != 0) {
                drive_path = (u32)(*(u8 (*)[200])(whole_frame + 596));
                do {
                    if (GetDriveTypeA(drive_path) == 5) {
                        print_to_text((u32)(*(u8 (*)[260])(whole_frame + 1252)), (u32)g_00987e00, drive_path, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                        if (find_first_matching_file((u32)(*(u8 (*)[260])(whole_frame + 1252)), (u32)(*(u8 (*)[276])(whole_frame + 1768)), 0) != 0) {
                            close_file_search((u32)(*(u8 (*)[276])(whole_frame + 1768)));
                        } else {
                        L9_l:;
                            ;
                            value_56 = (u32)new fn_0058e280(build_file_path((u32)data_folder, (u32)g_00a78340), 43);
                            *(s32 *)self = value_56;
                            if (value_56 == 0) {
                                {
                                    u8 file_name[256];
                                    u8 file_type[256];
                                    split_path((u32)player_stats_source, 0, 0, (s32)file_name, (s32)file_type);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 94);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                shut_down_game();
                                do_nothing_finland_awards();
                                exit_program(-1);
                            }
                            if (save_path == 0 || ((T *)self)->load_player_stats(save_path) == 0) {
                                *(s32 *)(self + 8) = 100;
                                *(s32 *)(self + 12) = 0;
                                *(s32 *)(self + 56) = 0;
                                memory_2 = allocate(3200);
                                *(s32 *)(self + 4) = memory_2;
                                if (memory_2 == 0) {
                                    {
                                        u8 file_name_1[256];
                                        u8 file_type_2[256];
                                        split_path((u32)player_stats_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 121);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                value_55 = player_count;
                                *(s32 *)(self + 52) = value_55;
                                memory = allocate(value_55 * 39);
                                *(s32 *)(self + 48) = memory;
                                if (memory == 0) {
                                    {
                                        u8 file_name_3[256];
                                        u8 file_type_4[256];
                                        split_path((u32)player_stats_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 133);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                count = *(s32 *)(self + 52);
                                *(s32 *)(self + 32) = 0;
                                *(s32 *)(self + 16) = 0;
                                *(s32 *)(self + 36) = 0x40854000;
                                *(s32 *)(self + 20) = 0x40854000;
                                *(s32 *)(self + 40) = 0;
                                *(s32 *)(self + 24) = 0;
                                *(s32 *)(self + 44) = 0x40590000;
                                *(s32 *)(self + 28) = 0x40590000;
                                i = 0;
                                if (count > 0) {
                                    count = 0;
                                    do {
                                        entry = count + *(s32 *)(self + 48);
                                        i++;
                                        count += 39;
                                        *(s32 *)entry = -1;
                                        *(s32 *)(entry + 4) = -1;
                                        *(s32 *)(entry + 8) = -1;
                                        *(s32 *)(entry + 12) = -1;
                                        *(s32 *)(entry + 16) = -1;
                                        *(s32 *)(entry + 20) = -1;
                                        *(s32 *)(entry + 24) = -1;
                                        *(s32 *)(entry + 28) = -1;
                                        *(s16 *)(entry + 32) = 0;
                                        *(s16 *)(entry + 34) = 0;
                                        *(s8 *)(entry + 38) = 0;
                                        *(s8 *)(entry + 37) = 0;
                                        *(s8 *)(entry + 36) = 0;
                                    } while (i < *(s32 *)(self + 52));
                                }
                                *(s32 *)(self + 60) = 0;
                                *(s32 *)(self + 64) = 0;
                                *(s32 *)(self + 68) = 0;
                                person_3 = *(s32 *)g_00ae23bc;
                                person_count_done = 0;
                                if (*(s32 *)person_count > 0) {
                                    do {
                                        language_threshold = -((u16)*(s8 *)(person_3 + 86) * 10) + 200;
                                        *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 12) = language_threshold;
                                        for (language_3 = 1; language_3 <= 64; language_3++) {
                                            exposure = ((T *)self)->get_native_language_score(person_3, language_3);
                                            if (exposure != 0 && exposure >= (s16)language_threshold) {
                                                level_3 = 10;
                                                value_54 = (exposure - (s16)language_threshold) / 50;
                                                if (value_54 <= 10) {
                                                    level_3 = value_54;
                                                }
                                                ((T *)self)->add_language_record(person_3, language_3, level_3, 0);
                                            }
                                        }
                                        if (*(s32 *)(person_3 + 97) == 0 && *(s32 *)(person_3 + 105) != 0) {
                                            value_48 = *(s32 *)(person_3 + 57);
                                            if (value_48 != 0) {
                                                value_47 = *(s32 *)(value_48 + 83);
                                                if (value_47 != 0 && value_47 != *(s32 *)(person_3 + 26)) {
                                                    value_46 = *(s8 *)g_00dd6eca - *(s8 *)(person_3 + 64);
                                                    if (value_46 >= 0) {
                                                        if (value_46 > 10) {
                                                            value_46 = 10;
                                                        } else if (value_46 == 0) {
                                                            goto L48_l;
                                                        }
                                                        level_2 = (s32)((double)value_46 * (double)*(s8 *)(person_3 + 86) * 0.05);
                                                        language_2 = *(s8 *)(value_47 + 119);
                                                        value_52 = *(s32 *)(self + 60);
                                                        if (value_52 == 0) {
                                                            ((T *)self)->add_language_record(person_3, language_2, level_2, 1);
                                                        } else {
                                                            value_53 = *(s32 *)person_3;
                                                            *(s8 *)((*(u8 (*)[16])(whole_frame + 0)) + 4) = language_2;
                                                            value_51 = *(s32 *)(self + 68);
                                                            *(s32 *)(*(u8 (*)[16])(whole_frame + 0)) = value_53;
                                                            value_49 = fn_00946464((u32)(*(u8 (*)[16])(whole_frame + 0)), value_52, value_51, 6, (u32)compare_language_records);
                                                            if (value_49 != 0) {
                                                                value_50 = *(s8 *)(value_49 + 5) += level_2;
                                                                if (value_50 > 10) {
                                                                    *(s8 *)(value_49 + 5) = 10;
                                                                }
                                                            } else {
                                                                ((T *)self)->add_language_record(person_3, language_2, level_2, 1);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    L48_l:;
                                        ;
                                        count = *(s32 *)person_count;
                                        person_count_done++;
                                        person_3 += 110;
                                    } while (person_count_done < count);
                                    drive = 0;
                                }
                                fn_00945333(*(s32 *)(self + 60), *(s32 *)(self + 68), 6, (u32)compare_language_records);
                                if (fn_00945a60((u32)g_00ae2c98, (u32)g_00a78300) == 0 && g_00b74348 == 0 && g_009b5981 != 0) {
                                    if (g_00ae23cc == drive) {
                                        {
                                            u8 file_name_5[256];
                                            u8 file_type_6[256];
                                            split_path((u32)player_stats_source, drive, drive, (s32)file_name_5, (s32)file_type_6);
                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 239);
                                            show_message((u32)error_title, (u32)message_text, drive);
                                            *(s32 *)left_button_down = drive;
                                        }
                                    } else {
                                        format_text((u32)(*(u8 (*)[200])(whole_frame + 796)), (u32)g_009b5084);
                                        fn_00945333(g_00ae23cc, g_00ae2374, 17, (u32)compare_history_entries_player_stats);
                                        person_2 = 0;
                                        club = 0;
                                        if (g_00ae2374 - 1 >= 0) {
                                            value_41 = 0;
                                            value_42 = 0;
                                            do {
                                                if (drive % 500 == 0) {
                                                    ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 796)), drive + 1, g_00ae2374 * 2, -1);
                                                }
                                                value_40 = value_41 + g_00ae23cc;
                                                if (*(s8 *)(value_40 + 16) != 0 && *(s8 *)(value_40 + 15) == 0) {
                                                    *(s8 *)(value_40 + 16) = 0;
                                                }
                                                value_45 = *(s32 *)(value_40 + 4);
                                                if (value_45 != 0 && *(s32 *)(value_45 + 97) != 0) {
                                                    value_44 = *(s32 *)(value_40 + 10);
                                                    if (value_44 != 0) {
                                                        if (value_45 != person_2 || value_44 != club) {
                                                            if (person_2 != 0 && club != 0) {
                                                                ((T *)club_records)->record_player_totals(person_2, club, appearances, goals);
                                                            }
                                                            value_42 = *(s32 *)(value_40 + 10);
                                                            person_2 = *(s32 *)(value_40 + 4);
                                                            appearances = 0;
                                                            goals = 0;
                                                            club = value_42;
                                                        }
                                                        if (fn_00945a60((u32)g_00ae2c98, (u32)g_00a782f4) != 0) {
                                                            value_43 = *(s32 *)(value_40 + 4);
                                                            if (value_43 != 0) {
                                                                player = *(s32 *)(value_43 + 97);
                                                                if (player != 0 && get_player_position_mask(player) == 1 && *(u8 *)(value_40 + 16) >= 6) {
                                                                    print_to_text((u32)text_buffer, (u32)g_00a782d0);
                                                                    format_person_name(*(s32 *)(value_40 + 4), (u32)text_buffer + strlen((s8 *)text_buffer), 2000, 1);
                                                                    strcat((s8 *)text_buffer, (s8 *)line_break);
                                                                    {
                                                                        u8 file_name_7[256];
                                                                        u8 file_type_8[256];
                                                                        split_path((u32)player_stats_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 313);
                                                                        show_message((u32)error_title, (u32)message_text, 0);
                                                                        *(s32 *)left_button_down = 0;
                                                                    }
                                                                    club = value_42;
                                                                }
                                                            }
                                                        }
                                                        appearances += *(u8 *)(value_40 + 15);
                                                        goals += *(u8 *)(value_40 + 16);
                                                    }
                                                }
                                                drive++;
                                                value_41 += 17;
                                            } while (drive <= g_00ae2374 - 1);
                                            if (person_2 != 0 && club != 0) {
                                                ((T *)club_records)->record_player_totals(person_2, club, appearances, goals);
                                            }
                                        }
                                        fn_00945333(g_00ae23cc, g_00ae2374, 17, (u32)compare_season_records);
                                        count_3 = 1;
                                        if (g_00ae2374 - 2 > 1) {
                                            do {
                                                value_38 = *(s32 *)(count_3 * 17 + g_00ae23cc - 13);
                                                if (value_38 == *(s32 *)(count_3 * 17 + g_00ae23cc + 4)) {
                                                    value_37 = *(s16 *)(count_3 * 17 + g_00ae23cc - 9);
                                                    if (value_37 != *(s16 *)(count_3 * 17 + g_00ae23cc + 25) && value_37 == *(s16 *)(count_3 * 17 + g_00ae23cc + 8)) {
                                                        value_36 = *(s32 *)(count_3 * 17 + g_00ae23cc - 7);
                                                        if (value_36 != *(s32 *)(count_3 * 17 + g_00ae23cc + 10) && value_36 == *(s32 *)(count_3 * 17 + g_00ae23cc + 27) && value_38 == *(s32 *)(count_3 * 17 + g_00ae23cc + 21)) {
                                                            value_34 = *(s8 *)(count_3 * 17 + g_00ae23cc - 2);
                                                            value_35 = *(s8 *)(count_3 * 17 + g_00ae23cc - 3);
                                                            value_39 = *(s32 *)(count_3 * 17 + g_00ae23cc - 17);
                                                            value_33 = *(s8 *)(count_3 * 17 + g_00ae23cc - 1);
                                                            *(s32 *)(count_3 * 17 + g_00ae23cc - 17) = *(s32 *)(count_3 * 17 + g_00ae23cc);
                                                            *(s32 *)(count_3 * 17 + g_00ae23cc - 13) = *(s32 *)(count_3 * 17 + g_00ae23cc + 4);
                                                            *(s16 *)(count_3 * 17 + g_00ae23cc - 9) = *(s16 *)(count_3 * 17 + g_00ae23cc + 8);
                                                            *(s32 *)(count_3 * 17 + g_00ae23cc - 7) = *(s32 *)(count_3 * 17 + g_00ae23cc + 10);
                                                            *(s8 *)(count_3 * 17 + g_00ae23cc - 3) = *(s8 *)(count_3 * 17 + g_00ae23cc + 14);
                                                            *(s8 *)(count_3 * 17 + g_00ae23cc - 2) = *(s8 *)(count_3 * 17 + g_00ae23cc + 15);
                                                            *(s8 *)(count_3 * 17 + g_00ae23cc - 1) = *(s8 *)(count_3 * 17 + g_00ae23cc + 16);
                                                            *(s32 *)(count_3 * 17 + g_00ae23cc) = value_39;
                                                            *(s32 *)(count_3 * 17 + g_00ae23cc + 4) = value_38;
                                                            *(s16 *)(count_3 * 17 + g_00ae23cc + 8) = value_37;
                                                            *(s32 *)(count_3 * 17 + g_00ae23cc + 10) = value_36;
                                                            *(s8 *)(count_3 * 17 + g_00ae23cc + 14) = value_35;
                                                            *(s8 *)(count_3 * 17 + g_00ae23cc + 15) = value_34;
                                                            *(s8 *)(count_3 * 17 + g_00ae23cc + 16) = value_33;
                                                        }
                                                    }
                                                }
                                                count_3++;
                                            } while (count_3 < g_00ae2374 - 2);
                                            value_5 = g_00ae23cc;
                                        } else {
                                            value_5 = g_00ae23cc;
                                        }
                                        person = 0;
                                        list = 0;
                                        if (g_00ae2374 > 0) {
                                            value = 0;
                                            count_2 = 0;
                                            value_16 = 0;
                                            result_2 = 0;
                                            do {
                                                if (count_2 % 500 == 0) {
                                                    ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 796)), g_00ae2374 + count_2 + 1, g_00ae2374 * 2, -1);
                                                    value_5 = g_00ae23cc;
                                                }
                                                value_4 = count_2 * 17 + value_5;
                                                value_32 = *(s16 *)(value_4 + 8);
                                                if (value_32 >= 1900 && value_32 < *(u16 *)g_00dd6eca) {
                                                    value_3 = *(s32 *)(value_4 + 4);
                                                    if (value_3 == 0) {
                                                        if (person != 0 && list != 0) {
                                                            ((T *)*(s32 *)self)->append_file_records(entry + 24, entry + 28, list);
                                                            ((T *)list)->delete_all_items();
                                                            delete_object(list);
                                                            value_5 = g_00ae23cc;
                                                            list = 0;
                                                            value = 0;
                                                            value_16 = 0;
                                                            person = 0;
                                                        }
                                                    } else {
                                                        value_2 = *(s32 *)(value_3 + 97);
                                                        if (value_2 != 0) {
                                                            if (value_3 != person) {
                                                                if (list != 0) {
                                                                    ((T *)*(s32 *)self)->append_file_records(entry + 24, entry + 28, list);
                                                                    ((T *)list)->delete_all_items();
                                                                    delete_object(list);
                                                                    value_22 = 0;
                                                                    *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 8) = 0;
                                                                    result_2 = 0;
                                                                    value = 0;
                                                                    value_16 = 0;
                                                                } else {
                                                                    value_22 = 0;
                                                                }
                                                                entry = *(s32 *)value_2 * 39 + *(s32 *)(self + 48);
                                                                if (person != value_22) {
                                                                    value_25 = *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 12);
                                                                    language = 1;
                                                                    while (language <= 64) {
                                                                        value_30 = *(s32 *)(person + 26);
                                                                        if (value_30 == 0) {
                                                                            break;
                                                                        }
                                                                        value_31 = *(s32 *)(person + 57);
                                                                        if (value_31 != 0 && *(s8 *)(*(s32 *)(value_31 + 83) + 119) == language && *(s8 *)(value_30 + 119) != language) {
                                                                            days_since = *(s16 *)((u32)&(*(s16 *)(whole_frame + 594)) + language * 2);
                                                                            if (days_since <= ((T *)(u32)g_00dd6ec8)->get_days_since(*(s32 *)(person + 62), *(s32 *)(person + 66))) {
                                                                                days_since = ((T *)(u32)g_00dd6ec8)->get_days_since(*(s32 *)(person + 62), *(s32 *)(person + 66));
                                                                            }
                                                                            *(s16 *)((u32)&(*(s16 *)(whole_frame + 594)) + language * 2) = days_since;
                                                                            value_25 = *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 12);
                                                                        }
                                                                        value_22 = language;
                                                                        value_26 = *(s16 *)((u32)&(*(s16 *)(whole_frame + 594)) + value_22 * 2);
                                                                        if (value_26 != 0 && value_26 >= (s16)value_25) {
                                                                            level = 10;
                                                                            value_24 = (value_26 - (s16)value_25) / 50;
                                                                            if (value_24 <= 10) {
                                                                                level = value_24;
                                                                            }
                                                                            value_29 = *(s32 *)(self + 60);
                                                                            if (value_29 != 0) {
                                                                                value_28 = *(s32 *)(self + 68);
                                                                                *(s32 *)(*(u8 (*)[16])(whole_frame + 0)) = *(s32 *)person;
                                                                                *(s8 *)((*(u8 (*)[16])(whole_frame + 0)) + 4) = language;
                                                                                value_27 = fn_00946464((u32)(*(u8 (*)[16])(whole_frame + 0)), value_29, value_28, 6, (u32)compare_language_records);
                                                                                if ((s32)value_27 != 0) {
                                                                                    value_23 = *(s8 *)((s32)value_27 + 5) += level;
                                                                                    if (value_23 > 10) {
                                                                                        *(s8 *)((s32)value_27 + 5) = 10;
                                                                                    }
                                                                                    goto L128_l;
                                                                                }
                                                                            }
                                                                            value_22 = (s32)(((T *)self)->add_language_record(person, language, level, 1) >> 32);
                                                                        }
                                                                    L128_l:;
                                                                        ;
                                                                        language++;
                                                                    }
                                                                }
                                                                memset((s32 *)(*(u8 (*)[200])(whole_frame + 596)), 0, 128);
                                                                *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 12) = -((u16)*(s8 *)(value_3 + 86) * 10) + 200;
                                                                list = value;
                                                            }
                                                            value_20 = count_2 * 17 + value_5;
                                                            memset((s32 *)(frame + 0), 0, 43);
                                                            *(s16 *)(frame + 0) = *(s16 *)(value_20 + 8);
                                                            value_21 = *(s32 *)(value_20 + 10);
                                                            if (value_21 != 0) {
                                                                *(s32 *)(frame + 2) = *(s32 *)value_21;
                                                            } else {
                                                                *(s32 *)(frame + 2) = -2;
                                                            }
                                                            *(s16 *)(frame + 20) = -1;
                                                            value_15 = ((Bits0_3 *)(frame + 42))->field | 48;
                                                            *(s8 *)(frame + 42) = value_15;
                                                            *(s8 *)(frame + 6) = *(s8 *)(value_20 + 15);
                                                            *(s8 *)(frame + 8) = *(s8 *)(value_20 + 16);
                                                            *(s32 *)(frame + 38) = -1;
                                                            if (result_2 != 0) {
                                                                value_18 = *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 8);
                                                                if (value_18 != 0) {
                                                                    value_19 = *(s8 *)(result_2 + 42);
                                                                    if (*(s8 *)(value_20 + 14) != 0) {
                                                                        *(s8 *)(result_2 + 42) = value_19 & 249 | 1;
                                                                        value_17 = *(s8 *)(value_18 + 42) & 249 | 1;
                                                                    } else {
                                                                        *(s8 *)(result_2 + 42) = value_19 & 248;
                                                                        value_17 = *(s8 *)(value_18 + 42) & 248;
                                                                    }
                                                                    *(s8 *)(value_18 + 42) = value_17;
                                                                    value_15 = *(s8 *)(frame + 42);
                                                                }
                                                            }
                                                            if (*(u16 *)(frame + 0) < (u16)value_16) {
                                                                {
                                                                    u8 file_name_9[256];
                                                                    u8 file_type_10[256];
                                                                    split_path((u32)player_stats_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
                                                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 480);
                                                                    show_message((u32)error_title, (u32)message_text, 0);
                                                                    value_15 = *(s8 *)(frame + 42);
                                                                    *(s32 *)left_button_down = 0;
                                                                }
                                                            }
                                                            value_16 = *(s32 *)(frame + 0);
                                                            if (list == 0) {
                                                                list = (u32)new fn_0068d020();
                                                                value_15 = *(s8 *)(frame + 42);
                                                                value = list;
                                                            }
                                                            *(s8 *)(frame + 42) = value_15 & 7 | 48;
                                                            result_2 = ((T *)list)->append_item((u32)(frame + 0), 43);
                                                            *(s8 *)(frame + 42) = ((Bits0_3 *)(frame + 42))->field | 16;
                                                            result = ((T *)list)->append_item((u32)(frame + 0), 43);
                                                            value_6 = *(s32 *)(frame + 2);
                                                            *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 8) = result;
                                                            if (value_6 > -1) {
                                                                value_11 = *(s32 *)(*(s32 *)clubs + value_6 * 581 + 83);
                                                                if (value_11 != 0 && value_11 != *(s32 *)(value_3 + 26)) {
                                                                    value_14 = *(s32 *)(value_3 + 30);
                                                                    if (value_14 == 0 || value_11 != value_14) {
                                                                        value_10 = *(s8 *)(value_11 + 119);
                                                                        if (value_10 > 0 && value_10 <= 64) {
                                                                            value_9 = (u32)&(*(s16 *)(whole_frame + 594)) + value_10 * 2;
                                                                            value_12 = game_year;
                                                                            value_13 = *(s32 *)(value_3 + 57);
                                                                            *(s16 *)value_9 += *(frame + 6) * 6 + *(s32 *)(frame + 0) * 2 - value_12 * 2 + 180;
                                                                            value_8 = *(s16 *)value_9;
                                                                            if (value_13 != 0 && *(s32 *)value_13 == value_6) {
                                                                                number = (double)(value_12 * 365 + game_date - *(u16 *)(value_3 + 64) * 365 - *(s16 *)(value_3 + 62)) * 0.7;
                                                                                number_2 = (double)value_8;
                                                                                if (number <= number_2) {
                                                                                    number = number_2;
                                                                                }
                                                                                *(s16 *)value_9 = (s32)number;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            value_7 = *(s32 *)(value_3 + 57);
                                                            if (value_7 != 0 && *(s32 *)value_7 == value_6) {
                                                                *(s16 *)(entry + 32) += *(frame + 6);
                                                                *(s16 *)(entry + 34) += *(frame + 8);
                                                            }
                                                            value_5 = g_00ae23cc;
                                                        }
                                                        person = value_3;
                                                    }
                                                }
                                                count_2++;
                                            } while (count_2 < g_00ae2374);
                                            if (list != 0) {
                                                ((T *)*(s32 *)self)->append_file_records(entry + 24, entry + 28, list);
                                                ((T *)list)->delete_all_items();
                                                delete_object(list);
                                            }
                                        }
                                        free_city_table();
                                    }
                                }
                            }
                            return self;
                        }
                    }
                    drive_offset += 4;
                    value_57 = drive_offset;
                    drive_path = (u32)(*(u8 (*)[200])(whole_frame + 596)) + value_57;
                } while (*(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 596)) + value_57) != 0);
            }
        }
        format_text((u32)(*(u8 (*)[256])(whole_frame + 84)), (u32)g_00987df4);
        format_text((u32)(*(u8 (*)[254])(whole_frame + 340)), (u32)g_00987dc4);
        show_message((u32)(*(u8 (*)[256])(whole_frame + 84)), (u32)(*(u8 (*)[254])(whole_frame + 340)), 1);
    }
    goto L9_l;
}

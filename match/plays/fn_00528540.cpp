#include "match.h"

struct Words2 {
    u32 at[2];
};
extern "C" __declspec(dllimport) s32 __stdcall GlobalAlloc(s32, s32);
extern "C" __declspec(dllimport) void __stdcall GlobalFree(s32);
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 data_folder[];  // g_00987da0
extern "C" u8 current_language[];  // g_009b5984
extern "C" s32 g_009b59b4;
extern "C" u8 database_source[];  // g_009b5ac8
extern "C" u8 database_temp_pattern[];  // g_009b5b38
extern "C" u8 g_009b5b40[];
extern "C" u8 g_009b5b48[];
extern "C" u8 g_009b5b80[];
extern "C" u8 g_009b5b9c[];
extern "C" u8 g_009b5bbc[];
extern "C" u8 g_009b5bd4[];
extern "C" u8 g_009b5bf0[];
extern "C" u8 g_009b5c10[];
extern "C" u8 g_009b5c3c[];
extern "C" u8 g_009b5c48[];
extern "C" u8 g_009b5c54[];
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 g_00ae1a80[];
extern "C" u8 g_00ae1ab7[];
extern "C" u8 g_00ae2079[];
extern "C" s32 g_00ae2340;
extern "C" u8 g_00ae2344[];
extern "C" u8 g_00ae2348[];
extern "C" s32 continent_count;  // g_00ae234c
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" s32 city_count;  // g_00ae2354
extern "C" s32 stadium_count;  // g_00ae2358
extern "C" u8 club_count[];  // g_00ae235c
extern "C" s32 g_00ae2360;
extern "C" u8 person_count[];  // g_00ae2364
extern "C" s32 non_player_count;  // g_00ae2368
extern "C" s32 player_count;  // g_00ae236c
extern "C" s32 preference_count;  // g_00ae2370
extern "C" s32 g_00ae2374;
extern "C" s32 competition_count_2;  // g_00ae2378
extern "C" s32 competition_history_count;  // g_00ae237c
extern "C" s32 g_00ae2380;
extern "C" s32 g_00ae2384;
extern "C" s32 total_awards;  // g_00ae2388
extern "C" s32 g_00ae238c;
extern "C" s32 official_count;  // g_00ae2390
extern "C" s32 colour_count;  // g_00ae2394
extern "C" s32 first_name_count;  // g_00ae2398
extern "C" s32 second_name_count;  // g_00ae239c
extern "C" s32 common_name_count;  // g_00ae23a0
extern "C" s32 continents;  // g_00ae23a4
extern "C" s32 g_00ae23a8;
extern "C" s32 g_00ae23ac;
extern "C" s32 stadiums;  // g_00ae23b0
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" s32 club_table;  // g_00ae23b8
extern "C" u8 g_00ae23bc[];
extern "C" s32 non_players;  // g_00ae23c0
extern "C" s32 players;  // g_00ae23c4
extern "C" s32 preferences;  // g_00ae23c8
extern "C" s32 g_00ae23cc;
extern "C" s32 competitions;  // g_00ae23d0
extern "C" s32 competition_history;  // g_00ae23d4
extern "C" s32 competition_table;  // g_00ae23d8
extern "C" s32 g_00ae23dc;
extern "C" s32 all_awards;  // g_00ae23e0
extern "C" s32 g_00ae23e4;
extern "C" s32 officials;  // g_00ae23e8
extern "C" s32 colours;  // g_00ae23ec
extern "C" s32 first_names;  // g_00ae23f0
extern "C" s32 second_names;  // g_00ae23f4
extern "C" s32 common_names;  // g_00ae23f8
extern "C" s32 g_00ae23fc;
extern "C" s32 g_00ae2400;
extern "C" s32 g_00ae2404;
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 game_settings;  // g_00ae3138
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 text_buffer[];  // g_00de1f64
s32 find_first_matching_file(s32, s32, s32);  // fn_004c0aa0
s32 find_next_matching_file(s32);  // fn_004c0b50
void close_file_search(s32);  // fn_004c0c10
void free_database_tables();  // fn_00528080
void resolve_database_indexes(s32);  // fn_005315a0
s32 has_language_file(s32);  // fn_00535930
s32 get_national_team(s32);  // fn_0053b3d0
void remove_person_from_club(s32, s32, s32, s32, s32);  // fn_0053c190
void format_person_name(s32, s32, s32, s32);  // fn_0053dba0
s32 has_internal_reserves(s32);  // fn_00542740
s32 open_file_for_reading(s32, s32);  // fn_0054d580
s32 read_continent_records(s32, s32, s32, s32);  // fn_0054d5e0
s32 read_nation_records(s32, s32, s32, s32);  // fn_0054d740
s32 read_56_byte_records(s32, s32, s32, s32);  // fn_0054d8a0
s32 read_stadium_records(s32, s32, s32, s32);  // fn_0054da00
s32 read_club_records(s32, s32, s32, s32);  // fn_0054db50
s32 read_person_records(s32, s32, s32, s32);  // fn_0054e630
s32 read_157_byte_records(s32, s32, s32, s32);  // fn_0054e780
s32 read_non_player_records(s32, s32, s32, s32);  // fn_0054e880
s32 read_player_records(s32, s32, s32, s32);  // fn_0054f030
s32 read_preference_records(s32, s32, s32, s32);  // fn_0054fc10
s32 read_staff_history_records(s32, s32, s32, s32);  // fn_0054fd60
s32 read_competition_records(s32, s32, s32, s32);  // fn_0054feb0
s32 read_157_byte_records_db_files(s32, s32, s32, s32);  // fn_00550230
s32 read_101_byte_records(s32, s32, s32, s32);  // fn_00550380
s32 read_58_byte_records(s32, s32, s32, s32);  // fn_005504d0
s32 read_157_byte_records_2(s32, s32, s32, s32);  // fn_005505c0
s32 read_157_byte_records_3(s32, s32, s32, s32);  // fn_00550710
s32 read_person_name_records(s32, s32, s32, s32);  // fn_00550860
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
void find_named_record_indexes();  // fn_00601a40
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 build_file_path(s32, s32);  // fn_0090bde0
void copy_file_contents(s32, s32);  // fn_0090cc50
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
s32 open_zip_entry(s32, s32, s32, s32, s32);  // fn_009326e0
void flush_buffered(s32);  // fn_00932b00
s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
void seek_zip_entry(s32, s32, s32);  // fn_00933080
s32 extract_matching_files(s32, s32, s32);  // fn_00933320
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" void close_file(s32);  // fn_00945a09
extern "C" void fn_00945b13(s32, s32, s32, s32, s32);
extern "C" s32 read_file(s32, s32, s32, s32);  // fn_00945bfe
extern "C" void fn_0094643a(s32);
extern "C" void fn_00946a22(s32, s32, s32);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 set_date(s32, s32, s32, s32);  // fn_00549f70
    s32 init_default_date_2();  // fn_0054a110
    void set_language(s32);  // fn_005d8020
    void send_message_packet(s32, s32, s32, s32);  // fn_00802f80
};

u32 fn_00528540(s32 path, s32 mode, s32 is_packed)
{
    u8 whole_frame[2000];



















    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 count;
    s32 unused;
    s32 value_6;
    s32 value_7;
    s32 person;
    s8 value_8;
    s32 club;
    s32 i;
    s32 value_9;
    s32 value_10;
    u32 value_11;
    s32 value_12;
    s32 count_2;
    s32 value_13;
    s32 result;
    s32 limit;
    s32 seat;
    s32 value_14;
    s32 value_15;
    s32 count_3;
    s32 value_16;
    s32 result_2;
    s32 limit_2;
    s32 value_17;
    s32 value_18;
    s32 count_4;
    s32 value_19;
    s32 result_3;
    s32 limit_3;
    s32 value_20;
    s32 j;
    s32 value_21;
    s32 value_22;
    u32 value_23;
    s32 result_4;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 club_2;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 k;
    s32 value_31;
    s32 m;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s32 value_38;
    s32 value_39;
    s32 value_40;
    s32 value_41;
    s32 value_42;
    s32 value_43;
    s32 memory;
    s32 value_44;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    s32 value_48;
    s32 entry_name;
    s32 value_49;
    s32 result_5;
    s32 result_6;
    s32 result_7;
    s32 result_8;
    s32 result_9;
    s32 result_10;
    s32 result_11;
    s32 result_12;
    s32 result_13;
    s32 result_14;
    s32 result_15;
    s32 value_50;
    s32 result_16;
    s32 value_51;
    s32 value_52;
    s32 result_17;
    s32 result_18;
    s32 result_19;
    s32 result_20;
    s32 result_21;
    s32 result_22;
    s32 result_23;
    s32 result_24;
    s32 result_25;
    s32 result_26;
    s32 result_27;
    u32 value_53;
    s32 unused_2;
    s32 count_5;
    s32 value_54;
    s32 count_6;
    s32 unused_3;
    s32 value_55;
    s32 value_56;
    s32 value_57;
    s32 value_58;
    s32 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    s32 value_63;
    s32 value_64;
    s32 value_65;
    s32 value_66;
    s32 value_67;
    s32 value_68;
    s32 value_69;
    s32 memory_2;
    s32 value_70;
    s32 memory_3;
    s32 value_71;
    s32 memory_4;
    s32 value_72;
    s32 memory_5;
    s32 value_73;
    s32 memory_6;
    s32 value_74;
    s32 value_75;
    s32 value_76;
    s32 value_77;
    s32 value_78;
    s32 value_79;
    s32 value_80;
    s32 value_81;
    s32 value_82;
    s32 value_83;
    s32 value_84;
    s32 value_85;
    s32 value_86;
    s32 value_87;
    s32 value_88;
    s32 value_89;
    s32 value_90;
    s32 value_91;
    s32 value_92;
    s32 memory_7;
    s32 value_93;
    s32 value_94;
    s32 value_95;
    s32 value_96;
    s32 value_97;
    s32 value_98;
    s32 value_99;
    s32 value_100;
    s32 value_101;
    s32 value_102;
    s32 value_103;
    s32 memory_8;
    s32 value_104;
    s32 memory_9;
    s32 value_105;
    s32 value_106;
    s32 value_107;
    s32 value_108;
    s32 value_109;
    s32 value_110;
    s32 value_111;
    u32 value_112;
    s32 unused_4;
    s32 count_7;
    s32 value_113;
    s32 memory_10;
    s32 value_114;
    s32 value_115;
    s32 memory_11;
    s32 value_116;
    s32 value_117;
    s32 memory_12;
    s32 value_118;
    s32 memory_13;
    s32 value_119;
    s32 memory_14;
    s32 value_120;
    s32 memory_15;
    s32 value_121;
    s32 value_122;
    s32 memory_16;
    s32 value_123;
    s32 value_124;
    s32 memory_17;
    s32 value_125;
    s32 memory_18;
    s32 value_126;
    s32 memory_19;
    s32 value_127;
    s32 memory_20;
    s32 value_128;
    s32 memory_21;
    s32 value_129;
    s32 memory_22;
    s32 value_130;
    s32 value_131;
    s32 memory_23;
    s32 value_132;
    s32 memory_24;
    s32 value_133;
    s32 value_134;
    s32 memory_25;
    s32 value_135;
    s32 memory_26;
    s32 value_136;
    s32 memory_27;
    s32 value_137;
    s32 memory_28;
    s32 value_138;
    s32 memory_29;
    s32 value_139;
    s32 memory_30;
    s32 value_140;
    s32 memory_31;
    s32 value_141;
    s32 file;
    s32 memory_32;
    s32 value_142;
    u32 value_143;
    s32 size;
    s32 memory_33;
    s32 value_144;
    s32 buffered;
    s32 buffered_2;
    s32 buffered_3;
    s32 result_28;
    s32 result_29;
    *&(*(s8 *)(whole_frame + 19)) = 0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = 0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = 0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 56)) = 0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 32)) = 0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = 0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 64)) = 0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 40)) = 0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 48)) = 0;
    result_29 = build_file_path((u32)data_folder, (u32)empty_text);
    strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 1740)), (s8 *)result_29);
    free_database_tables();
    format_text((u32)(*(u8 (*)[104])(whole_frame + 608)), (u32)g_009b5c54);
    ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[104])(whole_frame + 608)), 0, 46, -1);
    if (is_packed != 0) {
        if (extract_matching_files(path, (u32)(*(u8 (*)[260])(whole_frame + 1740)), (u32)database_temp_pattern) == 0) {
            ((T *)game_settings)->set_language(0);
        }
    } else {
        fn_00945b13((u32)(*(u8 (*)[260])(whole_frame + 348)), 0, path, (u32)database_temp_pattern, 0);
        if (find_first_matching_file((u32)(*(u8 (*)[260])(whole_frame + 348)), (u32)(*(u8 (*)[460])(whole_frame + 1280)), 0) == 0) {
            do {
                fn_00945b13((u32)(*(u8 (*)[260])(whole_frame + 348)), 0, path, (u32)((*(u8 (*)[460])(whole_frame + 1280)) + 16), 0);
                result_28 = build_file_path((u32)data_folder, (u32)((*(u8 (*)[460])(whole_frame + 1280)) + 16));
                strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 88)), (s8 *)result_28);
                copy_file_contents((u32)(*(u8 (*)[260])(whole_frame + 348)), (u32)(*(u8 (*)[260])(whole_frame + 88)));
            } while (find_next_matching_file((u32)(*(u8 (*)[460])(whole_frame + 1280))) == 0);
        }
        close_file_search((u32)(*(u8 (*)[460])(whole_frame + 1280)));
    }
    if (has_language_file(*(s32 *)(game_settings + 8)) == 0) {
        ((T *)game_settings)->set_language(0);
    }
    if (is_packed != 0) {
        file = open_zip_entry(path, (u32)g_009b5c48, 0, 21, 4);
    } else {
        file = open_file_for_reading(path, (u32)g_009b5c48);
    }
    if (file != 0) {
        if (is_packed != 0) {
            buffered_3 = read_buffered((u32)g_00ae2344, 4, 1, file);
        } else {
            buffered_3 = read_file((u32)g_00ae2344, 4, 1, file);
        }
        if (buffered_3 != 1) {
            if (is_packed != 0) {
                *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = file;
                flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 24)));
                return 0;
            }
        } else {
            if (is_packed != 0) {
                buffered_2 = read_buffered((u32)g_00ae2348, 4, 1, file);
            } else {
                buffered_2 = read_file((u32)g_00ae2348, 4, 1, file);
            }
            if (buffered_2 != 1) {
                if (is_packed != 0) {
                    *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = file;
                    flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 24)));
                    return 0;
                }
            } else {
                if (is_packed != 0) {
                    buffered = read_buffered((u32)g_00ae1a80, 67, 22, file);
                } else {
                    buffered = read_file((u32)g_00ae1a80, 67, 22, file);
                }
                if (buffered != 22) {
                    if (is_packed != 0) {
                        *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = file;
                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 24)));
                        return 0;
                    }
                } else {
                    if (is_packed != 0) {
                        read_buffered((u32)&(*(s8 *)(whole_frame + 19)), 1, 1, file);
                    } else {
                        read_file((u32)&(*(s8 *)(whole_frame + 19)), 1, 1, file);
                    }
                    if (*&(*(s8 *)(whole_frame + 19)) != 0) {
                        if (is_packed != 0) {
                            read_buffered((u32)(*(u8 (*)[460])(whole_frame + 1280)), 460, 1, file);
                            read_buffered((u32)&(*(s32 *)(whole_frame + 20)), 4, 1, file);
                        } else {
                            read_file((u32)(*(u8 (*)[460])(whole_frame + 1280)), 460, 1, file);
                            read_file((u32)&(*(s32 *)(whole_frame + 20)), 4, 1, file);
                        }
                        value_144 = *&(*(s32 *)(whole_frame + 20));
                        if (value_144 != -1) {
                            memory_33 = allocate(value_144 * 4);
                            g_00ae23fc = memory_33;
                            if (memory_33 == 0) {
                                {
                                    u8 file_name[256];
                                    u8 file_type[256];
                                    split_path((u32)database_source, 0, 0, (s32)file_name, (s32)file_type);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 2327);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                shut_down_game();
                                do_nothing_finland_awards();
                                exit_program(-1);
                            }
                            size = *&(*(s32 *)(whole_frame + 20)) * 4;
                            if (is_packed != 0) {
                                read_buffered(memory_33, size, 1, file);
                            } else {
                                read_file(memory_33, size, 1, file);
                                goto L55_l;
                            }
                        }
                        if (is_packed != 0) {
                            read_buffered((u32)current_language, 4, 1, file);
                            goto L63_l;
                        }
                    L55_l:;
                        ;
                        read_file((u32)current_language, 4, 1, file);
                    } else {
                        *(s32 *)current_language = 0;
                        goto L63_l;
                    }
                L56_l:;
                    ;
                    close_file(file);
                L57_l:;
                    ;
                    value_47 = -*(s32 *)g_00ae2348 + 16;
                    count_7 = 2;
                    *&(*(s32 *)(whole_frame + 20)) = 2;
                    ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[104])(whole_frame + 608)), 1, 46, -1);
                    value_113 = (u32)g_00ae1ab7;
                    value_76 = (u32)g_00ae1ab7;
                    g_00ae2340 = mode;
                    if (mode == 0) {
                        do {
                            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[104])(whole_frame + 608)), (s16)count_7++, 46, -1);
                            value_143 = *(u32 *)(value_113 - 4);
                            *(s32 *)g_00ae2344 = 0;
                            switch ((s32)value_143) {
                            case 3:
                                value_142 = *(s32 *)value_113;
                                continent_count += value_142;
                                memory_32 = allocate(value_142 * 198);
                                continents = memory_32;
                                if (memory_32 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_1[256];
                                        u8 file_type_2[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 2380);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 7:
                                value_141 = *(s32 *)value_113;
                                official_count += value_141;
                                memory_31 = allocate(value_141 * 43);
                                officials = memory_31;
                                if (memory_31 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_3[256];
                                        u8 file_type_4[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 2389);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 13:
                                value_140 = *(s32 *)value_113 - *(s32 *)g_00ae2348;
                                *(s32 *)value_113 = value_140;
                                first_name_count = value_140;
                                memory_30 = allocate(value_140 * 60);
                                first_names = memory_30;
                                if (memory_30 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_5[256];
                                        u8 file_type_6[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 2398);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 14:
                                value_139 = *(s32 *)value_113 - *(s32 *)g_00ae2348;
                                *(s32 *)value_113 = value_139;
                                second_name_count = value_139;
                                memory_29 = allocate(value_139 * 60);
                                second_names = memory_29;
                                if (memory_29 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_7[256];
                                        u8 file_type_8[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 2407);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 15:
                                value_138 = *(s32 *)value_113 - *(s32 *)g_00ae2348;
                                *(s32 *)value_113 = value_138;
                                common_name_count = value_138;
                                memory_28 = allocate(value_138 * 60);
                                common_names = memory_28;
                                if (memory_28 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_9[256];
                                        u8 file_type_10[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 2416);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 21:
                                value_137 = *(s32 *)value_113;
                                city_count += value_137;
                                memory_27 = allocate(value_137 * 56);
                                g_00ae23ac = memory_27;
                                if (memory_27 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_11[256];
                                        u8 file_type_12[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_11, (s32)file_type_12);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 2425);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 0:
                                value_136 = *(s32 *)value_113;
                                *(s32 *)club_count += value_136;
                                memory_26 = allocate(value_136 * 581);
                                *(s32 *)clubs = memory_26;
                                if (memory_26 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_13[256];
                                        u8 file_type_14[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_13, (s32)file_type_14);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_13, file_type_14, 2434);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 1:
                                value_135 = *(s32 *)value_113;
                                g_00ae2360 += value_135;
                                memory_25 = allocate(value_135 * 581);
                                club_table = memory_25;
                                if (memory_25 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_15[256];
                                        u8 file_type_16[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_15, (s32)file_type_16);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_15, file_type_16, 2443);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 11:
                                value_134 = *(s32 *)value_113;
                                value_133 = value_134 * 3;
                                total_awards += value_134;
                                memory_24 = allocate(value_134 * 5 + value_133 * 32);
                                all_awards = memory_24;
                                if (memory_24 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_17[256];
                                        u8 file_type_18[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_17, (s32)file_type_18);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_17, file_type_18, 2452);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 12:
                                value_132 = *(s32 *)value_113;
                                competition_count_2 += value_132;
                                memory_23 = allocate(value_132 * 107);
                                competitions = memory_23;
                                if (memory_23 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_19[256];
                                        u8 file_type_20[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_19, (s32)file_type_20);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_19, file_type_20, 2461);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 16:
                                value_130 = *(s32 *)value_113;
                                value_131 = value_130 * 3;
                                g_00ae2380 += value_130;
                                memory_22 = allocate(value_131 * 36 - value_130);
                                competition_table = memory_22;
                                if (memory_22 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_21[256];
                                        u8 file_type_22[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_21, (s32)file_type_22);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_21, file_type_22, 2470);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 2:
                                value_129 = *(s32 *)value_113;
                                colour_count += value_129;
                                memory_21 = allocate(value_129 * 58);
                                colours = memory_21;
                                if (memory_21 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_23[256];
                                        u8 file_type_24[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_23, (s32)file_type_24);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_23, file_type_24, 2479);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 4:
                                value_128 = *(s32 *)value_113;
                                *(s32 *)nation_count = value_128;
                                memory_20 = allocate(value_128 * 290);
                                g_00ae23a8 = memory_20;
                                if (memory_20 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_25[256];
                                        u8 file_type_26[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_25, (s32)file_type_26);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_25, file_type_26, 2488);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 5:
                                value_127 = *(s32 *)value_113;
                                stadium_count = value_127;
                                memory_19 = allocate(value_127 * 78);
                                stadiums = memory_19;
                                if (memory_19 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_27[256];
                                        u8 file_type_28[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_27, (s32)file_type_28);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_27, file_type_28, 2497);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 6:
                                value_126 = *(s32 *)value_113 - *(s32 *)g_00ae2348;
                                *(s32 *)value_113 = value_126;
                                *(s32 *)person_count = value_126;
                                memory_18 = allocate(value_126 * 110);
                                *(s32 *)g_00ae23bc = memory_18;
                                if (memory_18 != 0) {
                                    if (*(s32 *)(value_113 + 8) == 1) {
                                        value_125 = *(s32 *)value_113 - *(s32 *)g_00ae2348;
                                        *(s32 *)value_113 = value_125;
                                        g_00ae2400 = value_125;
                                        memory_17 = allocate(value_125 * 157);
                                        g_00ae2404 = memory_17;
                                        if (memory_17 == 0) {
                                            *&(*(s32 *)(whole_frame + 20)) = count_7;
                                            {
                                                u8 file_name_29[256];
                                                u8 file_type_30[256];
                                                split_path((u32)database_source, 0, 0, (s32)file_name_29, (s32)file_type_30);
                                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_29, file_type_30, 2520);
                                                show_message((u32)error_title, (u32)message_text, 0);
                                                *(s32 *)left_button_down = 0;
                                            }
                                            shut_down_game();
                                            do_nothing_finland_awards();
                                            exit_program(-1);
                                        }
                                    }
                                } else {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_31[256];
                                        u8 file_type_32[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_31, (s32)file_type_32);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_31, file_type_32, 2508);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 22:
                                value_124 = *(s32 *)value_113;
                                value_123 = value_124 * 3;
                                preference_count = value_124 - *(s32 *)g_00ae2348;
                                memory_16 = allocate(value_124 * 4 + value_123 * 16);
                                preferences = memory_16;
                                if (memory_16 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_33[256];
                                        u8 file_type_34[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_33, (s32)file_type_34);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_33, file_type_34, 2534);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 9:
                                value_122 = *(s32 *)value_113;
                                value_121 = value_122 * 17;
                                non_player_count = value_122 - *(s32 *)g_00ae2348;
                                memory_15 = allocate(value_121 * 4);
                                non_players = memory_15;
                                if (memory_15 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_35[256];
                                        u8 file_type_36[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_35, (s32)file_type_36);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_35, file_type_36, 2543);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 10:
                                value_120 = *(s32 *)value_113;
                                player_count = value_120;
                                memory_14 = allocate(value_120 * 70);
                                players = memory_14;
                                if (memory_14 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_37[256];
                                        u8 file_type_38[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_37, (s32)file_type_38);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_37, file_type_38, 2552);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 17:
                                value_119 = *(s32 *)value_113;
                                g_00ae2374 = value_119;
                                memory_13 = allocate(value_119 * 17);
                                g_00ae23cc = memory_13;
                                if (memory_13 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_39[256];
                                        u8 file_type_40[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_39, (s32)file_type_40);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_39, file_type_40, 2563);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 18:
                                value_118 = *(s32 *)value_113;
                                g_00ae238c += value_118;
                                memory_12 = allocate(value_118 * 58);
                                g_00ae23e4 = memory_12;
                                if (memory_12 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_41[256];
                                        u8 file_type_42[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_41, (s32)file_type_42);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_41, file_type_42, 2574);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 19:
                                value_117 = *(s32 *)value_113;
                                value_116 = value_117 * 3;
                                competition_history_count += value_117;
                                memory_11 = allocate(value_117 * 2 + value_116 * 8);
                                competition_history = memory_11;
                                if (memory_11 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_43[256];
                                        u8 file_type_44[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_43, (s32)file_type_44);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_43, file_type_44, 2585);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 20:
                                value_115 = *(s32 *)value_113;
                                value_114 = value_115 * 3;
                                g_00ae2384 += value_115;
                                memory_10 = allocate(value_115 * 2 + value_114 * 8);
                                g_00ae23dc = memory_10;
                                if (memory_10 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_45[256];
                                        u8 file_type_46[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_45, (s32)file_type_46);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_45, file_type_46, 2594);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            }
                            value_113 += 67;
                        } while (value_113 < (s32)(u32)g_00ae2079);
                        *&(*(s32 *)(whole_frame + 20)) = count_7;
                        seat = -1;
                    } else {
                        value_74 = *(s32 *)(*(u8 (*)[8])(whole_frame + 8));
                        do {
                            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[104])(whole_frame + 608)), (s16)(*&(*(s32 *)(whole_frame + 20)))++, 46, -1);
                            value_112 = *(u32 *)(value_76 - 4);
                            switch ((s32)value_112) {
                            case 3:
                                value_92 = *(s32 *)value_76;
                                continent_count += value_92;
                                value_74 += value_92 * 198;
                                break;
                            case 7:
                                official_count += *(s32 *)value_76;
                                break;
                            case 13:
                                value_91 = *(s32 *)value_76;
                                value_90 = value_91 + value_47;
                                first_name_count += value_91 + value_47;
                                value_74 += value_90 * 60;
                                break;
                            case 14:
                                value_89 = *(s32 *)value_76;
                                value_88 = value_89 + value_47;
                                second_name_count += value_89 + value_47;
                                value_74 += value_88 * 60;
                                break;
                            case 15:
                                value_87 = *(s32 *)value_76;
                                value_86 = value_87 + value_47;
                                common_name_count += value_87 + value_47;
                                value_74 += value_86 * 60;
                                break;
                            case 21:
                                value_85 = *(s32 *)value_76;
                                city_count += value_85;
                                value_74 += value_85 * 56;
                                break;
                            case 0:
                                value_110 = *(s32 *)value_76;
                                value_111 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                *(s32 *)club_count += value_110;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = value_111 + value_110 * 581;
                                break;
                            case 1:
                                value_108 = *(s32 *)value_76;
                                g_00ae2360 += value_108;
                                value_109 = value_108 * 144;
                                *(s32 *)club_count += value_108;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) + value_109 * 4 + value_108 * 5;
                                break;
                            case 11:
                                value_83 = *(s32 *)value_76;
                                value_84 = value_83 * 3;
                                total_awards += value_83;
                                value_74 = value_74 + value_83 * 5 + value_84 * 32;
                                break;
                            case 12:
                                value_82 = *(s32 *)value_76;
                                value_81 = value_82 + 127;
                                competition_count_2 = competition_count_2 + value_82 + 127;
                                value_74 += value_81 * 107;
                                break;
                            case 16:
                                value_79 = *(s32 *)value_76;
                                competition_count_2 += value_79;
                                value_80 = value_79 * 3;
                                g_00ae2380 += value_79;
                                value_74 = value_74 + value_80 * 36 - value_79;
                                break;
                            case 2:
                                value_78 = *(s32 *)value_76;
                                colour_count += value_78;
                                value_74 += value_78 * 58;
                                break;
                            case 4:
                                value_77 = *(s32 *)value_76;
                                *(s32 *)nation_count = value_77;
                                value_74 += value_77 * 290;
                                break;
                            case 5:
                                value_75 = *(s32 *)value_76;
                                stadium_count = value_75;
                                value_74 += value_75 * 78;
                                break;
                            case 6:
                                value_105 = *(s32 *)value_76;
                                value_107 = value_105 + value_47 + 0x5f05;
                                if (*&(*(s8 *)(whole_frame + 19)) != 0) {
                                    value_107 = value_105 + value_47 + 1325;
                                }
                                *(s32 *)person_count = value_107;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 56)) += value_107 * 110;
                                if (*(s32 *)(value_76 + 8) == 1) {
                                    value_106 = value_105 * 5;
                                    g_00ae2400 = value_105;
                                    memory_9 = allocate(value_106 * 32 - value_105 * 3);
                                    g_00ae2404 = memory_9;
                                    if (memory_9 == 0) {
                                        {
                                            u8 file_name_47[256];
                                            u8 file_type_48[256];
                                            split_path((u32)database_source, 0, 0, (s32)file_name_47, (s32)file_type_48);
                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_47, file_type_48, 2687);
                                            show_message((u32)error_title, (u32)message_text, 0);
                                            *(s32 *)left_button_down = 0;
                                        }
                                        shut_down_game();
                                        do_nothing_finland_awards();
                                        exit_program(-1);
                                    }
                                }
                                break;
                            case 22:
                                value_104 = *(s32 *)value_76 + value_47;
                                preference_count = value_104;
                                memory_8 = allocate(value_104 * 52);
                                preferences = memory_8;
                                if (memory_8 == 0) {
                                    {
                                        u8 file_name_49[256];
                                        u8 file_type_50[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_49, (s32)file_type_50);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_49, file_type_50, 2700);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 9:
                                if (*&(*(s8 *)(whole_frame + 19)) == 0) {
                                    value_102 = *(s32 *)value_76 + value_47 + 0x59d8;
                                } else {
                                    value_102 = *(s32 *)value_76 + value_47;
                                }
                                value_103 = *(s32 *)(*(u8 (*)[8])(whole_frame + 24));
                                non_player_count = value_102;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = value_103 + value_102 * 68;
                                break;
                            case 10:
                                value_101 = *(s32 *)(*(u8 (*)[8])(whole_frame + 32));
                                value_100 = *(s32 *)value_76 + 1325;
                                player_count = value_100;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 32)) = value_101 + value_100 * 70;
                                break;
                            case 17:
                                value_98 = *(s32 *)value_76;
                                value_99 = *(s32 *)(*(u8 (*)[8])(whole_frame + 64));
                                g_00ae2374 = value_98;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 64)) = value_98 * 17 + value_99;
                                break;
                            case 18:
                                value_96 = *(s32 *)value_76;
                                value_97 = *(s32 *)(*(u8 (*)[8])(whole_frame + 48));
                                g_00ae238c += value_96;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 48)) = value_97 + value_96 * 58;
                                break;
                            case 19:
                                value_95 = *(s32 *)value_76;
                                competition_history_count += value_95;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 40)) += value_95 * 26;
                                break;
                            case 20:
                                value_94 = *(s32 *)value_76;
                                competition_history_count += value_94;
                                value_93 = value_94 * 3;
                                g_00ae2384 += value_94;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 40)) += value_94 * 2 + value_93 * 8;
                                break;
                            }
                            value_76 += 67;
                        } while (value_76 < (s32)(u32)g_00ae2079);
                        if (g_00ae2340 != 0) {
                            memory_7 = GlobalAlloc(0, *(s32 *)(*(u8 (*)[8])(whole_frame + 64)));
                        } else {
                            memory_7 = allocate(*(s32 *)(*(u8 (*)[8])(whole_frame + 64)));
                        }
                        g_00ae23cc = memory_7;
                        if (g_00ae2340 != 0) {
                            memory_6 = GlobalAlloc(0, value_74);
                        } else {
                            memory_6 = allocate(value_74);
                        }
                        value_73 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                        continents = memory_6;
                        memory_5 = allocate(value_73);
                        value_72 = *(s32 *)(*(u8 (*)[8])(whole_frame + 56));
                        *(s32 *)clubs = memory_5;
                        *(s32 *)g_00ae23bc = allocate(value_72);
                        memory_4 = allocate(*(s32 *)(*(u8 (*)[8])(whole_frame + 32)));
                        value_71 = *(s32 *)(*(u8 (*)[8])(whole_frame + 24));
                        players = memory_4;
                        non_players = allocate(value_71);
                        if (g_00ae2340 != 0) {
                            memory_3 = GlobalAlloc(0, *(s32 *)(*(u8 (*)[8])(whole_frame + 48)));
                        } else {
                            memory_3 = allocate(*(s32 *)(*(u8 (*)[8])(whole_frame + 48)));
                        }
                        value_70 = *(s32 *)(*(u8 (*)[8])(whole_frame + 40));
                        g_00ae23e4 = memory_3;
                        competition_history = allocate(value_70);
                        memory_2 = allocate(official_count * 43);
                        officials = memory_2;
                        if (g_00ae23cc != 0) {
                            value_59 = continents;
                            if (value_59 != 0 && *(s32 *)clubs != 0 && *(s32 *)g_00ae23bc != 0 && players != 0 && non_players != 0 && g_00ae23e4 != 0) {
                                value_58 = competition_history;
                                if (value_58 != 0 && memory_2 != 0) {
                                    value_69 = continent_count * 198;
                                    first_names = value_69 + value_59;
                                    value_68 = value_69 + first_name_count * 60;
                                    second_names = value_68 + value_59;
                                    value_67 = value_68 + second_name_count * 60;
                                    common_names = value_67 + value_59;
                                    value_66 = value_67 + common_name_count * 60;
                                    g_00ae23ac = value_66 + value_59;
                                    value_65 = value_66 + city_count * 56;
                                    all_awards = value_65 + value_59;
                                    value_64 = total_awards * 101 + value_65;
                                    competitions = value_64 + value_59;
                                    value_62 = g_00ae2380 * 107 + 0x3515;
                                    value_63 = value_64 + competition_count_2 * 108 - competition_count_2 - value_62;
                                    value_61 = value_63 + value_62;
                                    competition_table = value_63 + value_59;
                                    colours = value_61 + value_59;
                                    value_60 = value_61 + colour_count * 58;
                                    g_00ae23a8 = value_60 + value_59;
                                    stadiums = value_60 + *(s32 *)nation_count * 290 + value_59;
                                    g_00ae23dc = value_58 + competition_history_count * 26 - g_00ae2384 * 26;
                                    club_table = *(s32 *)clubs + *(s32 *)club_count * 581 - g_00ae2360 * 581;
                                    value_57 = player_count - 1325;
                                    *(s32 *)person_count -= 1325;
                                    player_count = value_57;
                                    value_56 = 1;
                                    seat = -1;
                                    do {
                                        *(s32 *)(competition_count_2 * 107 + competitions - value_56 * 107) = competition_count_2 - value_56;
                                        *(s8 *)(competition_count_2 * 107 + competitions - value_56 * 107 + 4) = 0;
                                        *(s8 *)(competition_count_2 * 107 + competitions - value_56 * 107 + 56) = 0;
                                        *(s8 *)(competition_count_2 * 107 + competitions - value_56 * 107 + 83) = 0;
                                        *(s8 *)(competition_count_2 * 107 + competitions - value_56 * 107 + 87) = 0;
                                        *(s8 *)(competition_count_2 * 107 + competitions - value_56 * 107 + 88) = 0;
                                        *(s32 *)(competition_count_2 * 107 + competitions - value_56 * 107 + 89) = -1;
                                        *(s32 *)(competition_count_2 * 107 + competitions - value_56 * 107 + 93) = -1;
                                        *(s32 *)(competition_count_2 * 107 + competitions - value_56 * 107 + 97) = -1;
                                        *(s32 *)(competition_count_2 * 107 + competitions - value_56 * 107 + 101) = -1;
                                        value_55 = value_56 + 1;
                                        *(s16 *)(competition_count_2 * 107 + competitions - value_56 * 107 + 105) = 0;
                                        value_56 = value_55;
                                    } while (value_55 <= 127);
                                    count_6 = 1;
                                    if (*&(*(s8 *)(whole_frame + 19)) == 0) {
                                        do {
                                            if (count_6 > 0x59d8) {
                                                break;
                                            }
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110) = *(s32 *)person_count - count_6 - value_47;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 4) = -1;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 8) = -1;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 12) = 0;
                                            ((T *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 16))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 24)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 8)))->init_default_date_2());
                                            *(s16 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 24) = 1971;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 26) = -1;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 30) = -1;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 34) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 35) = 0;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 36) = -1;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 40) = 0;
                                            ((T *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 41))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 56)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 32)))->init_default_date_2());
                                            ((T *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 49))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 64)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 48)))->init_default_date_2());
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 57) = -1;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 61) = 0;
                                            ((T *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 62))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 0)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 40)))->init_default_date_2());
                                            ((T *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 70))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 80)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 72)))->init_default_date_2());
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 78) = 0;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 82) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 86) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 87) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 88) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 89) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 90) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 91) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 92) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 93) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 94) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 95) = 6;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 96) = 0;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 97) = -1;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 101) = -1;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 105) = non_player_count - count_6 - value_47;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 109) = 0;
                                            *(s32 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68) = non_player_count - count_6 - value_47;
                                            *(s16 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 4) = 0;
                                            *(s16 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 6) = 0;
                                            *(s16 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 8) = 0;
                                            *(s16 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 10) = 0;
                                            *(s16 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 12) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 14) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 15) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 16) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 17) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 18) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 19) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 20) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 21) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 22) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 23) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 24) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 25) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 26) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 27) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 28) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 29) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 30) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 31) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 32) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 33) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 34) = 0;
                                            *(s32 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 35) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 39) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 43) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 47) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 51) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 55) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 59) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 63) = -1;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6++ * 68 - value_47 * 68 + 67) = 0;
                                        } while (*&(*(s8 *)(whole_frame + 19)) == 0);
                                    }
                                    count_5 = 1;
                                    if (value_47 >= 1) {
                                        do {
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110) = *(s32 *)person_count - count_5;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 4) = first_name_count - count_5;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 8) = second_name_count - count_5;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 12) = common_name_count - count_5;
                                            ((T *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 16))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 72)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 80)))->init_default_date_2());
                                            *(s16 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 24) = 1971;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 26) = -1;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 30) = -1;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 34) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 35) = 0;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 36) = -1;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 40) = 0;
                                            ((T *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 41))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 24)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 8)))->init_default_date_2());
                                            ((T *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 49))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 56)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 32)))->init_default_date_2());
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 57) = -1;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 61) = 0;
                                            ((T *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 62))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 64)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 48)))->init_default_date_2());
                                            ((T *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 70))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 0)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 40)))->init_default_date_2());
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 78) = 0;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 82) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 86) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 87) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 88) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 89) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 90) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 91) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 92) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 93) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 94) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 95) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 96) = 0;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 97) = -1;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 101) = preference_count - count_5;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 105) = non_player_count - count_5;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)person_count * 110 - count_5 * 110 + 109) = 0;
                                            *(s8 *)(first_names + first_name_count * 60 - count_5 * 60) = 0;
                                            *(s32 *)(first_names + first_name_count * 60 - count_5 * 60 + 51) = first_name_count - count_5;
                                            *(s32 *)(first_names + first_name_count * 60 - count_5 * 60 + 55) = -1;
                                            *(s8 *)(first_names + first_name_count * 60 - count_5 * 60 + 59) = 1;
                                            *(s8 *)(second_names + second_name_count * 60 - count_5 * 60) = 0;
                                            *(s32 *)(second_names + second_name_count * 60 - count_5 * 60 + 51) = second_name_count - count_5;
                                            *(s32 *)(second_names + second_name_count * 60 - count_5 * 60 + 55) = -1;
                                            *(s8 *)(second_names + second_name_count * 60 - count_5 * 60 + 59) = 1;
                                            *(s8 *)(common_names + common_name_count * 60 - count_5 * 60) = 0;
                                            *(s32 *)(common_names + common_name_count * 60 - count_5 * 60 + 51) = common_name_count - count_5;
                                            *(s32 *)(common_names + common_name_count * 60 - count_5 * 60 + 55) = -1;
                                            *(s8 *)(common_names + common_name_count * 60 - count_5 * 60 + 59) = 1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_5 * 68) = non_player_count - count_5;
                                            *(s16 *)(non_players + non_player_count * 68 - count_5 * 68 + 4) = 0;
                                            *(s16 *)(non_players + non_player_count * 68 - count_5 * 68 + 6) = 0;
                                            *(s16 *)(non_players + non_player_count * 68 - count_5 * 68 + 8) = 0;
                                            *(s16 *)(non_players + non_player_count * 68 - count_5 * 68 + 10) = 0;
                                            *(s16 *)(non_players + non_player_count * 68 - count_5 * 68 + 12) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 14) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 15) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 16) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 17) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 18) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 19) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 20) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 21) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 22) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 23) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 24) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 25) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 26) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 27) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 28) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 29) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 30) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 31) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 32) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 33) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 34) = 0;
                                            *(s32 *)(non_players + non_player_count * 68 - count_5 * 68 + 35) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_5 * 68 + 39) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_5 * 68 + 43) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_5 * 68 + 47) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_5 * 68 + 51) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_5 * 68 + 55) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_5 * 68 + 59) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_5 * 68 + 63) = -1;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 67) = 0;
                                            value_54 = preferences;
                                            if (value_54 != 0) {
                                                *(s32 *)(value_54 + preference_count * 52 - count_5 * 52) = preference_count - count_5;
                                                *(s32 *)(preferences + preference_count * 52 - count_5 * 52 + 4) = -1;
                                                *(s32 *)(preferences + preference_count * 52 - count_5 * 52 + 8) = -1;
                                                *(s32 *)(preferences + preference_count * 52 - count_5 * 52 + 12) = -1;
                                                *(s32 *)(preferences + preference_count * 52 - count_5 * 52 + 16) = -1;
                                                *(s32 *)(preferences + preference_count * 52 - count_5 * 52 + 20) = -1;
                                                *(s32 *)(preferences + preference_count * 52 - count_5 * 52 + 24) = -1;
                                                *(s32 *)(preferences + preference_count * 52 - count_5 * 52 + 28) = -1;
                                                *(s32 *)(preferences + preference_count * 52 - count_5 * 52 + 32) = -1;
                                                *(s32 *)(preferences + preference_count * 52 - count_5 * 52 + 36) = -1;
                                                *(s32 *)(preferences + preference_count * 52 - count_5 * 52 + 40) = -1;
                                                *(s32 *)(preferences + preference_count * 52 - count_5 * 52 + 44) = -1;
                                                *(s32 *)(preferences + preference_count * 52 - count_5 * 52 + 48) = -1;
                                            }
                                            count_5++;
                                        } while (count_5 <= value_47);
                                        goto L198_l;
                                    }
                                    goto L198_l;
                                }
                            }
                        }
                        {
                            u8 file_name_51[256];
                            u8 file_type_52[256];
                            split_path((u32)database_source, 0, 0, (s32)file_name_51, (s32)file_type_52);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_51, file_type_52, 2758);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        shut_down_game();
                        do_nothing_finland_awards();
                        exit_program(-1);
                    }
                L198_l:;
                    ;
                    *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = 0;
                    do {
                        entry_name = (u32)g_00ae1a80 + *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) * 67;
                        ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[104])(whole_frame + 608)), (s16)(*&(*(s32 *)(whole_frame + 20)))++, 46, seat);
                        value_53 = *(u32 *)(entry_name + 51);
                        switch ((s32)value_53) {
                        case 3:
                            if (continents != 0) {
                                if (is_packed != 0) {
                                    result_27 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_27 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_27;
                                if (result_27 != 0) {
                                    if (is_packed != 0) {
                                        seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    }
                                    if (read_continent_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, continents, entry_name) != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto L482_l;
                                        }
                                        goto L478_l;
                                    }
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            value_46 = (u32)(*(u8 (*)[8])(whole_frame + 8));
                                            goto L489_l;
                                        }
                                        goto L571_l;
                                    }
                                }
                                return 0;
                            }
                            goto L483_l;
                        case 7:
                            if (officials != 0) {
                                if (is_packed != 0) {
                                    result_26 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_26 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_26;
                                if (result_26 != 0) {
                                    if (is_packed != 0) {
                                        seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    }
                                    if (read_157_byte_records_2(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, officials, entry_name) != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto L482_l;
                                        }
                                        goto L478_l;
                                    }
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                }
                                return 0;
                            }
                            goto L483_l;
                        case 13:
                            if (first_names != 0) {
                                if (is_packed != 0) {
                                    result_25 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_25 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_25;
                                if (result_25 != 0) {
                                    if (is_packed != 0) {
                                        seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    }
                                    if (read_person_name_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, first_names, entry_name) != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto L482_l;
                                        }
                                        goto L478_l;
                                    }
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                }
                                return 0;
                            }
                            goto L483_l;
                        case 14:
                            if (second_names != 0) {
                                if (is_packed != 0) {
                                    result_24 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_24 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_24;
                                if (result_24 != 0) {
                                    if (is_packed != 0) {
                                        seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    }
                                    if (read_person_name_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, second_names, entry_name) != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto L482_l;
                                        }
                                        goto L478_l;
                                    }
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            value_46 = (u32)(*(u8 (*)[8])(whole_frame + 8));
                                            goto L489_l;
                                        }
                                        goto L571_l;
                                    }
                                }
                                return 0;
                            }
                            goto L483_l;
                        case 15:
                            if (common_names != 0) {
                                if (is_packed != 0) {
                                    result_23 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_23 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_23;
                                if (result_23 != 0) {
                                    if (is_packed != 0) {
                                        seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    }
                                    if (read_person_name_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, common_names, entry_name) != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto L482_l;
                                        }
                                        goto L478_l;
                                    }
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                }
                                return 0;
                            }
                            goto L483_l;
                        case 21:
                            if (g_00ae23ac != 0) {
                                if (is_packed != 0) {
                                    result_22 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_22 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_22;
                                if (result_22 != 0) {
                                    if (is_packed != 0) {
                                        seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    }
                                    if (read_56_byte_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, g_00ae23ac, entry_name) != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto L482_l;
                                        }
                                        goto L478_l;
                                    }
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                }
                                return 0;
                            }
                            goto L483_l;
                        case 0:
                            if (*(s32 *)clubs != 0) {
                                if (is_packed != 0) {
                                    result_21 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_21 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_21;
                                if (result_21 != 0) {
                                    if (is_packed != 0) {
                                        seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    }
                                    if (read_club_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, *(s32 *)clubs, entry_name) != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto L482_l;
                                        }
                                        goto L478_l;
                                    }
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            value_46 = (u32)(*(u8 (*)[8])(whole_frame + 8));
                                            goto L489_l;
                                        }
                                        goto L571_l;
                                    }
                                }
                                return 0;
                            }
                            goto L483_l;
                        case 1:
                            if (club_table != 0) {
                                if (is_packed != 0) {
                                    result_20 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_20 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_20;
                                if (result_20 != 0) {
                                    if (is_packed != 0) {
                                        seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    }
                                    if (read_club_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, club_table, entry_name) != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto L482_l;
                                        }
                                        goto L478_l;
                                    }
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                }
                                return 0;
                            }
                            goto L483_l;
                        case 11:
                            if (all_awards != 0) {
                                if (is_packed != 0) {
                                    result_19 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_19 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_19;
                                if (result_19 != 0) {
                                    if (is_packed != 0) {
                                        seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    }
                                    if (read_101_byte_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, all_awards, entry_name) != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto L482_l;
                                        }
                                        goto L478_l;
                                    }
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                }
                                return 0;
                            }
                            goto L483_l;
                        case 12:
                            if (competitions != 0) {
                                if (is_packed != 0) {
                                    result_18 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_18 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_18;
                                if (result_18 != 0) {
                                    if (is_packed != 0) {
                                        seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    }
                                    if (read_competition_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, competitions, entry_name) != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto L482_l;
                                        }
                                        goto L478_l;
                                    }
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            value_46 = (u32)(*(u8 (*)[8])(whole_frame + 8));
                                            goto L489_l;
                                        }
                                        goto L571_l;
                                    }
                                }
                                return 0;
                            }
                            goto L483_l;
                        case 16:
                            if (competition_table != 0) {
                                if (is_packed != 0) {
                                    result_17 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_17 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_17;
                                if (result_17 != 0) {
                                    if (is_packed != 0) {
                                        seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    }
                                    if (read_competition_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, competition_table, entry_name) != 0) {
                                        value_52 = *(s32 *)g_00ae2344;
                                        if (value_52 > 0) {
                                            *(s32 *)((*(u8 (*)[68])(whole_frame + 712)) + 55) = value_52;
                                            *(s32 *)((*(u8 (*)[68])(whole_frame + 712)) + 63) = *(s32 *)(entry_name + 63);
                                            value_51 = competition_count_2;
                                            strcpy((s8 *)(*(u8 (*)[68])(whole_frame + 712)), (s8 *)entry_name);
                                            if (read_competition_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, value_51 * 107 + competitions - 0x3515, (u32)(*(u8 (*)[68])(whole_frame + 712))) != 0) {
                                                seat = -1;
                                            } else {
                                                value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                                if (value_45 != 0) {
                                                    if (is_packed != 0) {
                                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                                        return 0;
                                                    }
                                                    goto L571_l;
                                                }
                                                return 0;
                                            }
                                        }
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto L482_l;
                                        }
                                        close_file(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)));
                                        goto L482_l;
                                    }
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                }
                                return 0;
                            }
                            goto L483_l;
                        case 18:
                            if (g_00ae23e4 != 0) {
                                if (is_packed != 0) {
                                    result_16 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_16 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_16;
                                if (result_16 == 0) {
                                    if (is_packed != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = 0;
                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                    } else {
                                        close_file(0);
                                    }
                                    value_50 = g_00ae23e4;
                                    if (value_50 != 0) {
                                        if (g_00ae2340 != 0) {
                                            GlobalFree(value_50);
                                            g_00ae23e4 = 0;
                                            g_00ae238c = 0;
                                        } else {
                                            free_memory(value_50);
                                            g_00ae23e4 = 0;
                                            g_00ae238c = 0;
                                        }
                                    }
                                    goto L483_l;
                                }
                                if (is_packed != 0) {
                                    seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                }
                                if (read_58_byte_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, g_00ae23e4, entry_name) != 0) {
                                    if (is_packed != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto L482_l;
                                    }
                                } else {
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            value_46 = (u32)(*(u8 (*)[8])(whole_frame + 8));
                                            goto L489_l;
                                        }
                                        goto L571_l;
                                    }
                                    return 0;
                                }
                            } else {
                                goto L483_l;
                            }
                            break;
                        case 19:
                            if (competition_history != 0) {
                                if (is_packed != 0) {
                                    result_15 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_15 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_15;
                                if (result_15 == 0) {
                                    return 0;
                                }
                                if (is_packed != 0) {
                                    seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                }
                                if (read_157_byte_records_db_files(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, competition_history, entry_name) != 0) {
                                    if (is_packed != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto L482_l;
                                    }
                                } else {
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                    return 0;
                                }
                            } else {
                                goto L483_l;
                            }
                            break;
                        case 20:
                            if (g_00ae23dc != 0) {
                                if (is_packed != 0) {
                                    result_14 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_14 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_14;
                                if (result_14 == 0) {
                                    return 0;
                                }
                                if (is_packed != 0) {
                                    seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                }
                                if (read_157_byte_records_db_files(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, g_00ae23dc, entry_name) != 0) {
                                    if (is_packed != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto L482_l;
                                    }
                                } else {
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                    return 0;
                                }
                            } else {
                                goto L483_l;
                            }
                            break;
                        case 2:
                            if (colours != 0) {
                                if (is_packed != 0) {
                                    result_13 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_13 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_13;
                                if (result_13 == 0) {
                                    return 0;
                                }
                                if (is_packed != 0) {
                                    seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                }
                                if (read_157_byte_records_3(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, colours, entry_name) != 0) {
                                    if (is_packed != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto L482_l;
                                    }
                                } else {
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            value_46 = (u32)(*(u8 (*)[8])(whole_frame + 8));
                                            goto L489_l;
                                        }
                                        goto L571_l;
                                    }
                                    return 0;
                                }
                            } else {
                                goto L483_l;
                            }
                            break;
                        case 4:
                            if (g_00ae23a8 != 0) {
                                if (is_packed != 0) {
                                    result_12 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_12 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_12;
                                if (result_12 == 0) {
                                    return 0;
                                }
                                if (is_packed != 0) {
                                    seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                }
                                if (read_nation_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, g_00ae23a8, entry_name) != 0) {
                                    if (is_packed != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto L482_l;
                                    }
                                } else {
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                    return 0;
                                }
                            } else {
                                goto L483_l;
                            }
                            break;
                        case 5:
                            if (stadiums != 0) {
                                if (is_packed != 0) {
                                    result_11 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_11 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_11;
                                if (result_11 == 0) {
                                    return 0;
                                }
                                if (is_packed != 0) {
                                    seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                }
                                if (read_stadium_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, stadiums, entry_name) != 0) {
                                    if (is_packed != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto L482_l;
                                    }
                                } else {
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                    return 0;
                                }
                            } else {
                                goto L483_l;
                            }
                            break;
                        case 6:
                            if (g_00ae2404 != 0) {
                                if (is_packed != 0) {
                                    result_10 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_10 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_10;
                                if (result_10 == 0) {
                                    return 0;
                                }
                                if (is_packed != 0) {
                                    seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                }
                                if (read_157_byte_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, g_00ae2404, entry_name) != 0) {
                                    if (is_packed != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto L482_l;
                                    }
                                } else {
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            value_46 = (u32)(*(u8 (*)[8])(whole_frame + 8));
                                            goto L489_l;
                                        }
                                        goto L571_l;
                                    }
                                    return 0;
                                }
                            } else if (*(s32 *)g_00ae23bc != 0) {
                                if (is_packed != 0) {
                                    result_9 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_9 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_9;
                                if (result_9 == 0) {
                                    return 0;
                                }
                                if (is_packed != 0) {
                                    seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                }
                                if (read_person_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, *(s32 *)g_00ae23bc, entry_name) != 0) {
                                    if (is_packed != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto L482_l;
                                    }
                                } else {
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                    return 0;
                                }
                            } else {
                                goto L483_l;
                            }
                            break;
                        case 22:
                            if (preferences != 0) {
                                if (is_packed != 0) {
                                    result_8 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_8 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_8;
                                if (result_8 == 0) {
                                    return 0;
                                }
                                if (is_packed != 0) {
                                    seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                }
                                if (read_preference_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, preferences, entry_name) != 0) {
                                    if (is_packed != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto L482_l;
                                    }
                                } else {
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                    return 0;
                                }
                            } else {
                                goto L483_l;
                            }
                            break;
                        case 9:
                            if (non_players != 0) {
                                if (is_packed != 0) {
                                    result_7 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_7 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_7;
                                if (result_7 == 0) {
                                    return 0;
                                }
                                if (is_packed != 0) {
                                    seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                }
                                if (read_non_player_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, non_players, entry_name) != 0) {
                                    if (is_packed != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto L482_l;
                                    }
                                } else {
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            value_46 = (u32)(*(u8 (*)[8])(whole_frame + 8));
                                            goto L489_l;
                                        }
                                        goto L571_l;
                                    }
                                    return 0;
                                }
                            } else {
                                goto L483_l;
                            }
                            break;
                        case 10:
                            if (players != 0) {
                                if (is_packed != 0) {
                                    result_6 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_6 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_6;
                                if (result_6 == 0) {
                                    return 0;
                                }
                                if (is_packed != 0) {
                                    seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                }
                                if (read_player_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, players, entry_name) != 0) {
                                    if (is_packed != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto L482_l;
                                    }
                                } else {
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                    return 0;
                                }
                            } else {
                                goto L483_l;
                            }
                            break;
                        case 17:
                            if (g_00ae23cc != 0) {
                                if (is_packed != 0) {
                                    result_5 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_5 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_5;
                                if (result_5 == 0) {
                                    if (is_packed != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = 0;
                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                    } else {
                                        close_file(0);
                                    }
                                    value_49 = g_00ae23cc;
                                    if (value_49 != 0) {
                                        if (g_00ae2340 != 0) {
                                            GlobalFree(value_49);
                                            g_00ae23cc = 0;
                                            g_00ae2374 = 0;
                                            goto L483_l;
                                        }
                                        free_memory(value_49);
                                    }
                                    g_00ae23cc = 0;
                                    g_00ae2374 = 0;
                                } else {
                                    if (is_packed != 0) {
                                        seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    }
                                    if (read_staff_history_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, g_00ae23cc, entry_name) != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto L482_l;
                                        }
                                        goto L478_l;
                                    }
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                    return 0;
                                }
                            }
                            goto L483_l;
                        default:
                            goto L483_l;
                        }
                        close_file(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)));
                        goto L482_l;
                    L478_l:;
                        ;
                        close_file(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)));
                    L482_l:;
                        ;
                    L483_l:;
                        ;
                        value_48 = *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) += 1;
                    } while (value_48 < 22);
                    ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[104])(whole_frame + 608)), *(s16 *)&(*(s32 *)(whole_frame + 20)), 46, seat);
                    if (g_00ae2340 != 0) {
                        *(s32 *)g_00ae2344 = 127;
                        *(s32 *)g_00ae2348 += value_47;
                    } else {
                        *(s32 *)g_00ae2344 = 0;
                        *(s32 *)g_00ae2348 = 0;
                    }
                    if (g_00ae2404 != 0) {
                        if (*(s32 *)g_00ae23bc == 0) {
                            {
                                u8 file_name_53[256];
                                u8 file_type_54[256];
                                split_path((u32)database_source, 0, 0, (s32)file_name_53, (s32)file_type_54);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_53, file_type_54, 3995);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            shut_down_game();
                            do_nothing_finland_awards();
                            exit_program(seat);
                        }
                        if (preferences != 0) {
                            {
                                u8 file_name_55[256];
                                u8 file_type_56[256];
                                split_path((u32)database_source, 0, 0, (s32)file_name_55, (s32)file_type_56);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_55, file_type_56, 4002);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            shut_down_game();
                            do_nothing_finland_awards();
                            exit_program(seat);
                        }
                        value_44 = g_00ae2400 + *(s32 *)g_00ae2348;
                        preference_count = value_44;
                        memory = allocate(value_44 * 52);
                        preferences = memory;
                        if (memory == 0) {
                            {
                                u8 file_name_57[256];
                                u8 file_type_58[256];
                                split_path((u32)database_source, 0, 0, (s32)file_name_57, (s32)file_type_58);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_57, file_type_58, 4010);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            shut_down_game();
                            do_nothing_finland_awards();
                            exit_program(seat);
                        }
                        value_43 = g_00ae2400;
                        *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = 0;
                        if (value_43 > 0) {
                            value_40 = 0;
                            value_39 = 0;
                            value_42 = 0;
                            do {
                                *(s32 *)(value_42 + *(s32 *)g_00ae23bc) = *(s32 *)(value_39 + g_00ae2404);
                                *(s32 *)(value_42 + *(s32 *)g_00ae23bc + 4) = *(s32 *)(value_39 + g_00ae2404 + 4);
                                *(s32 *)(value_42 + *(s32 *)g_00ae23bc + 8) = *(s32 *)(value_39 + g_00ae2404 + 8);
                                *(s32 *)(value_42 + *(s32 *)g_00ae23bc + 12) = *(s32 *)(value_39 + g_00ae2404 + 12);
                                ((T *)(value_42 + *(s32 *)g_00ae23bc + 16))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 80)), value_39 + g_00ae2404 + 16);
                                *(s16 *)(value_42 + *(s32 *)g_00ae23bc + 24) = *(s16 *)(value_39 + g_00ae2404 + 24);
                                *(s32 *)(value_42 + *(s32 *)g_00ae23bc + 26) = *(s32 *)(value_39 + g_00ae2404 + 26);
                                *(s32 *)(value_42 + *(s32 *)g_00ae23bc + 30) = *(s32 *)(value_39 + g_00ae2404 + 30);
                                *(s8 *)(value_42 + *(s32 *)g_00ae23bc + 34) = *(s8 *)(value_39 + g_00ae2404 + 34);
                                *(s8 *)(value_42 + *(s32 *)g_00ae23bc + 35) = *(s8 *)(value_39 + g_00ae2404 + 35);
                                *(s32 *)(value_42 + *(s32 *)g_00ae23bc + 57) = *(s32 *)(value_39 + g_00ae2404 + 57);
                                *(s8 *)(value_42 + *(s32 *)g_00ae23bc + 61) = *(s8 *)(value_39 + g_00ae2404 + 61);
                                ((T *)(value_42 + *(s32 *)g_00ae23bc + 62))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 72)), value_39 + g_00ae2404 + 62);
                                ((T *)(value_42 + *(s32 *)g_00ae23bc + 70))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 8)), value_39 + g_00ae2404 + 70);
                                *(s32 *)(value_42 + *(s32 *)g_00ae23bc + 36) = *(s32 *)(value_39 + g_00ae2404 + 36);
                                *(s8 *)(value_42 + *(s32 *)g_00ae23bc + 40) = *(s8 *)(value_39 + g_00ae2404 + 40);
                                ((T *)(value_42 + *(s32 *)g_00ae23bc + 41))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 32)), value_39 + g_00ae2404 + 41);
                                ((T *)(value_42 + *(s32 *)g_00ae23bc + 49))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 56)), value_39 + g_00ae2404 + 49);
                                *(s32 *)(value_42 + *(s32 *)g_00ae23bc + 78) = *(s32 *)(value_39 + g_00ae2404 + 78);
                                *(s32 *)(value_42 + *(s32 *)g_00ae23bc + 82) = *(s32 *)(value_39 + g_00ae2404 + 82);
                                *(s8 *)(value_42 + *(s32 *)g_00ae23bc + 86) = *(s8 *)(value_39 + g_00ae2404 + 86);
                                *(s8 *)(value_42 + *(s32 *)g_00ae23bc + 87) = *(s8 *)(value_39 + g_00ae2404 + 87);
                                *(s8 *)(value_42 + *(s32 *)g_00ae23bc + 88) = *(s8 *)(value_39 + g_00ae2404 + 88);
                                *(s8 *)(value_42 + *(s32 *)g_00ae23bc + 89) = *(s8 *)(value_39 + g_00ae2404 + 89);
                                *(s8 *)(value_42 + *(s32 *)g_00ae23bc + 90) = *(s8 *)(value_39 + g_00ae2404 + 90);
                                *(s8 *)(value_42 + *(s32 *)g_00ae23bc + 91) = *(s8 *)(value_39 + g_00ae2404 + 91);
                                *(s8 *)(value_42 + *(s32 *)g_00ae23bc + 92) = *(s8 *)(value_39 + g_00ae2404 + 92);
                                *(s8 *)(value_42 + *(s32 *)g_00ae23bc + 93) = *(s8 *)(value_39 + g_00ae2404 + 93);
                                *(s8 *)(value_42 + *(s32 *)g_00ae23bc + 94) = *(s8 *)(value_39 + g_00ae2404 + 94);
                                *(s8 *)(value_42 + *(s32 *)g_00ae23bc + 95) = *(s8 *)(value_39 + g_00ae2404 + 95);
                                *(s32 *)(value_42 + *(s32 *)g_00ae23bc + 97) = *(s32 *)(value_39 + g_00ae2404 + 145);
                                value_37 = *(s32 *)(*(u8 (*)[8])(whole_frame + 24));
                                *(s32 *)(value_42 + *(s32 *)g_00ae23bc + 101) = value_37;
                                *(s32 *)(value_42 + *(s32 *)g_00ae23bc + 105) = *(s32 *)(value_39 + g_00ae2404 + 153);
                                *(s8 *)(value_42 + *(s32 *)g_00ae23bc + 96) = *(s8 *)(value_39 + g_00ae2404 + 96);
                                *(s32 *)(preferences + value_40) = value_37;
                                *(s32 *)(preferences + value_40 + 4) = *(s32 *)(value_39 + g_00ae2404 + 97);
                                value_36 = value_37 + 1;
                                value_42 += 110;
                                *(s32 *)(preferences + value_40 + 8) = *(s32 *)(value_39 + g_00ae2404 + 101);
                                value_41 = g_00ae2404;
                                value_40 += 52;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = value_36;
                                value_38 = value_39 + 157;
                                *(s32 *)(preferences + value_40 - 40) = *(s32 *)(value_39 + value_41 + 105);
                                *(s32 *)(preferences + value_40 - 36) = *(s32 *)(value_38 + g_00ae2404 - 48);
                                *(s32 *)(preferences + value_40 - 32) = *(s32 *)(value_38 + g_00ae2404 - 44);
                                *(s32 *)(preferences + value_40 - 28) = *(s32 *)(value_38 + g_00ae2404 - 40);
                                *(s32 *)(preferences + value_40 - 24) = *(s32 *)(value_38 + g_00ae2404 - 36);
                                *(s32 *)(preferences + value_40 - 20) = *(s32 *)(value_38 + g_00ae2404 - 32);
                                *(s32 *)(preferences + value_40 - 16) = *(s32 *)(value_38 + g_00ae2404 - 28);
                                *(s32 *)(preferences + value_40 - 12) = *(s32 *)(value_38 + g_00ae2404 - 24);
                                *(s32 *)(preferences + value_40 - 8) = *(s32 *)(value_38 + g_00ae2404 - 20);
                                *(s32 *)(preferences + value_40 - 4) = *(s32 *)(value_38 + g_00ae2404 - 16);
                                value_39 = value_38;
                            } while (value_36 < g_00ae2400);
                        }
                        value_35 = 1;
                        if (*(s32 *)g_00ae2348 >= 1) {
                            do {
                                *(s32 *)(preferences + preference_count * 52 - value_35 * 52) = preference_count - value_35;
                                *(s32 *)(preferences + preference_count * 52 - value_35 * 52 + 4) = -1;
                                *(s32 *)(preferences + preference_count * 52 - value_35 * 52 + 8) = -1;
                                *(s32 *)(preferences + preference_count * 52 - value_35 * 52 + 12) = -1;
                                *(s32 *)(preferences + preference_count * 52 - value_35 * 52 + 16) = -1;
                                *(s32 *)(preferences + preference_count * 52 - value_35 * 52 + 20) = -1;
                                *(s32 *)(preferences + preference_count * 52 - value_35 * 52 + 24) = -1;
                                *(s32 *)(preferences + preference_count * 52 - value_35 * 52 + 28) = -1;
                                *(s32 *)(preferences + preference_count * 52 - value_35 * 52 + 32) = -1;
                                *(s32 *)(preferences + preference_count * 52 - value_35 * 52 + 36) = -1;
                                *(s32 *)(preferences + preference_count * 52 - value_35 * 52 + 40) = -1;
                                *(s32 *)(preferences + preference_count * 52 - value_35 * 52 + 44) = -1;
                                value_34 = value_35 + 1;
                                *(s32 *)(preferences + preference_count * 52 - value_35 * 52 + 48) = -1;
                                value_35 = value_34;
                            } while (value_34 <= *(s32 *)g_00ae2348);
                        }
                        value_33 = g_00ae2404;
                        if (value_33 != 0) {
                            free_memory(value_33);
                            g_00ae2404 = 0;
                            g_00ae2400 = 0;
                        }
                        seat = -1;
                    }
                    if (g_00ae2340 != 0) {
                        resolve_database_indexes(0);
                    } else {
                        value_32 = 0;
                        for (m = 0; m < g_00ae2380; m++) {
                            value_32 += 107;
                            *(s32 *)(competition_table + value_32 - 107) = m;
                        }
                        value_31 = 0;
                        for (k = 0; k < g_00ae2384; k++) {
                            value_31 += 26;
                            *(s32 *)(g_00ae23dc + value_31 - 26) = k;
                        }
                    }
                    fn_0094643a((u32)g_009b5c3c);
                    value_6 = *(s32 *)person_count;
                    person = *(s32 *)g_00ae23bc;
                    *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = 0;
                    if (value_6 > 0) {
                        do {
                            if (*(s32 *)person < value_6 - 16 && *(s8 *)(person + 95) != 6) {
                                value_30 = *(s32 *)(person + 57);
                                if (value_30 != 0 && *(s32 *)(value_30 + 83) == 0) {
                                    format_person_name(person, (u32)(*(u8 (*)[260])(whole_frame + 88)), 200, 1);
                                    value_29 = *(s32 *)(person + 26);
                                    if (value_29 != 0) {
                                        value_28 = value_29 + 87;
                                    } else {
                                        value_28 = (u32)empty_text;
                                    }
                                    print_to_text((u32)text_buffer, (u32)g_009b5c10, (u32)(*(u8 (*)[260])(whole_frame + 88)), value_28, *(s32 *)(person + 57) + 4);
                                    remove_person_from_club(*(s32 *)(person + 57), person, 0, 1, 0);
                                    *(s32 *)(person + 57) = 0;
                                }
                                if ((s8)(*(s8 *)(person + 94) & 2) != 0) {
                                    club_2 = *(s32 *)(person + 57);
                                    if (club_2 != 0 && has_internal_reserves(club_2) == 0) {
                                        *(s8 *)(person + 94) = *(s8 *)(person + 94) & 253 | 1;
                                    }
                                }
                                if (*(s8 *)(person + 35) != 0 && *(s8 *)(person + 34) == 0) {
                                    *(s8 *)(person + 35) = 0;
                                }
                                if (*(s32 *)(person + 57) == 0 && *(s32 *)(person + 36) == 0 && *(s32 *)(person + 105) != 0) {
                                    value_27 = person + 62;
                                    *(Words2 *)(*(u8 (*)[8])(whole_frame + 8)) = *(Words2 *)((T *)(u32)(*(u8 (*)[8])(whole_frame + 80)))->set_date(1, 0, 1998, seat);
                                    if (date_later((u32)(*(u8 (*)[8])(whole_frame + 8)), value_27) != 0) {
                                        ((T *)value_27)->copy_date((u32)(*(u8 (*)[8])(whole_frame + 32)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 72)))->set_date(1, 8, 1997, seat));
                                    }
                                }
                                if (*(s8 *)(person + 61) == 7) {
                                    *(s8 *)(person + 61) = 6;
                                }
                                if (*(s8 *)(person + 40) == 7) {
                                    *(s8 *)(person + 40) = 6;
                                }
                                if (*(s8 *)(person + 40) == 5 && *(s32 *)(person + 105) == 0) {
                                    value_26 = *(s32 *)(person + 36);
                                    if (value_26 != 0) {
                                        *(s32 *)(value_26 + 207) = 0;
                                    }
                                    *(s8 *)(person + 40) = 0;
                                    *(s32 *)(person + 36) = 0;
                                }
                                if (*(s32 *)(person + 36) != 0 && *(s8 *)(person + 40) == 0) {
                                    *(s32 *)(person + 36) = 0;
                                }
                                if (*(s32 *)(person + 26) == 0) {
                                    value_25 = *(s32 *)(person + 57);
                                    if (value_25 != 0) {
                                        *(s32 *)(person + 26) = *(s32 *)(value_25 + 83);
                                    } else {
                                        value_24 = *(s32 *)(person + 36);
                                        if (value_24 != 0) {
                                            *(s32 *)(person + 26) = *(s32 *)(value_24 + 83);
                                        } else {
                                            result_4 = random_below(*(s32 *)nation_count);
                                            *(s32 *)(person + 26) = g_00ae23a8 + result_4 * 290;
                                        }
                                    }
                                    format_person_name(person, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                    print_to_text((u32)text_buffer, (u32)g_009b5bf0, (u32)(*(u8 (*)[500])(whole_frame + 780)), *(s32 *)person);
                                }
                                value_23 = *(s8 *)(person + 61) - 1;
                                switch ((s32)value_23) {
                                case 0:
                                case 1:
                                case 2:
                                case 3:
                                case 4:
                                case 5:
                                case 6:
                                case 7:
                                case 8:
                                case 9:
                                    if (*(s32 *)(person + 105) == 0) {
                                        format_person_name(person, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        print_to_text((u32)text_buffer, (u32)g_009b5bd4, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                    } else {
                                        goto L656_l;
                                    }
                                    break;
                                case 10:
                                    if (*(s32 *)(person + 97) == 0) {
                                        format_person_name(person, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        print_to_text((u32)text_buffer, (u32)g_009b5bbc, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                        *(s8 *)(person + 61) = 0;
                                        if (*(s32 *)(person + 57) != 0) {
                                            for (j = 0; j < 200; j += 4) {
                                                value_22 = *(s32 *)(person + 57);
                                                value_21 = value_22 + j + 215;
                                                if (person == *(s32 *)(value_22 + j + 215)) {
                                                    *(s32 *)value_21 = 0;
                                                }
                                            }
                                        }
                                    }
                                    goto L656_l;
                                case 11:
                                case 12:
                                case 14:
                                    if (*(s32 *)(person + 105) == 0) {
                                        format_person_name(person, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        print_to_text((u32)text_buffer, (u32)g_009b5b9c, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                        *(s8 *)(person + 61) = 11;
                                    }
                                    if (*(s32 *)(person + 97) == 0) {
                                        format_person_name(person, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        print_to_text((u32)text_buffer, (u32)g_009b5b80, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                    } else {
                                        goto L656_l;
                                    }
                                    break;
                                default:
                                    goto L656_l;
                                }
                                *(s8 *)(person + 61) = 0;
                            L656_l:;
                                ;
                                if (*(s32 *)(person + 4) == 0) {
                                    result_3 = g_009b59b4;
                                    if (result_3 == seat) {
                                        limit_3 = common_name_count;
                                        count_4 = 0;
                                        if (limit_3 > 0) {
                                            value_19 = common_names;
                                            value_20 = value_19;
                                            do {
                                                if (*(s8 *)value_20 == 0) {
                                                    g_009b59b4 = count_4;
                                                    if (count_4 == seat) {
                                                        break;
                                                    }
                                                    value_18 = value_19 + count_4 * 60;
                                                    goto L666_l;
                                                }
                                                count_4++;
                                                value_20 += 60;
                                            } while (count_4 < limit_3);
                                        }
                                        result_3 = random_below(limit_3);
                                    }
                                    value_18 = common_names + result_3 * 60;
                                L666_l:;
                                    ;
                                    *(s32 *)(person + 4) = value_18;
                                }
                                if (*(s32 *)(person + 8) == 0) {
                                    result_2 = g_009b59b4;
                                    if (result_2 == seat) {
                                        limit_2 = common_name_count;
                                        count_3 = 0;
                                        if (limit_2 > 0) {
                                            value_16 = common_names;
                                            value_17 = value_16;
                                            do {
                                                if (*(s8 *)value_17 == 0) {
                                                    g_009b59b4 = count_3;
                                                    if (count_3 == seat) {
                                                        break;
                                                    }
                                                    value_15 = value_16 + count_3 * 60;
                                                    goto L678_l;
                                                }
                                                count_3++;
                                                value_17 += 60;
                                            } while (count_3 < limit_2);
                                        }
                                        result_2 = random_below(limit_2);
                                    }
                                    value_15 = common_names + result_2 * 60;
                                L678_l:;
                                    ;
                                    *(s32 *)(person + 8) = value_15;
                                }
                                if (*(s32 *)(person + 12) == 0) {
                                    result = g_009b59b4;
                                    if (result == seat) {
                                        limit = common_name_count;
                                        count_2 = 0;
                                        if (limit > 0) {
                                            value_13 = common_names;
                                            value_14 = value_13;
                                            do {
                                                if (*(s8 *)value_14 == 0) {
                                                    g_009b59b4 = count_2;
                                                    if (count_2 == seat) {
                                                        break;
                                                    }
                                                    value_12 = value_13 + count_2 * 60;
                                                    goto L690_l;
                                                }
                                                count_2++;
                                                value_14 += 60;
                                            } while (count_2 < limit);
                                        }
                                        result = random_below(limit);
                                    }
                                    value_12 = common_names + result * 60;
                                L690_l:;
                                    ;
                                    *(s32 *)(person + 12) = value_12;
                                }
                                value_11 = *(s8 *)(person + 40) - 1;
                                switch ((s32)value_11) {
                                case 0:
                                case 1:
                                case 2:
                                case 3:
                                case 4:
                                case 5:
                                case 6:
                                case 7:
                                case 8:
                                case 9:
                                    if (*(s32 *)(person + 105) == 0) {
                                        format_person_name(person, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        print_to_text((u32)text_buffer, (u32)g_009b5bd4, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                    } else {
                                        goto L710_l;
                                    }
                                    break;
                                case 10:
                                    if (*(s32 *)(person + 97) == 0) {
                                        format_person_name(person, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        print_to_text((u32)text_buffer, (u32)g_009b5bbc, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                        *(s8 *)(person + 40) = 0;
                                        if (*(s32 *)(person + 57) != 0) {
                                            for (i = 0; i < 200; i += 4) {
                                                value_10 = *(s32 *)(person + 57);
                                                value_9 = value_10 + i + 215;
                                                if (person == *(s32 *)(value_10 + i + 215)) {
                                                    *(s32 *)value_9 = 0;
                                                }
                                            }
                                        }
                                    }
                                    goto L710_l;
                                case 11:
                                case 12:
                                case 14:
                                    if (*(s32 *)(person + 105) == 0) {
                                        format_person_name(person, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        print_to_text((u32)text_buffer, (u32)g_009b5b9c, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                        *(s8 *)(person + 40) = 11;
                                    }
                                    if (*(s32 *)(person + 97) == 0) {
                                        format_person_name(person, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        print_to_text((u32)text_buffer, (u32)g_009b5b80, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                    } else {
                                        goto L710_l;
                                    }
                                    break;
                                default:
                                    goto L710_l;
                                }
                                *(s8 *)(person + 40) = 0;
                            L710_l:;
                                ;
                                if (is_packed == 0 && *(s32 *)(person + 105) != 0) {
                                    club = *(s32 *)(person + 36);
                                    if (club != 0 && *(s8 *)(person + 40) != 5) {
                                        remove_person_from_club(club, person, 0, 1, 0);
                                        *(s8 *)(person + 40) = 0;
                                        *(s32 *)(person + 36) = 0;
                                    }
                                }
                                value_8 = *(s8 *)(person + 40);
                                if (value_8 > 0 && (value_8 <= 13 || value_8 == 15)) {
                                    if (*(s32 *)(person + 26) == 0) {
                                        *(s32 *)(person + 36) = 0;
                                        *(s8 *)(person + 40) = 0;
                                        format_person_name(person, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        print_to_text((u32)text_buffer, (u32)g_009b5b48, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                    } else if (*(s32 *)(person + 36) == 0) {
                                        *(s32 *)(person + 36) = 0;
                                        *(s8 *)(person + 40) = 0;
                                    }
                                }
                            }
                            value_6 = *(s32 *)person_count;
                            value_7 = *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) + 1;
                            person += 110;
                            *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = value_7;
                        } while (value_7 < value_6);
                    }
                    if (*&(*(s8 *)(whole_frame + 19)) == 0) {
                        value_5 = *(s32 *)club_count;
                        count = value_5 - *(s32 *)nation_count;
                        if (count < value_5) {
                            do {
                                *(s16 *)(*(s32 *)clubs + count * 581 + 128) = *(s16 *)(get_national_team(*(s32 *)(*(s32 *)clubs + count * 581 + 83)) + 128) / 2;
                                value_5 = *(s32 *)club_count;
                                count++;
                            } while (count < value_5);
                            if (*&(*(s8 *)(whole_frame + 19)) != 0) {
                                goto L736_l;
                            }
                        }
                        *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = 0;
                        if (value_5 > 0) {
                            value_3 = 0;
                            do {
                                value_4 = *(s32 *)(*(s32 *)clubs + value_3 + 87);
                                if (value_4 != 0) {
                                    if (strcmp((s8 *)(value_4 + 4), (s8 *)g_009b5b40) == 0) {
                                        *(s32 *)(*(s32 *)clubs + value_3 + 87) = 0;
                                    }
                                }
                                value = *(s32 *)club_count;
                                value_2 = *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) + 1;
                                value_3 += 581;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = value_2;
                            } while (value_2 < value);
                        }
                    }
                L736_l:;
                    ;
                    find_named_record_indexes();
                    return 1;
                L489_l:;
                    ;
                    flush_buffered(value_46);
                    return 0;
                L571_l:;
                    ;
                    close_file(value_45);
                    return 0;
                L63_l:;
                    ;
                    if (is_packed != 0) {
                        *&(*(s32 *)(whole_frame + 20)) = file;
                        flush_buffered((u32)&(*(s32 *)(whole_frame + 20)));
                        goto L57_l;
                    }
                    goto L56_l;
                }
            }
        }
        close_file(file);
        return 0;
    }
    return 0;
}

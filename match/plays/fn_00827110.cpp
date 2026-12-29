#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_00987da0[];  // data_folder
extern "C" u8 text_read_mode[];  // g_009899fc
extern "C" u8 extra_data_folder[];  // g_009b5348
extern "C" s32 g_009cd1f8;
extern "C" u8 g_009eb244[];
extern "C" u8 g_009eb290[];
extern "C" s8 g_00a5a390;
extern "C" u8 setup_source[];  // g_00a801dc
extern "C" u8 g_00a80204[];
extern "C" u8 quick_start_extension[];  // g_00a803b4
extern "C" u8 g_00a81288[];
extern "C" u8 g_00a81298[];
extern "C" u8 g_00a812a4[];
extern "C" u8 g_00a812bc[];
extern "C" u8 g_00a812c0[];
extern "C" u8 g_00a812c4[];
extern "C" u8 g_00a812dc[];
extern "C" u8 g_00a812e8[];
extern "C" u8 g_00a812fc[];
extern "C" u8 g_00a81310[];
extern "C" u8 g_00a81318[];
extern "C" u8 g_00a81320[];
extern "C" u8 g_00a81330[];
extern "C" u8 g_00a81338[];
extern "C" u8 g_00a81340[];
extern "C" u8 g_00a81348[];
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 person_count[];  // g_00ae2364
extern "C" s32 g_00ae23a8;
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s32 selected_league_count;  // g_00ae2d00
extern "C" s32 background_league_count;  // g_00ae2d04
extern "C" s32 main_nation;  // g_00ae2d08
extern "C" s32 game_settings;  // g_00ae3138
extern "C" s32 g_00b63c98;
extern "C" u8 nation_slot_handlers[];  // g_00b63d68
extern "C" u8 nation_handlers_end[];  // g_00b64740
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 page_managers[];  // g_00b74c26
extern "C" s16 current_page;  // g_00b77c7a
extern "C" u8 last_autosave_date[];  // g_00dd70a0
extern "C" s32 g_00dd7124;
extern "C" s32 g_00dd7130;
extern "C" s32 g_00dd713c;
s32 load_database_unflagged(s32, s32);  // fn_00524d50
s32 has_language_file(s32);  // fn_00535930
s32 pick_first_name(s32);  // fn_00539c60
s32 pick_second_name(s32);  // fn_0053a1b0
s32 is_human_club(s32);  // fn_0053b900
s8 is_in_running_competition(s32);  // fn_00544820
s32 get_nation_code(s32);  // fn_005454c0
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 set_up_nation_seasons();  // fn_00667150
s32 has_language(s32);  // fn_0066ea50
void give_manager_club_control(s32, s32);  // fn_00826f20
s32 check_system_and_cd(s32);  // fn_00828110
void save_game(s32, s32);  // fn_0082e430
void close_all_screens(s32);  // fn_0082ff40
s32 matches_nation_group(s32, s32);  // fn_00839340
void trim_control_characters(s32);  // fn_0090bb70
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 read_text_line(s32, s32);  // fn_0090cba0
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" void close_file(s32);  // fn_00945a09
extern "C" s32 fn_00945a60(s32, s32);
extern "C" s32 open_file(s32, s32);  // fn_00945b00
extern "C" void fn_00945b13(s32, s32, s32, s32, s32);
extern "C" s32 fn_00946fa0(s32, s32, s32);
extern "C" s32 fn_00947120(s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    void set_day_month_year(s32, s32, s32, s32);  // fn_0054a130
    void set_option(s32);  // fn_005d7c60
    void set_language(s32);  // fn_005d8020
    void save_game_config();  // fn_005d8480
    void reset_manager_record(s32);  // fn_005fb810
    void set_holiday_value(s32, s32);  // fn_005fd2f0
};

u32 fn_00827110(s32 path, s32 quick_start_name)
{
    u8 whole_frame[2048];






    s32 club;
    s32 club_index;
    s32 manager;
    s32 people;
    s32 club_nation;
    s32 nation_of_club;
    s32 value;
    s32 count;
    s32 value_2;
    s32 file;
    s32 language;
    s32 value_3;
    s32 value_4;
    s8 value_5;
    s32 nation;
    s32 i;
    s32 value_6;
    s32 entry;
    s32 nation_2;
    s32 value_7;
    s8 selected;
    s32 j;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 data_folder;
    s32 temp_folder;
    temp_folder = build_file_path((u32)g_00987da0, (u32)empty_text);
    strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 12)), (s8 *)temp_folder);
    data_folder = build_file_path((u32)extra_data_folder, (u32)empty_text);
    strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 1528)), (s8 *)data_folder);
    if (path == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)setup_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1c13);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    file = open_file(path, (u32)text_read_mode);
    *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = file;
    if (file == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)setup_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x1c1b);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (read_text_line(file, (u32)(*(u8 (*)[1000])(whole_frame + 528))) != 0) {
        value = 0;
        do {
            trim_control_characters((u32)(*(u8 (*)[1000])(whole_frame + 528)));
            if (*(s8 *)(*(u8 (*)[1000])(whole_frame + 528)) != 0) {
                value_9 = (u32)(*(u8 (*)[1000])(whole_frame + 528));
                while (1) {
                    if (*(s8 *)value_9 == 32) {
                        strcpy((s8 *)value_9, (s8 *)(value_9 + 1));
                    }
                    value_10 = value_9 + 1;
                    if (*(s8 *)(value_9 + 1) == 0) {
                        break;
                    }
                    value_9 = value_10;
                }
            }
            if (fn_00947120((u32)(*(u8 (*)[1000])(whole_frame + 528)), (u32)g_00a81348, 9) == 0) {
                if (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 9), (u32)g_00a81340) != 0) {
                    ((T *)game_settings)->set_option(1);
                } else if (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 9), (u32)g_00a81338) != 0) {
                    ((T *)game_settings)->set_option(2);
                } else if (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 9), (u32)g_00a81330) != 0) {
                    ((T *)game_settings)->set_option(4);
                }
            } else if (fn_00947120((u32)(*(u8 (*)[1000])(whole_frame + 528)), (u32)g_00a81320, 12) == 0) {
                if (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 12), (u32)g_00a81340) != 0) {
                    ((T *)game_settings)->set_option(512);
                } else if (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 12), (u32)g_00a81318) != 0) {
                    ((T *)game_settings)->set_option(1024);
                } else if (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 12), (u32)g_00a81310) != 0) {
                    ((T *)game_settings)->set_option(2048);
                }
            } else if (fn_00947120((u32)(*(u8 (*)[1000])(whole_frame + 528)), (u32)g_00a812fc, 19) == 0) {
                if (g_00ae23a8 == 0) {
                    if (load_database_unflagged((u32)(*(u8 (*)[260])(whole_frame + 1528)), 1) == 0) {
                        {
                            u8 file_name_3[256];
                            u8 file_type_4[256];
                            split_path((u32)setup_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x1c49);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        shut_down_game();
                        do_nothing_finland_awards();
                        exit_program(-1);
                    } else {
                        ((T *)game_settings)->save_game_config();
                        value_8 = 0;
                        for (j = 0; j < *(s32 *)nation_count; j++) {
                            *(s8 *)(value_8 + g_00ae23a8 + 284) = 0;
                            value_8 += 290;
                        }
                        selected_league_count = 0;
                        background_league_count = 0;
                        main_nation = 0;
                        if (set_up_nation_seasons() == 0) {
                            {
                                u8 file_name_5[256];
                                u8 file_type_6[256];
                                split_path((u32)setup_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 0x1c5d);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            shut_down_game();
                            do_nothing_finland_awards();
                            exit_program(-1);
                        }
                    }
                }
                entry = (u32)nation_slot_handlers;
                while (entry < (s32)(u32)nation_handlers_end) {
                    nation_2 = *(s32 *)(entry - 8);
                    if (nation_2 != 0 && *(s32 *)entry != 0 && (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 19), get_nation_code(nation_2)) != 0 || matches_nation_group(nation_2, (u32)((*(u8 (*)[1000])(whole_frame + 528)) + 19)) != 0)) {
                        selected = *(s8 *)(nation_2 + 284);
                        if (selected == 0) {
                            *(s8 *)(nation_2 + 284) = (~*(s32 *)(game_settings + 4) & 2 | 1) * 2;
                            selected_league_count++;
                        } else if (selected == 1) {
                            *(s8 *)(nation_2 + 284) = (~*(s32 *)(game_settings + 4) & 2 | selected) * 2;
                        } else {
                            goto L45_l;
                        }
                        background_league_count++;
                    L45_l:;
                        ;
                        value_7 = strlen((s8 *)get_nation_code(nation_2));
                        if ((fn_00946fa0((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 19), get_nation_code(nation_2), value_7) == 0 || matches_nation_group(nation_2, (u32)((*(u8 (*)[1000])(whole_frame + 528)) + 19)) != 0) && main_nation == 0) {
                            main_nation = nation_2;
                        }
                    }
                    entry += 72;
                }
                file = *(s32 *)(*(u8 (*)[8])(whole_frame + 4));
            } else if (fn_00947120((u32)(*(u8 (*)[1000])(whole_frame + 528)), (u32)g_00a812e8, 19) == 0) {
                if (g_00ae23a8 == 0) {
                    if (load_database_unflagged((u32)(*(u8 (*)[260])(whole_frame + 1528)), 1) == 0) {
                        {
                            u8 file_name_7[256];
                            u8 file_type_8[256];
                            split_path((u32)setup_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 0x1c92);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        shut_down_game();
                        do_nothing_finland_awards();
                        exit_program(-1);
                    } else {
                        ((T *)game_settings)->save_game_config();
                        value_6 = 0;
                        for (i = 0; i < *(s32 *)nation_count; i++) {
                            *(s8 *)(value_6 + g_00ae23a8 + 284) = 0;
                            value_6 += 290;
                        }
                        selected_league_count = 0;
                        background_league_count = 0;
                        if (set_up_nation_seasons() == 0) {
                            {
                                u8 file_name_9[256];
                                u8 file_type_10[256];
                                split_path((u32)setup_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 0x1ca3);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            shut_down_game();
                            do_nothing_finland_awards();
                            exit_program(-1);
                        }
                    }
                }
                value_4 = (u32)nation_slot_handlers;
                do {
                    nation = *(s32 *)(value_4 - 8);
                    if (nation != 0 && *(s32 *)value_4 != 0 && (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 19), get_nation_code(nation)) != 0 || matches_nation_group(nation, (u32)((*(u8 (*)[1000])(whole_frame + 528)) + 19)) != 0)) {
                        value_5 = *(s8 *)(nation + 284);
                        if (value_5 == 0) {
                            *(s8 *)(nation + 284) = (~*(s32 *)(game_settings + 4) & 2) * 2 | 1;
                            selected_league_count++;
                        } else if (value_5 == 2) {
                            *(s8 *)(nation + 284) = (~*(s32 *)(game_settings + 4) & value_5) * 2 | 1;
                            background_league_count--;
                        }
                    }
                    value_4 += 72;
                } while (value_4 < (s32)(u32)nation_handlers_end);
            } else if (fn_00947120((u32)(*(u8 (*)[1000])(whole_frame + 528)), (u32)g_00a812dc, 9) == 0) {
                language = 0;
                value_3 = (u32)g_009eb244;
                while (value_3 < (s32)(u32)g_009eb290) {
                    if (has_language(language) != 0 && (value_3 == (u32)g_009eb244 || g_00ae23a8 == 0 || has_language_file(language) != 0) && fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 9), *(s32 *)value_3) != 0) {
                        ((T *)game_settings)->set_language(language);
                        ((T *)game_settings)->save_game_config();
                        break;
                    }
                    value_3 += 4;
                    language++;
                }
            } else if (fn_00947120((u32)(*(u8 (*)[1000])(whole_frame + 528)), (u32)g_00a812c4, 20) == 0) {
                if (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 20), (u32)g_00a812c0) != 0) {
                    g_00a5a390 = 1;
                } else if (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 20), (u32)g_00a812bc) != 0) {
                    g_00a5a390 = 0;
                }
            } else if (fn_00947120((u32)(*(u8 (*)[1000])(whole_frame + 528)), (u32)g_00a812a4, 21) == 0) {
                if (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 21), (u32)g_00a812c0) != 0) {
                    g_009cd1f8 = 1;
                } else if (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 21), (u32)g_00a812bc) != 0) {
                    g_009cd1f8 = 0;
                }
            } else if (fn_00947120((u32)(*(u8 (*)[1000])(whole_frame + 528)), (u32)g_00a81298, 11) == 0) {
                if (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 11), (u32)g_00a812c0) != 0) {
                    value = 1;
                } else if (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 11), (u32)g_00a812bc) != 0) {
                    value = 0;
                }
            }
        } while (read_text_line(file, (u32)(*(u8 (*)[1000])(whole_frame + 528))) != 0);
    } else {
        value = 0;
    }
    close_file(file);
    if (selected_league_count > 0 && background_league_count > 0) {
        value_2 = main_nation;
        if (value_2 != 0 && (s8)(*(s8 *)(value_2 + 284) & 2) != 0) {
            g_00dd7124 = 1;
            g_00dd713c = 1;
            if (check_system_and_cd(quick_start_name != 0) == 0) {
                {
                    u8 file_name_11[256];
                    u8 file_type_12[256];
                    split_path((u32)setup_source, 0, 0, (s32)file_name_11, (s32)file_type_12);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 0x1d11);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
            if (quick_start_name != 0) {
                fn_00945b13((u32)(*(u8 (*)[260])(whole_frame + 1788)), 0, build_file_path((u32)g_00a80204, (u32)empty_text), quick_start_name, (u32)quick_start_extension);
                save_game((u32)(*(u8 (*)[260])(whole_frame + 1788)), 23);
                close_all_screens(1);
                return 1;
            }
            strcpy((s8 *)(game_settings + 275), (s8 *)g_00a81288);
            g_00dd7130 = 1;
            ((T *)(u32)last_autosave_date)->copy_date((u32)(*(u8 (*)[8])(whole_frame + 4)), (u32)game_date);
            if (*(s32 *)((u32)page_managers + current_page * 768) == 0) {
                people = *(s32 *)g_00ae23bc;
                if (people == 0) {
                    {
                        u8 file_name_13[256];
                        u8 file_type_14[256];
                        split_path((u32)setup_source, 0, 0, (s32)file_name_13, (s32)file_type_14);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_13, file_type_14, 0x39b3);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                } else {
                    manager = people + *(s32 *)person_count * 110 - 110;
                    count = 0;
                    while (count < 16) {
                        if (*(s8 *)(manager + 95) == 0) {
                            goto L114_l;
                        }
                        count++;
                        manager -= 110;
                    }
                }
                manager = 0;
            L114_l:;
                ;
                *(s32 *)((u32)page_managers + current_page * 768) = manager;
                *(s8 *)*(s32 *)(manager + 12) = 0;
                ((T *)(manager + 16))->set_day_month_year(1, 0, 1966, -1);
                *(s16 *)(manager + 24) = 1966;
                *(s32 *)(manager + 36) = 0;
                *(s32 *)(manager + 57) = 0;
                *(s8 *)(manager + 95) = 1;
                ((T *)g_00b63c98)->reset_manager_record(manager);
                ((T *)g_00b63c98)->set_holiday_value(value, 0);
                while (1) {
                    club_index = random_below(*(s32 *)club_count);
                    club = *(s32 *)clubs + club_index * 581;
                    if (is_human_club(club) == 0) {
                        nation_of_club = *(s32 *)(club + 83);
                        if (nation_of_club != 0 && (s8)(*(s8 *)(nation_of_club + 284) & 2) != 0 && is_in_running_competition(club) != 0) {
                            break;
                        }
                    }
                }
                club_nation = *(s32 *)(club + 83);
                *(s32 *)(manager + 26) = club_nation;
                *(s32 *)(manager + 4) = pick_first_name(club_nation);
                *(s32 *)(manager + 8) = pick_second_name(*(s32 *)(manager + 26));
                give_manager_club_control(manager, club);
                return 1;
            }
        }
    }
    return 0;
}

#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 text_read_mode[];  // g_009899fc
extern "C" u8 save_file_extension[];  // g_00a5aab8
extern "C" u8 g_00a7f710[];
extern "C" u8 g_00a7fc84[];
extern "C" u8 setup_source[];  // g_00a801dc
extern "C" u8 g_00a80204[];
extern "C" u8 g_00a80230[];
extern "C" u8 g_00a80244[];
extern "C" u8 g_00a80258[];
extern "C" u8 g_00a80288[];
extern "C" u8 g_00a802a8[];
extern "C" u8 g_00a802c0[];
extern "C" u8 g_00a8030c[];
extern "C" u8 g_00a80340[];
extern "C" u8 g_00a80350[];
extern "C" u8 g_00a80398[];
extern "C" u8 g_00a803a4[];
extern "C" u8 quick_start_extension[];  // g_00a803b4
extern "C" u8 g_00a803bc[];
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 g_00ae2c98[];
extern "C" s32 game_settings;  // g_00ae3138
extern "C" s16 light_grey_colour;  // g_00ae3184
extern "C" s16 red_colour;  // g_00ae31a8
extern "C" s16 dark_red_colour;  // g_00aebdcc
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 screens[];  // g_00b74450
extern "C" s32 g_00b77c84;
extern "C" s16 g_00dd6bde;
extern "C" s32 pending_command;  // g_00dd6be0
extern "C" s32 command_argument;  // g_00dd6be4
extern "C" u8 entered_save_name[];  // g_00dd6f9c
extern "C" u8 title_text[];  // g_00dd70a8
extern "C" s32 g_00dd7118;
extern "C" s32 g_00dd7124;
extern "C" s32 g_00dd7128;
extern "C" s32 g_00dd7130;
extern "C" s32 g_00dd7134;
extern "C" s32 g_00dd7138;
extern "C" u8 text_buffer[];  // g_00de1f64
s32 find_first_matching_file(s32, s32, s32);  // fn_004c0aa0
s32 find_next_matching_file(s32);  // fn_004c0b50
void close_file_search(s32);  // fn_004c0c10
void open_credits_page();  // fn_004e5920
void open_uefa_coefficients_screen_cro_a1();  // fn_005134c0
void open_file_dialog(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0058f500
void open_message_box(s32, s32, s32, s32, s32, s32, s32);  // fn_00591840
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 format_text(s32, s32, ...);  // fn_0066f4e0
s32 run_menubar_action(s32);  // fn_007615d0
s32 follow_screen_link(s32);  // fn_007643d0
void open_league_selection();  // fn_0081ce00
void open_manager_status_screen();  // fn_0081fea0
void open_new_manager_name_screen();  // fn_00820d40
void open_game_settings_screen(s32);  // fn_00823890
void open_disk_full_screen(s32);  // fn_00826a60
void open_disk_full_screen_setup(s32);  // fn_00826ce0
s32 load_setup_file(s32, s32);  // fn_00827110
s32 load_saved_game(s32);  // fn_0082a9c0
s32 resume_all_human_managers();  // fn_008387e0
s32 count_human_managers(s32);  // fn_00838d10
void trim_control_characters(s32);  // fn_0090bb70
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 does_file_exist(s32);  // fn_0090c120
s32 read_text_line(s32, s32);  // fn_0090cba0
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" void close_file(s32);  // fn_00945a09
extern "C" s32 fn_00945a60(s32, s32);
extern "C" s32 open_file(s32, s32);  // fn_00945b00
extern "C" void fn_00945b13(s32, s32, s32, s32, s32);
extern "C" s32 fn_0094643a(s32);
extern "C" s32 fn_00947120(s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
void draw_network_menu();  // fn_0081edd0
void run_network_menu_input();  // fn_0081ef70
void draw_manager_status();  // fn_0081ff10
void run_manager_status_input();  // fn_00820950
void draw_hall_of_fame();  // fn_00825d10
void run_hall_of_fame_input();  // fn_00826690
void draw_disk_full();  // fn_00826aa0
void run_error_screen_input();  // fn_00826c20
void draw_out_of_memory();  // fn_00826d20
void run_error_screen_input_setup();  // fn_00826e60
void check_saved_game_file();  // fn_00838e10
void check_quick_start_file();  // fn_00839290
struct T {
    void save_game_config();  // fn_005d8480
    s32 open_page(s32, s32, s32, s32, s32);  // fn_007fe600
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    s32 connect_network(s32, s32);  // fn_007ff500
    void disconnect_network();  // fn_007ff5f0
};

s32 fn_0081bd70(s32 widget)
{
    u8 whole_frame[3848];










    s32 result;
    s32 zero;
    s16 sites_choice;
    s16 unused;
    s32 picked_sites;
    s16 unused_2;
    s16 credits_choice;
    s32 picked_credits;
    s16 fame_choice;
    s32 picked_fame;
    s16 settings_choice;
    s32 picked_settings;
    s16 network_choice;
    s32 picked_network;
    s16 title_colour;
    s16 text_colour;
    s32 message;
    s16 value;
    s32 value_2;
    s16 value_3;
    s32 value_4;
    s16 value_5;
    s32 value_6;
    s16 param_b;
    s16 param_a;
    s32 directory;
    s32 result_2;
    s16 param_b_2;
    s16 param_a_2;
    s32 file_name_2;
    s32 value_7;
    s32 directory_2;
    s32 result_3;
    s16 param_b_3;
    s16 param_a_3;
    s32 result_4;
    s32 result_5;
    s16 value_8;
    s32 value_9;
    s16 value_10;
    s32 value_11;
    s32 arguments;
    s16 param_b_4;
    s16 param_a_4;
    s32 result_6;
    s32 value_12;
    s32 count;
    s32 left;
    s32 value_13;
    s32 value_14;
    s32 path;
    s32 result_7;
    s32 status;
    s32 value_15;
    s32 file;
    s32 result_8;
    s32 file_kind;
    s32 out;
    s8 quote;
    s32 plain_source;
    s32 cursor;
    s8 quoted_letter;
    s32 source;
    s8 next_letter;
    s8 letter;
    status = 0;
    if (((T *)(u32)screens)->get_page_value(0) != 0) {
        ((T *)(u32)screens)->set_page_value(0, 0, 0);
        open_game_settings_screen(0);
        return -4;
    }
    cursor = fn_00945a60((u32)g_00ae2c98, (u32)g_00a803bc);
    if (cursor != 0) {
        *(s8 *)cursor = 43;
        letter = 43;
        while (letter != 0) {
            if (letter == 32) {
                break;
            }
            letter = *(s8 *)(cursor + 1);
            cursor++;
        }
        next_letter = *(s8 *)cursor;
        if (next_letter != 0) {
            do {
                if (next_letter != 32) {
                    break;
                }
                next_letter = *(s8 *)(cursor + 1);
                cursor++;
            } while (next_letter != 0);
        }
        quote = *(s8 *)cursor;
        if (quote == 34) {
            quoted_letter = *(s8 *)(cursor + 1);
            cursor++;
            source = cursor + 1;
            *&(*(s8 *)(whole_frame + 4)) = quoted_letter;
            out = (u32)(*(u8 (*)[255])(whole_frame + 5));
            if (quoted_letter != 0) {
                while (1) {
                    if (quoted_letter != 34) {
                        quoted_letter = *(s8 *)source;
                        *(s8 *)out = quoted_letter;
                        out++;
                        source++;
                        if (quoted_letter == 0) {
                            goto L19_l;
                        }
                    } else {
                        break;
                    }
                }
            } else {
                goto L19_l;
            }
        } else {
            plain_source = cursor + 1;
            *&(*(s8 *)(whole_frame + 4)) = quote;
            out = (u32)(*(u8 (*)[255])(whole_frame + 5));
            if (quote != 0) {
                while (1) {
                    if (quote != 32) {
                        quote = *(s8 *)plain_source;
                        *(s8 *)out = quote;
                        out++;
                        plain_source++;
                        if (quote == 0) {
                            goto L19_l;
                        }
                    } else {
                        break;
                    }
                }
            } else {
                goto L19_l;
            }
        }
        *(s8 *)(out - 1) = 0;
    L19_l:;
        ;
        {

            split_path((u32)&(*(s8 *)(whole_frame + 4)), 0, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 772)));
            if (fn_00945a60((u32)(*(u8 (*)[256])(whole_frame + 772)), (u32)save_file_extension) != 0) {
                file_kind = 5;
            } else if (fn_00945a60((u32)(*(u8 (*)[256])(whole_frame + 772)), (u32)quick_start_extension) != 0) {
                file_kind = 4;
            } else {
                goto L43_l;
            }
        }
        pending_command = 0;
        ((T *)game_settings)->save_game_config();
        command_argument = 0;
        if ((s16)file_kind == 4) {
            g_00dd7124 = 1;
        } else {
            split_path((u32)&(*(s8 *)(whole_frame + 4)), 0, 0, game_settings + 275, 0);
            g_00dd7128 = 1;
        }
        if (load_saved_game((u32)&(*(s8 *)(whole_frame + 4))) == 0) {
            if (g_00dd7134 != 0) {
                if (g_00dd7124 != 0) {
                    open_disk_full_screen(0);
                    return -4;
                }
                open_disk_full_screen(1);
                return -4;
            }
            if (g_00dd7138 != 0) {
                if (g_00dd7124 != 0) {
                    open_disk_full_screen_setup(0);
                    return -4;
                }
                open_disk_full_screen_setup(1);
                return -4;
            }
            {

                {

                    split_path((u32)setup_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 1304)), (u32)(*(u8 (*)[256])(whole_frame + 1820)));
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 1304)), (u32)(*(u8 (*)[256])(whole_frame + 1820)), 0x1b71);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        ((T *)game_settings)->save_game_config();
        if ((s16)file_kind == 4) {
            g_00dd7130 = 0;
        }
        if (count_human_managers(0) == 0) {
            open_manager_status_screen();
            open_new_manager_name_screen();
            return -4;
        }
        if (resume_all_human_managers() != 0) {
            open_manager_status_screen();
            return -4;
        }
        return -5;
    }
L43_l:;
    ;
    if (does_file_exist((u32)g_00a803a4) != 0) {
        if ((u32)g_00a803a4 == 0) {
            {
                u8 file_type_2[256];
                {
                    u8 file_name_3[256];
                    split_path((u32)setup_source, 0, 0, (u32)file_name_3, (u32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_3, (u32)file_type_2, 0x1baa);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
        } else {
            file = open_file((u32)g_00a803a4, (u32)text_read_mode);
            if (file == 0) {
                {
                    u8 file_type_3[256];
                    split_path((u32)setup_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 2592)), (u32)file_type_3);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 2592)), (u32)file_type_3, 0x1bb2);
                }
                show_message((u32)error_title, (u32)message_text, 0);
            } else {
                if (read_text_line(file, (u32)(*(u8 (*)[11])(whole_frame + 2848))) != 0) {
                    value_15 = 1;
                    do {
                        trim_control_characters((u32)(*(u8 (*)[11])(whole_frame + 2848)));
                        if (fn_00947120((u32)(*(u8 (*)[11])(whole_frame + 2848)), (u32)g_00a80398, 11) == 0) {
                            if (find_first_matching_file((u32)(*(u8 (*)[989])(whole_frame + 2859)), (u32)(*(u8 (*)[276])(whole_frame + 1028)), status) == 0) {
                                do {
                                    split_path((u32)(*(u8 (*)[989])(whole_frame + 2859)), (u32)&(*(s32 *)(whole_frame + 0)), (u32)(*(u8 (*)[256])(whole_frame + 2336)), 0, 0);
                                    fn_00945b13((u32)(*(u8 (*)[260])(whole_frame + 2076)), (u32)&(*(s32 *)(whole_frame + 0)), (u32)(*(u8 (*)[256])(whole_frame + 2336)), (u32)((*(u8 (*)[276])(whole_frame + 1028)) + 16), 0);
                                    split_path((u32)((*(u8 (*)[276])(whole_frame + 1028)) + 16), 0, 0, (u32)&(*(s8 *)(whole_frame + 4)), 0);
                                    fn_00945b13((u32)(*(u8 (*)[260])(whole_frame + 1560)), 0, 0, (u32)&(*(s8 *)(whole_frame + 4)), (u32)quick_start_extension);
                                    result_8 = build_file_path((u32)g_00a80204, (u32)(*(u8 (*)[260])(whole_frame + 1560)));
                                    strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 1560)), (s8 *)result_8);
                                    if (does_file_exist((u32)(*(u8 (*)[260])(whole_frame + 1560))) == 0 && load_setup_file((u32)(*(u8 (*)[260])(whole_frame + 2076)), (u32)&(*(s8 *)(whole_frame + 4))) == 0) {
                                        print_to_text((u32)text_buffer, (u32)g_00a80350, (u32)(*(u8 (*)[260])(whole_frame + 2076)));
                                        value_15 = 0;
                                        {

                                            {

                                                split_path((u32)setup_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 260)), (u32)(*(u8 (*)[256])(whole_frame + 516)));
                                                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 260)), (u32)(*(u8 (*)[256])(whole_frame + 516)), 0x1bdd);
                                            }
                                        }
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                        break;
                                    }
                                } while (find_next_matching_file((u32)(*(u8 (*)[276])(whole_frame + 1028))) == 0);
                                status = 0;
                            }
                            close_file_search((u32)(*(u8 (*)[276])(whole_frame + 1028)));
                        }
                    } while (read_text_line(file, (u32)(*(u8 (*)[11])(whole_frame + 2848))) != 0);
                } else {
                    value_15 = 1;
                }
                close_file(file);
                if (value_15 == status) {
                    goto L63_l;
                }
                goto L64_l;
            }
        }
        *(s32 *)left_button_down = 0;
    L63_l:;
        ;
        {
            u8 file_type_4[256];
            {
                u8 file_name_4[256];
                split_path((u32)setup_source, status, status, (u32)file_name_4, (u32)file_type_4);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_4, (u32)file_type_4, 888);
            }
        }
        show_message((u32)error_title, (u32)message_text, status);
        *(s32 *)left_button_down = status;
    L64_l:;
        ;
        if (does_file_exist((u32)g_00a80340) != 0) {
            if (load_setup_file((u32)g_00a80340, status) == 0) {
                {
                    u8 unused_3[256];
                    {
                        u8 unused_4[256];
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            split_path((u32)setup_source, status, status, (s32)file_name, (s32)file_type);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 895);
                            show_message((u32)error_title, (u32)message_text, status);
                            *(s32 *)left_button_down = status;
                        }
                        return -5;
                    }
                }
            }
            goto L70_l;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(status);
    } else {
        if (does_file_exist((u32)g_00a80340) != 0) {
            if (load_setup_file((u32)g_00a80340, 0) != 0) {
                goto L70_l;
            }
            {
                u8 unused_5[256];
                {
                    u8 unused_6[256];
                    {
                        u8 file_name_10[256];
                        u8 file_type_11[256];
                        split_path((u32)setup_source, 0, 0, (s32)file_name_10, (s32)file_type_11);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_10, file_type_11, 911);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = status;
                    }
                    return -5;
                }
            }
        }
        if (g_00b77c84 != 0) {
            value_12 = pending_command;
            if (value_12 != 4 && value_12 != 5) {
                zero = 0;
            } else {
                zero = 0;
                pending_command = 0;
                ((T *)game_settings)->save_game_config();
                path = command_argument;
                command_argument = 0;
                if (path != 0) {
                    if (value_12 == 4) {
                        g_00dd7124 = 1;
                    } else {
                        split_path(path, 0, 0, game_settings + 275, 0);
                        g_00dd7128 = 1;
                    }
                    if (load_saved_game(path) == 0) {
                        delete_object(path);
                        if (g_00dd7134 != 0) {
                            if (g_00dd7124 != 0) {
                                if (((T *)(u32)screens)->open_page((u32)draw_disk_full, (u32)run_error_screen_input, g_00dd7118, 0, 0) != 0) {
                                    ((T *)(u32)screens)->set_page_value(0, 0, 0);
                                    return -4;
                                }
                                return -4;
                            }
                            result_7 = ((T *)(u32)screens)->open_page((u32)draw_disk_full, (u32)run_error_screen_input, g_00dd7118, 0, 0);
                        } else if (g_00dd7138 != 0) {
                            if (g_00dd7124 != 0) {
                                if (((T *)(u32)screens)->open_page((u32)draw_out_of_memory, (u32)run_error_screen_input_setup, g_00dd7118, 0, 0) != 0) {
                                    ((T *)(u32)screens)->set_page_value(0, 0, 0);
                                    return -4;
                                }
                                return -4;
                            }
                            result_7 = ((T *)(u32)screens)->open_page((u32)draw_out_of_memory, (u32)run_error_screen_input_setup, g_00dd7118, 0, 0);
                        } else {
                            {
                                u8 file_type_5[256];
                                {
                                    u8 file_name_5[256];
                                    split_path((u32)setup_source, 0, 0, (u32)file_name_5, (u32)file_type_5);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_5, (u32)file_type_5, 1044);
                                }
                            }
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                            shut_down_game();
                            do_nothing_finland_awards();
                            exit_program(-1);
                        }
                        if (result_7 != 0) {
                            ((T *)(u32)screens)->set_page_value(0, 1, 0);
                            return -4;
                        }
                        return -4;
                    }
                    delete_object(path);
                    ((T *)game_settings)->save_game_config();
                    if (value_12 == 4) {
                        g_00dd7130 = 0;
                    }
                    value_14 = *(s32 *)g_00ae23bc;
                    if (value_14 == 0) {
                        {
                            u8 file_type_6[256];
                            {
                                u8 file_name_6[256];
                                split_path((u32)setup_source, 0, 0, (u32)file_name_6, (u32)file_type_6);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_6, (u32)file_type_6, 0x39d8);
                            }
                        }
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    } else {
                        value_13 = value_14 + *(s32 *)person_count * 110 - 15;
                        count = 0;
                        for (left = 16; left != 0; left--) {
                            if (*(s8 *)value_13 == 1) {
                                count++;
                            }
                            value_13 -= 110;
                        }
                        if (count != 0) {
                            if (resume_all_human_managers() != 0) {
                                if (((T *)(u32)screens)->open_page((u32)draw_manager_status, (u32)run_manager_status_input, 0, 0, 0) != 0) {
                                    ((T *)(u32)screens)->set_page_value(0, 0, 0);
                                    ((T *)(u32)screens)->set_page_value(1, 0, 0);
                                    ((T *)(u32)screens)->set_page_value(2, 0, 0);
                                    ((T *)(u32)screens)->set_page_value(3, 0, 0);
                                    ((T *)(u32)screens)->set_page_value(4, 0, 0);
                                    return -4;
                                }
                                return -4;
                            }
                            goto L70_l;
                        }
                    }
                    if (((T *)(u32)screens)->open_page((u32)draw_manager_status, (u32)run_manager_status_input, 0, 0, 0) != 0) {
                        ((T *)(u32)screens)->set_page_value(0, 0, 0);
                        ((T *)(u32)screens)->set_page_value(1, 0, 0);
                        ((T *)(u32)screens)->set_page_value(2, 0, 0);
                        ((T *)(u32)screens)->set_page_value(3, 0, 0);
                        ((T *)(u32)screens)->set_page_value(4, 0, 0);
                    }
                    open_new_manager_name_screen();
                    return -4;
                }
            }
            if (value_12 == 6) {
                pending_command = zero;
                ((T *)game_settings)->save_game_config();
                arguments = command_argument;
                if (arguments != zero) {
                    command_argument = zero;
                    if (fn_0094643a(arguments) != 0) {
                        format_text((u32)title_text, (u32)g_00a80288);
                        param_b_4 = dark_red_colour;
                        param_a_4 = light_grey_colour;
                        result_6 = format_text((u32)text_buffer, (u32)g_00a8030c, arguments);
                        {
                            u8 out_2[256];
                            open_message_box((u32)title_text, format_text((u32)out_2, (u32)g_00a7f710), result_6, zero, param_a_4, param_b_4, zero);
                        }
                        delete_object(arguments);
                        return -4;
                    }
                    delete_object(arguments);
                }
                command_argument = zero;
            }
        } else {
            zero = 0;
            goto L139_l;
            return -4;
        }
    L139_l:;
        ;
        value_11 = row_first((u32)screens, (s16)widget);
        value_10 = value_11;
        if ((s16)value_11 == (s16)zero) {
            value_10 = g_00dd6bde;
        }
        if (value_10 == 1) {
            open_league_selection();
            return -4;
        }
        value_9 = row_first((u32)screens, (s16)widget);
        value_8 = value_9;
        if ((s16)value_9 == (s16)zero) {
            value_8 = g_00dd6bde;
        }
        if (value_8 == 2) {
            result_5 = build_file_path((u32)g_00a80204, (u32)empty_text);
            param_b_3 = red_colour;
            strcpy((s8 *)entered_save_name, (s8 *)result_5);
            param_a_3 = light_grey_colour;
            {
                u8 out_3[256];
                result_4 = format_text((u32)out_3, (u32)g_00a7fc84);
            }
            open_file_dialog(format_text((u32)&(*(s8 *)(whole_frame + 4)), (u32)g_00a80258), result_4, zero, (u32)entered_save_name, (u32)quick_start_extension, zero, (u32)check_quick_start_file, param_a_3, param_b_3, 4, zero, 1, zero, 1);
            return -4;
        }
        value_6 = row_first((u32)screens, (s16)widget);
        value_5 = value_6;
        if ((s16)value_6 == (s16)zero) {
            value_5 = g_00dd6bde;
        }
        if (value_5 == 3) {
            param_b_2 = red_colour;
            value_7 = game_settings;
            param_a_2 = light_grey_colour;
            file_name_2 = value_7 + 275;
            directory_2 = value_7 + 15;
            result_3 = format_text((u32)&(*(s8 *)(whole_frame + 4)), (u32)g_00a7fc84);
            {
                u8 out_4[256];
                open_file_dialog(format_text((u32)out_4, (u32)g_00a80244), result_3, zero, directory_2, (u32)save_file_extension, file_name_2, (u32)check_saved_game_file, param_a_2, param_b_2, 5, zero, zero, zero, 1);
            }
            return -4;
        }
        value_4 = row_first((u32)screens, (s16)widget);
        value_3 = value_4;
        if ((s16)value_4 == (s16)zero) {
            value_3 = g_00dd6bde;
        }
        if (value_3 == 4) {
            param_b = red_colour;
            param_a = light_grey_colour;
            directory = game_settings + 15;
            result_2 = format_text((u32)&(*(s8 *)(whole_frame + 4)), (u32)g_00a7fc84);
            {
                u8 out_5[256];
                open_file_dialog(format_text((u32)out_5, (u32)g_00a80230), result_2, 2, directory, (u32)save_file_extension, zero, (u32)check_saved_game_file, param_a, param_b, 6, zero, zero, zero, 1);
            }
            return -4;
        }
        value_2 = row_first((u32)screens, (s16)widget);
        value = value_2;
        if ((s16)value_2 == (s16)zero) {
            value = g_00dd6bde;
        }
        if (value == 5) {
            if (((T *)(u32)screens)->connect_network(zero, zero) != 0) {
                ((T *)(u32)screens)->disconnect_network();
                ((T *)(u32)screens)->open_page((u32)draw_network_menu, (u32)run_network_menu_input, zero, zero, zero);
                return -4;
            }
            format_text((u32)title_text, (u32)g_00a80288);
            title_colour = dark_red_colour;
            text_colour = light_grey_colour;
            message = format_text((u32)text_buffer, (u32)g_00a802c0);
            open_message_box((u32)title_text, format_text((u32)&(*(s8 *)(whole_frame + 4)), (u32)g_00a802a8), message, zero, text_colour, title_colour, zero);
            return -4;
        }
        picked_network = row_first((u32)screens, (s16)widget);
        network_choice = picked_network;
        if ((s16)picked_network == (s16)zero) {
            network_choice = g_00dd6bde;
        }
        if (network_choice == 6) {
            open_game_settings_screen(1);
            return -4;
        }
        picked_settings = row_first((u32)screens, (s16)widget);
        settings_choice = picked_settings;
        if ((s16)picked_settings == (s16)zero) {
            settings_choice = g_00dd6bde;
        }
        if (settings_choice == 7) {
            if (((T *)(u32)screens)->open_page((u32)draw_hall_of_fame, (u32)run_hall_of_fame_input, zero, zero, zero) != 0) {
                ((T *)(u32)screens)->set_page_value(zero, zero, zero);
                ((T *)(u32)screens)->set_page_value(1, zero, zero);
                ((T *)(u32)screens)->set_page_value(2, zero, zero);
                return -4;
            }
            return -4;
        }
        picked_fame = row_first((u32)screens, (s16)widget);
        fame_choice = picked_fame;
        if ((s16)picked_fame == (s16)zero) {
            fame_choice = g_00dd6bde;
        }
        if (fame_choice == 8) {
            open_credits_page();
            return -4;
        }
        picked_credits = row_first((u32)screens, (s16)widget);
        credits_choice = picked_credits;
        if ((s16)picked_credits == (s16)zero) {
            credits_choice = g_00dd6bde;
        }
        if (credits_choice == 9) {
            open_uefa_coefficients_screen_cro_a1();
            return -4;
        }
        picked_sites = row_first((u32)screens, (s16)widget);
        sites_choice = picked_sites;
        if ((s16)picked_sites == (s16)zero) {
            sites_choice = g_00dd6bde;
        }
        if (sites_choice == -3) {
            return 0;
        }
        result = run_menubar_action(widget);
        if (result == zero) {
            return follow_screen_link(widget);
        }
        return result;
    }
    *(s32 *)left_button_down = status;
L70_l:;
    ;
    return -5;
}

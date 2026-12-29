#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 save_file_extension[];  // g_00a5aab8
extern "C" u8 g_00a7fc84[];
extern "C" u8 setup_source[];  // g_00a801dc
extern "C" u8 g_00a80204[];
extern "C" u8 quick_start_extension[];  // g_00a803b4
extern "C" u8 g_00a804d4[];
extern "C" u8 g_00a804ec[];
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 game_settings[];  // g_00ae3138
extern "C" u8 light_grey_colour[];  // g_00ae3184
extern "C" u8 red_colour[];  // g_00ae31a8
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 g_00b77c84[];
extern "C" u8 pending_command[];  // g_00dd6be0
extern "C" u8 command_argument[];  // g_00dd6be4
extern "C" u8 entered_save_name[];  // g_00dd6f9c
extern "C" u8 g_00dd70dc[];
extern "C" u8 g_00dd7118[];
extern "C" u8 g_00dd7124[];
extern "C" u8 g_00dd7128[];
extern "C" u8 g_00dd712c[];
extern "C" u8 g_00dd7134[];
extern "C" u8 g_00dd7138[];
void open_file_dialog(s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s32, s32, s32);  // fn_0058f500
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 format_text(s32, s32, ...);  // fn_0066f4e0
s32 run_menubar_action(s32);  // fn_007615d0
s32 follow_screen_link(s32);  // fn_007643d0
void open_league_selection();  // fn_0081ce00
void open_new_manager_name_screen();  // fn_00820d40
s32 load_saved_game(s32);  // fn_0082a9c0
s32 resume_all_human_managers();  // fn_008387e0
s32 start_network_game(s32, s32);  // fn_008388e0
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
void draw_manager_status();  // fn_0081ff10
void run_manager_status_input();  // fn_00820950
void draw_disk_full();  // fn_00826aa0
void run_error_screen_input();  // fn_00826c20
void draw_out_of_memory();  // fn_00826d20
void run_error_screen_input_setup();  // fn_00826e60
void check_saved_game_file();  // fn_00838e10
void check_quick_start_file();  // fn_00839290
#pragma pack(push, 1)
struct Pl { u8 a[95]; s8 f; u8 b[14]; };
#pragma pack(pop)
struct T {
    void save_game_config();  // fn_005d8480
    s32 open_page(s32, s32, s32, s32, s32);  // fn_007fe600
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void disconnect_network();  // fn_007ff5f0
};

s32 fn_0081f2c0(s32 key)
{
    s32 result;
    s32 result_2;
    s32 result_3;
    s32 result_4;
    s32 value;
    s16 unused;
    s32 unused_2;
    s16 unused_3;
    s32 flag;
    s16 unused_4;
    s16 unused_5;
    s32 unused_6;
    s32 unused_7;
    s16 unused_8;
    s16 unused_9;
    s32 unused_10;
    s32 select_file;
    s32 default_name;
    s32 quick_start;
    s32 value_2;
    s32 unused_11;
    s32 action;
    s32 unused_12;
    s32 result_5;
    s32 human_count;
    s32 i;
    s32 unused_13;
    s32 people;
    s32 file_name;
    s32 unused_14;
    s32 unused_15;
    s32 unused_16;
    s32 unused_17;
    s32 pending_action;
u8 b1[256]; u8 b2[256];
    quick_start = ((T *)(u32)screens)->get_page_value(0);
    flag = 1;
    select_file = ((T *)(u32)screens)->get_page_value(1);
    if (*(s32 *)g_00b77c84 != 0) {
        pending_action = *(s32 *)pending_command;
        if (pending_action == 4 || pending_action == 5) {
            *(s32 *)pending_command = 0;
            ((T *)*(s32 *)game_settings)->save_game_config();
            file_name = *(s32 *)command_argument;
            if (file_name != 0) {
                *(s32 *)command_argument = 0;
                if (pending_action == 4) {
                    *(s32 *)g_00dd7124 = 1;
                } else {
                    split_path(file_name, 0, 0, *(s32 *)game_settings + 275, 0);
                    *(s32 *)g_00dd7128 = 1;
                }
                if (load_saved_game(file_name) == 0) {
                    delete_object(file_name);
                    if (*(s32 *)g_00dd7134 != 0) {
                        if (*(s32 *)g_00dd7124 != 0) { if (((T *)(u32)screens)->open_page((u32)draw_disk_full, (u32)run_error_screen_input, *(s32 *)g_00dd7118, 0, 0) != 0) { ((T *)(u32)screens)->set_page_value(0, 0, 0); } } else if (((T *)(u32)screens)->open_page((u32)draw_disk_full, (u32)run_error_screen_input, *(s32 *)g_00dd7118, 0, 0) != 0) { ((T *)(u32)screens)->set_page_value(0, 1, 0); }
                    } else if (*(s32 *)g_00dd7138 != 0) {
                        if (*(s32 *)g_00dd7124 != 0) { if (((T *)(u32)screens)->open_page((u32)draw_out_of_memory, (u32)run_error_screen_input_setup, *(s32 *)g_00dd7118, 0, 0) != 0) ((T *)(u32)screens)->set_page_value(0, 0, 0); return -4; } if (((T *)(u32)screens)->open_page((u32)draw_out_of_memory, (u32)run_error_screen_input_setup, *(s32 *)g_00dd7118, 0, 0) != 0) ((T *)(u32)screens)->set_page_value(0, 1, 0); return -4;
                    } else {
                    {
                                {
                                    split_path((u32)setup_source, 0, 0, (u32)b1, (u32)b2);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)b1, (u32)b2, 3024);
                                }
                            }
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                            shut_down_game();
                            do_nothing_finland_awards();
                            exit_program(-1);
                    }
                    return -4;
                }
                delete_object(file_name);
                ((T *)*(s32 *)game_settings)->save_game_config();
                people = *(s32 *)g_00ae23bc;
                if (people == 0) {
                    {
                        {
                            split_path((u32)setup_source, 0, 0, (u32)b1, (u32)b2);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)b1, (u32)b2, 0x39d8);
                        }
                    }
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                } else {
                    human_count = 0;
                    for (i = 0; i < 16; i++) {
                        if (((Pl *)people)[*(s32 *)person_count - i - 1].f == 1) human_count++;
                    }
                    if (human_count == 0) goto Lb;
                        result_5 = resume_all_human_managers();
                        result_3 = start_network_game(0, (u32)g_00dd70dc);
                        if (result_3 == 0) {
                            if (result_5 != 0) {
                                if (((T *)(u32)screens)->open_page((u32)draw_manager_status, (u32)run_manager_status_input, 0, 0, 0) != 0) {
                                    ((T *)(u32)screens)->set_page_value(0, 0, 0);
                                    ((T *)(u32)screens)->set_page_value(1, 0, 0);
                                    ((T *)(u32)screens)->set_page_value(2, 0, 0);
                                    ((T *)(u32)screens)->set_page_value(3, 0, 0);
                                    ((T *)(u32)screens)->set_page_value(4, 0, 0);
                                }
                                return -4;
                            }
                            goto L50_l;
                        }
return result_3;
                }
            Lb:;
                result_4 = start_network_game(0, (u32)g_00dd70dc);
                if (result_4 == 0) {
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
                return result_4;
            }
        L50_l:;
            ;
            *(s32 *)command_argument = 0;
        }
    }
    action = row_first_or_usual((u32)screens, (s16)key);
    if (action == 20) {
        return -11;
    }
    if ((s16)key != -1) {
        flag = 1;
    }
    value_2 = row_first_or_usual((u32)screens, (s16)key);
    if (value_2 == -3) {
    if (strlen((s8 *)g_00dd70dc) == 0) {
        return -11;
    }
        *(s32 *)g_00dd712c = flag;
        if (quick_start == 0) {
            open_league_selection();
            return -4;
        }
        default_name = build_file_path((u32)g_00a80204, (u32)empty_text);
        strcpy((s8 *)entered_save_name, (s8 *)default_name);
        if (select_file != 0) {
                        open_file_dialog(format_text((u32)b2, (u32)g_00a804ec), format_text((u32)b1, (u32)g_00a7fc84), 0, (u32)entered_save_name, (u32)quick_start_extension, 0, (u32)check_quick_start_file, *(s16 *)light_grey_colour, *(s16 *)red_colour, 4, 0, flag, 0, flag);
        } else {
        {
            open_file_dialog(format_text((u32)b2, (u32)g_00a804d4), format_text((u32)b1, (u32)g_00a7fc84), 0, *(s32 *)game_settings + 15, (u32)save_file_extension, *(s32 *)game_settings + 275, (u32)check_saved_game_file, *(s16 *)light_grey_colour, *(s16 *)red_colour, 5, 0, 0, 0, flag);
        }
                }
        return -4;
        }
    value = row_first_or_usual((u32)screens, (s16)key);
    if (value == -2) {
        ((T *)(u32)screens)->disconnect_network();
    }
    result_2 = run_menubar_action(key);
    if (result_2 == 0) {
        result = follow_screen_link(key);
        return result;
    }
    return result_2;
}

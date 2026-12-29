#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 number_format[];  // g_0098806c
extern "C" u8 g_00a801c4[];
extern "C" u8 g_00a801c8[];
extern "C" u8 g_00a801d4[];
extern "C" u8 setup_source[];  // g_00a801dc
extern "C" u8 g_00a80204[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 time_of_day[];  // g_00ae2c88
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 g_00ae2c98[];
extern "C" u8 game_settings[];  // g_00ae3138
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 g_00dd70dc[];
extern "C" u8 save_version[];  // g_00dd7110
extern "C" u8 g_00dd7118[];
extern "C" u8 random_seed[];  // g_00dd7120
extern "C" u8 g_00dd7124[];
extern "C" u8 g_00dd7128[];
extern "C" u8 g_00dd712c[];
extern "C" u8 g_00dd7134[];
extern "C" u8 g_00dd7138[];
extern "C" u8 g_00dd7148[];
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
void load_player_config(s32, s32);  // fn_007a30c0
void close_all_screens(s32);  // fn_0082ff40
s32 get_folder_name(s32);  // fn_0090bc50
s32 does_folder_exist(s32);  // fn_0090bf90
s32 forward_print_call();  // fn_0090c510
void seed_random_numbers(s32);  // fn_0090d0a0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 fn_00945a60(s32, s32);
extern "C" s32 fn_00945bd2(s32);
extern "C" s32 fn_00946fd8(s32, s32, s32);
void draw_main_menu();  // fn_0081bab0
void click_main_menu();  // fn_0081bd70
void draw_manager_status();  // fn_0081ff10
void run_manager_status_input();  // fn_00820950
struct T {
    void set_day_month_year(s32, s32, s32, s32);  // fn_0054a130
    void run_screen_loop();  // fn_007fc7e0
    s32 open_page_on_seats(s32, s32, s32, s32, s32, s32);  // fn_007fe4a0
    void set_initial_page(s32, s32, s32, s32, s32, s32, s32);  // fn_007feb20
    void set_page_value(s32, s32, s32);  // fn_007ff270
};

s32 fn_0081b890()
{
    s32 value;
    u8 file_type[256];
    u8 file_name[256];
    if (does_folder_exist(get_folder_name((u32)g_00a80204)) == 0 && fn_00945bd2(get_folder_name((u32)g_00a80204)) != 0) {
        split_path((u32)setup_source, 0, 0, (u32)file_name, (u32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 521);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    ((T *)(u32)game_date)->set_day_month_year(1, 0, 2001, -1);
    *(s8 *)time_of_day = 0;
    *(s32 *)save_version = -0x3e047;
    *(s32 *)random_seed = forward_print_call();
    s32 seed_option = fn_00945a60((u32)g_00ae2c98, (u32)g_00a801d4);
    if (seed_option != 0 && fn_00946fd8(seed_option + 5, (u32)number_format, (u32)&value) == 1) {
        seed_random_numbers(*&value);
        *(s32 *)random_seed = *&value;
    } else {
        seed_random_numbers(0);
    }
    *(s8 *)g_00dd70dc = 0;
    if (fn_00945a60((u32)g_00ae2c98, (u32)g_00a801c8) != 0) {
        *(s32 *)g_00a801c4 = 0;
    }
    load_player_config(128, 0);
    load_player_config(1024, 0);
    while (1) {
        *(s32 *)g_00dd7124 = 0;
        *(s32 *)g_00dd7128 = 0;
        *(s32 *)g_00dd712c = 0;
        if (((T *)(u32)screens)->open_page_on_seats(0, (u32)draw_main_menu, (u32)click_main_menu, 0, 0, 0) != 0) {
            if (*(s32 *)(*(s32 *)game_settings + 531) == 0) {
                ((T *)(u32)screens)->set_page_value(0, 1, 0);
            } else {
                ((T *)(u32)screens)->set_page_value(0, 0, 0);
            }
        }
        ((T *)(u32)screens)->run_screen_loop();
        if (*(s32 *)g_00dd7134 == 0 && *(s32 *)g_00dd7138 == 0) {
            break;
        }
        close_all_screens(1);
        *(s32 *)g_00dd7134 = 0;
        *(s32 *)g_00dd7138 = 0;
    }
    *(s32 *)g_00dd7118 = 1;
    ((T *)(u32)screens)->set_initial_page((u32)draw_manager_status, (u32)run_manager_status_input, 0, 0, 0, (u32)g_00dd7148, 5);
    return 1;
}

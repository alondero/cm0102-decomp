#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 setup_source[];  // g_00a801dc
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 main_nation;  // g_00ae2d08
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 g_00dd70dc[];
extern "C" s32 g_00dd7118;
extern "C" s32 g_00dd7124;
extern "C" s32 g_00dd712c;
extern "C" s32 g_00dd7134;
extern "C" s32 g_00dd7138;
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 run_menubar_action(s32);  // fn_007615d0
s32 follow_screen_link(s32);  // fn_007643d0
void open_new_manager_name_screen();  // fn_00820d40
s32 check_system_and_cd(s32);  // fn_00828110
s32 start_network_game(s32, s32);  // fn_008388e0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
void draw_manager_status();  // fn_0081ff10
void run_manager_status_input();  // fn_00820950
void draw_disk_full();  // fn_00826aa0
void run_error_screen_input();  // fn_00826c20
void draw_out_of_memory();  // fn_00826d20
void run_error_screen_input_setup();  // fn_00826e60
struct T {
    s32 open_page(s32, s32, s32, s32, s32);  // fn_007fe600
    void set_page_value(s32, s32, s32);  // fn_007ff270
};

s32 fn_0081eb00(s32 key)
{
    u8 whole_frame[512];


    s32 value = row_first_or_usual((u32)screens, (s16)key);
    if (value == 15) {
        main_nation = row_second((u32)screens, (s16)key);
        return -11;
    }
    s32 value_2 = row_first_or_usual((u32)screens, (s16)key);
    if (value_2 == -3) {
        g_00dd7124 = 1;
        if (check_system_and_cd(0) == 0) {
            if (g_00dd7134 != 0) {
                if (((T *)(u32)screens)->open_page((u32)draw_disk_full, (u32)run_error_screen_input, g_00dd7118, 0, 0) != 0) {
                    ((T *)(u32)screens)->set_page_value(0, 0, 0);
                }
            } else if (g_00dd7138 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    split_path((u32)setup_source, 0, 0, (s32)file_name, (s32)file_type);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 2725);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            } else if (((T *)(u32)screens)->open_page((u32)draw_out_of_memory, (u32)run_error_screen_input_setup, g_00dd7118, 0, 0) != 0) {
                ((T *)(u32)screens)->set_page_value(0, 0, 0);
                return -4;
            }
            return -4;
        }
        if (g_00dd712c != 0) {
            s32 result = start_network_game(0, (u32)g_00dd70dc);
            if (result != 0) {
                return result;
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
    s32 result_2 = run_menubar_action(key);
    if (result_2 == 0) {
        return follow_screen_link(key);
    }
    return result_2;
}

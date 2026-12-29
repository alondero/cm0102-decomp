#include "game.h"
extern "C" __declspec(dllimport) void __stdcall ChangeDisplaySettingsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall DefWindowProcA(s32, s32, s32, s32);
extern "C" __declspec(dllimport) void __stdcall BeginPaint(s32, s32);
extern "C" __declspec(dllimport) void __stdcall EndPaint(s32, s32);
extern "C" __declspec(dllimport) void __stdcall CloseWindow(s32);
extern "C" __declspec(dllimport) void __stdcall ShowWindow(s32, s32);
#pragma pack(1)

s32 LinkedList::handle_window_message(s32 window, u32 message, u32 word_param, u32 long_param)
{
    struct Frame {
        char out[52];
        char text[156];
        char text_2[64];
        char out_2[200];
    } frame;
    s16 current_page_2;
    u32 value;
    if (message <= 512) {
        if (message != 512) {
            u32 value_2 = message - 6;
            switch ((s32)value_2) {
            case 250:
                last_key_pressed = word_param;
                value = word_param - 33;
                switch ((s32)value) {
                case 0:
                    screens.set_display_pair(3, 1);
                    return 0;
                case 1:
                    screens.set_display_pair(2, 1);
                    return 0;
                case 2:
                    screens.set_display_pair(4, 1);
                    return 0;
                case 3:
                    screens.set_display_pair(5, 1);
                    return 0;
                case 5:
                    screens.set_display_pair(1, 1);
                    return 0;
                case 7:
                    screens.set_display_pair(0, 1);
                    break;
                }
                return 0;
            case 252:
                g_00b67a24 = word_param;
                return 0;
            case 10:
                format_text(frame.out_2, g_009f186c);
                format_text(frame.out, g_009f1864);
                show_message(frame.out, frame.out_2, 0);
                return 0;
            case 9:
                BeginPaint(main_window, (u32)frame.text_2);
                current_page_2 = current_page;
                current_page = 0;
                ((Display *)*(s32 *)page_displays)->draw_screen(-1, -1, -1, -1);
                current_page = current_page_2;
                left_button_down = 0;
                right_button_down = 0;
                EndPaint(main_window, (u32)frame.text_2);
                return 0;
            case 0:
            case 22:
                if (message == 6) {
                    word_param = (s16)word_param != 0;
                }
                if (word_param == 0) {
                    if (is_fullscreen() != 0 && is_display_disabled == 0) {
                        ChangeDisplaySettingsA(0, 0);
                        do_nothing_finland_awards();
                        CloseWindow(main_window);
                        return 0;
                    }
                } else {
                    if (is_game_running != 0) {
                        restore_lost_surfaces();
                        s16 current_page_3 = current_page;
                        current_page = 0;
                        ((Display *)*(s32 *)page_displays)->draw_screen(-1, -1, -1, -1);
                        current_page = current_page_3;
                        left_button_down = 0;
                        right_button_down = 0;
                    }
                    if (is_fullscreen() != 0 && is_display_disabled == 0) {
                        *(s16 *)&frame.text[36] = 156;
                        *(s32 *)&frame.text[40] = 0x1c0000;
                        *(s32 *)&frame.text[104] = 16;
                        *(s32 *)&frame.text[108] = 800;
                        *(s32 *)&frame.text[112] = 600;
                        ChangeDisplaySettingsA((u32)frame.text, 0);
                        ShowWindow(window, 5);
                    }
                }
                return 0;
            }
        } else {
            if (input_block_timer == 0) {
                mouse_x = (u16)long_param;
                mouse_y = long_param >> 16;
                refresh_cursor();
            }
            return 0;
        }
    } else {
        u32 value_3 = message - 513;
        switch ((s32)value_3) {
        case 9:
            if (input_block_timer == 0) {
                s16 value_4 = (s16)(word_param >> 16) / 120;
                s32 second = value_4;
                if (value_4 <= 0) {
                    second = -second;
                }
                screens.set_display_pair(value_4 > 0, second);
            }
            return 1;
        case 0:
            if (input_block_timer == 0) {
                left_button_down = 1;
                g_00b67a0c = 1;
            }
            return 0;
        case 3:
            if (input_block_timer == 0) {
                right_button_down = 1;
                g_00b67a1c = 1;
            }
            return 0;
        case 1:
            if (input_block_timer == 0) {
                left_button_down = 0;
            }
            return 0;
        case 4:
            if (input_block_timer == 0) {
                right_button_down = 0;
            }
            return 0;
        }
    }
    return DefWindowProcA(window, message, word_param, long_param);
}

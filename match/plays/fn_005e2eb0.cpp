#include "game.h"
extern "C" __declspec(dllimport) void __stdcall GetWindowRect(s32, s32);
#pragma pack(1)

char *present_screen_area(s32 left, s32 top, s32 right, s32 bottom)
{
    struct Frame {
        s32 rect[4];
        s32 values[4];
    } frame;
    char *result;
    char *screen_surface_2;
    char *is_display_disabled_2;
    char *text;
    is_display_disabled_2 = (char *)is_display_disabled;
    if (is_display_disabled_2 == 0) {
        text = (char *)g_00ae31a4;
        if (text != 0) {
            screen_surface_2 = (char *)screen_surface;
            if (screen_surface_2 != 0) {
                if (text != screen_surface_2) {
                    result = clip_rect_to_screen(left, top, right, bottom, (u32)frame.rect);
                    if (result != 0) {
                        if (g_00aebe28 != 0) {
                            grey_out_screen_area(left, top, right, bottom);
                        }
                        if (g_00aebe14 != 0) {
                            s32 mouse_y_2 = mouse_y;
                            s32 mouse_x_2 = mouse_x;
                            s32 value = mouse_y_2 + 15;
                            s32 value_2 = mouse_x_2 + 15;
                            s32 value_3 = mouse_y_2 - 5;
                            s32 value_4 = mouse_x_2 - 5;
                            if (value_2 >= right) {
                                value_2 = right;
                            }
                            if (value_4 <= left) {
                                value_4 = left;
                            }
                            if (value >= bottom) {
                                value = bottom;
                            }
                            if (value_3 <= top) {
                                value_3 = top;
                            }
                            if ((value - value_3 > 0 ? value - value_3 : 0) * (value_2 - value_4 > 0 ? value_2 - value_4 : 0) != 0) {
                                (*(void (__stdcall **)(s32))(s32)&show_cursor_import)(0);
                            }
                        }
                        if (g_00ae319c != 0) {
                            s32 screen_surface_3 = screen_surface;
                            frame.rect[2]++;
                            s32 value_5 = g_00ae31a4;
                            frame.rect[3]++;
                            ((void (__stdcall *)(s32, s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)value_5 + 28))(value_5, frame.rect[0], frame.rect[1], screen_surface_3, (u32)frame.rect, 16);
                        } else {
                            GetWindowRect(main_window, (u32)frame.values);
                            s32 value_6 = frame.rect[1];
                            s32 value_7 = frame.rect[0];
                            s32 value_8 = frame.values[0] + window_frame_width;
                            s32 value_9 = frame.values[1] + window_top_height + value_6;
                            s32 value_10 = frame.rect[2] + 1;
                            frame.values[1] = value_9;
                            s32 value_11 = frame.rect[3] + 1;
                            s32 value_12 = value_8 + value_7;
                            s32 value_13 = value_9 + value_11 - value_6;
                            frame.values[0] = value_12;
                            frame.values[3] = value_13;
                            s32 screen_surface_4 = screen_surface;
                            frame.values[2] = value_12 + value_10 - value_7;
                            s32 value_14 = g_00ae31a4;
                            frame.rect[2] = value_10;
                            frame.rect[3] = value_11;
                            ((void (__stdcall *)(s32, s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)value_14 + 20))(value_14, (u32)frame.values, screen_surface_4, (u32)frame.rect, 0x1000000, 0);
                        }
                        s32 result_2 = g_00aebe14;
                        if (result_2 != 0) {
                            s32 mouse_y_3 = mouse_y;
                            s32 mouse_x_3 = mouse_x;
                            s32 value_15 = mouse_y_3 + 15;
                            s32 value_16 = mouse_x_3 + 15;
                            s32 value_17 = mouse_y_3 - 5;
                            s32 value_18 = mouse_x_3 - 5;
                            if (value_16 >= right) {
                                value_16 = right;
                            }
                            if (value_18 <= left) {
                                value_18 = left;
                            }
                            if (value_15 >= bottom) {
                                value_15 = bottom;
                            }
                            if (value_17 <= top) {
                                value_17 = top;
                            }
                            result_2 = value_16 - value_18 > 0 ? value_16 - value_18 : 0;
                            if ((value_15 - value_17 > 0 ? value_15 - value_17 : 0) * result_2 != 0) {
                                result_2 = (*(s32 (__stdcall **)(s32))(s32)&show_cursor_import)(1);
                            }
                        }
                        g_00aebe10 = 1;
                        return (char *)result_2;
                    }
                    return result;
                }
            }
            return screen_surface_2;
        }
    }
    return is_display_disabled_2;
}

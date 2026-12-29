#include "game.h"
extern "C" __declspec(dllimport) void __stdcall UpdateWindow(s32);
extern "C" __declspec(dllimport) s32 __stdcall CreateWindowExA(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" __declspec(dllimport) void __stdcall GetWindowRect(s32, s32);
extern "C" __declspec(dllimport) s32 GetDesktopWindow();
extern "C" __declspec(dllimport) s32 __stdcall GetSystemMetrics(s32);
extern "C" __declspec(dllimport) void __stdcall RegisterClassA(s32);
extern "C" __declspec(dllimport) s32 __stdcall LoadIconA(s32, s32);
extern "C" __declspec(dllimport) void __stdcall SetCursor(s32);
extern "C" __declspec(dllimport) void __stdcall ShowCursor(s32);
extern "C" __declspec(dllimport) s32 __stdcall LoadCursorA(s32, s32);
extern "C" __declspec(dllimport) s32 GetCursor();
extern "C" __declspec(dllimport) void __stdcall MoveWindow(s32, s32, s32, s32, s32, s32);
extern "C" __declspec(dllimport) void __stdcall SetWindowLongA(s32, s32, s32);
extern "C" __declspec(dllimport) void __stdcall ShowWindow(s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
SLOT(2, V8_0, void, (s32));
#pragma pack(1)
namespace here {
    void fn_0068d630();
}
s32 __stdcall fn_00944c1c(s32, s32, s32);

u32 init_display(s32 width, s32 height, s32 depth, Person *charset, s32 fullscreen, char *title)
{
    struct Frame {
        u8 unused[4];
        s32 values[10];
        s32 values_2[4];
        s32 values_3[18];
        s32 values_4[9];
    } frame;
    s32 bottom;
    s32 right;
    s32 fonts;
    s32 buttons;
    s32 screen_surface_2;
    s32 direct_draw_2;
    s32 direct_draw_3;
    s32 direct_draw_4;
    s32 value;
    s32 screen_surface_3;
    s32 screen_clipper_2;
    s32 main_window_2;
    s32 value_2;
    s32 value_3;
    s32 app_instance_2;
    s32 value_4;
    s32 app_instance_3;
    buttons = 0;
    is_display_disabled = 1;
    if (g_009cd808 != 0) {
        g_009cd808 = 0;
        if (original_cursor == 0) {
            original_cursor = GetCursor();
        }
        if (g_00aebe1c == 0) {
            g_00aebe1c = LoadCursorA(app_instance, 105);
        }
        if (g_00aebe24 == 0) {
            g_00aebe24 = LoadCursorA(app_instance, 101);
        }
        if (arrow_cursor == 0) {
            arrow_cursor = LoadCursorA(app_instance, 103);
        }
        if (g_00aebe1c == 0) {
            g_00aebe1c = LoadCursorA(0, 0x7f02);
        }
        if (arrow_cursor == 0) {
            arrow_cursor = LoadCursorA(0, 0x7f00);
        }
        if (g_00aebe24 == 0) {
            g_00aebe24 = LoadCursorA(0, 0x7f00);
        }
        if (g_009cd804 != 1) {
            g_009cd804 = 1;
            ShowCursor(0);
            SetCursor(g_00aebe1c);
            ShowCursor(1);
        }
        app_instance_3 = app_instance;
        frame.values[0] = 0;
        frame.values[1] = (u32)here::fn_0068d630;
        frame.values[2] = 0;
        frame.values[3] = 0;
        frame.values[4] = app_instance_3;
        frame.values[5] = LoadIconA(app_instance_3, 104);
        frame.values[6] = 0;
        frame.values[7] = 0;
        frame.values[8] = 0;
        frame.values[9] = (u32)g_009cd9b4;
        RegisterClassA((u32)frame.values);
        window_frame_width = GetSystemMetrics(7);
        window_frame_height = GetSystemMetrics(8);
        window_top_height = GetSystemMetrics(4) + window_frame_height;
        GetWindowRect(GetDesktopWindow(), (u32)frame.values_2);
        value_3 = frame.values_2[2];
        value_2 = frame.values_2[3];
        g_00aebdd8 = value_3;
        g_00ae3198 = value_2;
        if (fullscreen != 0) {
            app_instance_2 = app_instance;
            value_4 = GetSystemMetrics(1);
            main_window_2 = CreateWindowExA(0, (u32)g_009cd9b4, (s32)title, -0x7ff80000, 0, 0, GetSystemMetrics(0), value_4, 0, 0, app_instance_2, 0);
        } else {
            main_window_2 = CreateWindowExA(0, (u32)g_009cd9b4, (s32)title, 0xa0000, (value_3 - window_frame_width * 2 - width) / 2, (value_2 - window_top_height - window_frame_height - height) / 2, window_frame_width * 2 + width, window_top_height + window_frame_height + height, 0, 0, app_instance, 0);
        }
        main_window = main_window_2;
        if (main_window_2 != 0) {
            UpdateWindow(main_window_2);
            ShowWindow(main_window, 5);
            if (fn_00944c1c(0, (u32)&direct_draw, 0) == 0) {
                buttons = 0;
                goto L48_l;
            }
        }
        if (fullscreen != 0) {
            show_message(error_title, display_error_message_2, 0);
            return 0;
        }
        show_message(error_title, display_error_message, 0);
        return 0;
    }
    ShowWindow(main_window, 0);
    ((void (__stdcall *)(s32, s32, s32))*(s32 *)(*(s32 *)direct_draw + 80))(direct_draw, main_window, 8);
    screen_clipper_2 = screen_clipper;
    if (screen_clipper_2 != 0) {
        ((void (__stdcall *)(s32))*(s32 *)(*(s32 *)screen_clipper_2 + 8))(screen_clipper_2);
        screen_clipper = 0;
    }
    screen_surface_3 = screen_surface;
    if (g_00ae31a4 != screen_surface_3 && screen_surface_3 != 0) {
        ((void (__stdcall *)(s32))*(s32 *)(*(s32 *)screen_surface_3 + 8))(screen_surface_3);
    }
    if (g_00ae31a4 != 0) {
        ((V8_0 *)g_00ae31a4)->call(g_00ae31a4);
    }
    g_00ae31a4 = 0;
    screen_surface = 0;
    if (fullscreen != 0) {
        SetWindowLongA(main_window, -16, -0x7ff80000);
        value = GetSystemMetrics(1);
        MoveWindow(main_window, 0, 0, GetSystemMetrics(0), value, 0);
    } else {
        SetWindowLongA(main_window, -16, (u32)g_00ca0000);
        MoveWindow(main_window, (window_frame_width * 2 + g_00aebdd8 - width) / 2, (g_00ae3198 + window_frame_height - window_top_height - height) / 2, window_frame_width * 2 + width, window_top_height + window_frame_height + height, 0);
    }
    ShowWindow(main_window, 5);
L48_l:;
    ;
    direct_draw_4 = direct_draw;
    if (fullscreen != buttons) {
        if (((s32 (__stdcall *)(s32, s32, s32))*(s32 *)(*(s32 *)direct_draw_4 + 80))(direct_draw_4, main_window, 19) != 0) {
            show_message(error_title, display_error_message_2, buttons);
            return 0;
        }
        if (((s32 (__stdcall *)(s32, s32, s32, s32))*(s32 *)(*(s32 *)direct_draw + 84))(direct_draw, width, height, 16) != 0) {
            show_message(error_title, display_error_message_2, buttons);
            return 0;
        }
    } else if (((s32 (__stdcall *)(s32, s32, s32))*(s32 *)(*(s32 *)direct_draw_4 + 80))(direct_draw_4, main_window, 8) != 0 || ((s32 (__stdcall *)(s32, s32, s32, s32))*(s32 *)(*(s32 *)direct_draw + 84))(direct_draw, g_00aebdd8, g_00ae3198, 16) != 0) {
        show_message(error_title, display_error_message, buttons);
        return 0;
    }
    direct_draw_3 = direct_draw;
    frame.values_3[0] = 108;
    frame.values_3[1] = 1;
    frame.values_4[8] = 512;
    if (((s32 (__stdcall *)(s32, s32, s32, s32))*(s32 *)(*(s32 *)direct_draw_3 + 24))(direct_draw_3, (u32)frame.values_3, (u32)&g_00ae31a4, buttons) != 0) {
        if (fullscreen != buttons) {
            show_message(error_title, display_error_message_2, buttons);
            return 0;
        }
        show_message(error_title, display_error_message, buttons);
        return 0;
    }
    if ((s8)(depth & 2) != 0) {
        direct_draw_2 = direct_draw;
        frame.values_3[1] = 7;
        frame.values_4[8] = 2112;
        frame.values_3[3] = width;
        frame.values_3[2] = height;
        if (((s32 (__stdcall *)(s32, s32, s32, s32))*(s32 *)(*(s32 *)direct_draw_2 + 24))(direct_draw_2, (u32)frame.values_3, (u32)&screen_surface, buttons) != 0) {
            if (fullscreen != buttons) {
                show_message(error_title, display_error_message_2, buttons);
                return 0;
            }
            show_message(error_title, display_error_message, buttons);
            return 0;
        }
        screen_surface_2 = g_00ae31a4;
    } else {
        screen_surface_2 = g_00ae31a4;
        screen_surface = screen_surface_2;
    }
    screen_width = width;
    g_00ae314c = depth;
    screen_height = height;
    if (((s32 (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface_2 + 88))(screen_surface_2, (u32)frame.values_3) != 0) {
        if (fullscreen != buttons) {
            show_message(error_title, display_error_message_2, buttons);
            return 0;
        }
        show_message(error_title, display_error_message, buttons);
        return 0;
    }
    memcpy((s32 *)pixel_format, frame.values_4, 32);
    if (fullscreen == 0 && screen_clipper == 0) {
        if (((s32 (__stdcall *)(s32, s32, s32, s32))*(s32 *)(*(s32 *)direct_draw + 16))(direct_draw, fullscreen, (u32)&screen_clipper, fullscreen) != 0) {
            show_message(error_title, display_error_message, fullscreen);
            return 0;
        }
        if (((s32 (__stdcall *)(s32, s32, s32))*(s32 *)(*(s32 *)screen_clipper + 32))(screen_clipper, 0, main_window) != 0) {
            show_message(error_title, display_error_message, 0);
            return 0;
        }
        if (((s32 (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)g_00ae31a4 + 112))(g_00ae31a4, screen_clipper) != 0) {
            show_message(error_title, display_error_message, 0);
            return 0;
        }
    }
    is_display_disabled = 0;
    set_up_colours();
    fonts = load_fonts(charset);
    if (fonts == 0) {
        show_message(error_title, g_009cd80c, fonts);
        return 0;
    }
    bottom = height - 1;
    right = width - 1;
    draw_box(0, 0, right, bottom, 4, black_colour);
    present_screen_area(0, 0, right, bottom);
    g_00ae319c = fullscreen;
    return 1;
}

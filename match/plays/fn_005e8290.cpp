#include "match.h"

extern "C" __declspec(dllimport) void __stdcall SetCursor(s32);
extern "C" __declspec(dllimport) void __stdcall ShowCursor(s32);
extern "C" __declspec(dllimport) s32 __stdcall MessageBoxA(s32, s32, s32, s32);
extern "C" u8 g_00990f7c[];
extern "C" s32 g_009cd804;
extern "C" u8 g_009cda80[];
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" s16 grey_colour;  // g_00ae317e
extern "C" s16 light_grey_colour;  // g_00ae3184
extern "C" s16 navy_colour;  // g_00aebe04
extern "C" s32 is_display_disabled;  // g_00aebe0c
extern "C" s32 g_00aebe10;
extern "C" s32 g_00aebe1c;
extern "C" s32 arrow_cursor;  // g_00aebe20
extern "C" s32 g_00aebe24;
extern "C" s32 g_00b0be30;
extern "C" s32 last_key_pressed;  // g_00b67a04
extern "C" s32 g_00b67a14;  // mouse_y
extern "C" s32 g_00b67a20;  // mouse_x
extern "C" s32 main_window;  // g_00b67a2c
extern "C" s32 is_game_running;  // g_00b67a30
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
s32 present_screen_area(s32, s32, s32, s32);  // fn_005e2eb0
s32 copy_screen_area(s32, s32, s32, s32, s32);  // fn_005e3dd0
void draw_saved_image(s32, s32, s32);  // fn_005e3fd0
s32 get_text_width(s32, s32);  // fn_005e5ad0
void draw_panel(s32, s32, s32, s32, s32, s32, s32);  // fn_005e5df0
void draw_text_in_box(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005e6d80
void format_text(s32, s32, ...);  // fn_0066f4e0
void pump_messages();  // fn_0068d520
extern "C" s32 free_memory(s32);  // fn_009452ca
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

s32 fn_005e8290(s32 title, s32 message, s32 buttons)
{
    u8 out[72];
    s32 result;
    s32 saved_image;
    s32 value;
    s32 right;
    s32 width;
    s32 left;
    s32 old_cursor;
    s32 quit_bottom;
    s32 quit_right;
    s32 quit_left;
    s32 ok_left;
    s32 quit_top;
    s32 quit_pressed;
    s32 ok_pressed;
    s32 mouse_y;
    s32 mouse_x;
    s32 right_2;
    s32 right_3;
    s32 redraw;
    if (is_game_running != 0 && is_display_disabled == 0) {
        if (g_00b0be30 == 0) {
            g_00b0be30 = 1;
            width = get_text_width(1, message) + 24;
            if (width > 200) {
                if (width >= 600) {
                    width = 600;
                }
            } else {
                width = 200;
            }
            left = (-width + 800) / 2;
            right = left + width - 1;
            if (buttons != 0) {
                quit_top = 318;
                quit_bottom = 342;
                ok_left = (width - 140) / 2 + left;
                quit_left = ok_left + 85;
                quit_right = quit_left + 74;
            } else {
                ok_left = (width - 75) / 2 + left;
                quit_left = -1;
                quit_top = -1;
                quit_right = -1;
                quit_bottom = -1;
            }
            saved_image = copy_screen_area(left, 242, right, 357, 0);
            old_cursor = g_009cd804;
            quit_pressed = 0;
            ok_pressed = 0;
            redraw = 1;
            while (1) {
                if (redraw != 0) {
                    draw_panel(left, 242, right, 357, 48, grey_colour, 0);
                    draw_panel(left + 2, 244, right - 2, 264, 528, navy_colour, 0);
                    draw_text_in_box(left + 10, 244, right - 10, 264, 9, 1, light_grey_colour, title, -1);
                    draw_text_in_box(left + 12, 266, right - 12, 315, 268, 1, light_grey_colour, message, -1);
                    format_text((u32)out, (u32)g_00990f7c);
                    if (ok_pressed != 0) {
                        right_3 = ok_left + 74;
                        draw_panel(ok_left, 318, right_3, 342, 112, grey_colour, 0);
                        draw_text_in_box(ok_left + 2, 320, right_3 + 2, 344, 12, 1, light_grey_colour, (u32)out, -1);
                    } else {
                        right_2 = ok_left + 74;
                        draw_panel(ok_left, 318, right_2, 342, 48, grey_colour, 0);
                        draw_text_in_box(ok_left, 318, right_2, 342, 12, 1, light_grey_colour, (u32)out, -1);
                    }
                    if (buttons != 0) {
                        format_text((u32)out, (u32)g_009cda80, (u32)empty_text);
                        if (quit_pressed != 0) {
                            draw_panel(quit_left, quit_top, quit_right, quit_bottom, 112, grey_colour, 0);
                            draw_text_in_box(quit_left + 2, quit_top + 2, quit_right + 2, quit_bottom + 2, 12, 1, light_grey_colour, (u32)out, -1);
                        } else {
                            draw_panel(quit_left, quit_top, quit_right, quit_bottom, 48, grey_colour, 0);
                            draw_text_in_box(quit_left, quit_top, quit_right, quit_bottom, 12, 1, light_grey_colour, (u32)out, -1);
                        }
                    }
                    present_screen_area(left, 242, right, 357);
                    g_00aebe10 = 0;
                    redraw = 0;
                }
                pump_messages();
                mouse_x = g_00b67a20;
                mouse_y = g_00b67a14;
                if (mouse_x >= ok_left && mouse_y >= 318 && mouse_x <= ok_left + 74 && mouse_y <= 342) {
                    if (g_009cd804 != 2) {
                        g_009cd804 = 2;
                        ShowCursor(0);
                        SetCursor(arrow_cursor);
                    } else {
                        goto L45_l;
                    }
                } else if (buttons != 0 && mouse_x >= quit_left && mouse_y >= quit_top && mouse_x <= quit_right && mouse_y <= quit_bottom) {
                    if (g_009cd804 != 2) {
                        g_009cd804 = 2;
                        ShowCursor(0);
                        SetCursor(arrow_cursor);
                    } else {
                        goto L45_l;
                    }
                } else if (g_009cd804 != 0) {
                    g_009cd804 = 0;
                    ShowCursor(0);
                    SetCursor(g_00aebe24);
                } else {
                    goto L45_l;
                }
                ShowCursor(1);
            L45_l:;
                ;
                if (ok_pressed == 0) {
                    if (*(s32 *)left_button_down != 0 && g_00b67a20 >= ok_left && g_00b67a14 >= 318 && g_00b67a20 <= ok_left + 74 && g_00b67a14 <= 342) {
                        ok_pressed = 1;
                    } else {
                        goto L59_l;
                    }
                } else if (*(s32 *)left_button_down == 0) {
                    if (g_00b67a20 >= ok_left && g_00b67a14 >= 318 && g_00b67a20 <= ok_left + 74 && g_00b67a14 <= 342) {
                        goto L79_l;
                    }
                    ok_pressed = 0;
                } else {
                    goto L59_l;
                }
                redraw = 1;
            L59_l:;
                ;
                if (buttons != 0) {
                    if (quit_pressed == 0 && *(s32 *)left_button_down != 0 && g_00b67a20 >= quit_left && g_00b67a14 >= quit_top && g_00b67a20 <= quit_right && g_00b67a14 <= quit_bottom) {
                        quit_pressed = 1;
                        redraw = 1;
                        goto L75_l;
                    }
                    if (quit_pressed != 0) {
                        if (*(s32 *)left_button_down == 0) {
                            if (g_00b67a20 >= quit_left && g_00b67a14 >= quit_top && g_00b67a20 <= quit_right && g_00b67a14 <= quit_bottom) {
                                break;
                            }
                            quit_pressed = 0;
                            redraw = 1;
                            goto L75_l;
                        }
                    }
                }
                if (last_key_pressed == 13) {
                    last_key_pressed = 0;
                    goto L79_l;
                }
            L75_l:;
                ;
                if (g_00aebe10 != 0) {
                    redraw = 1;
                }
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        L79_l:;
            ;
            if (g_009cd804 != old_cursor) {
                g_009cd804 = old_cursor;
                ShowCursor(0);
                switch (old_cursor) {
                case 2:
                    SetCursor(arrow_cursor);
                    break;
                case 1:
                    SetCursor(g_00aebe1c);
                    break;
                case 0:
                    SetCursor(g_00aebe24);
                    break;
                }
                ShowCursor(1);
            }
            draw_saved_image(left, 242, saved_image);
            result = present_screen_area(left, 242, right, 357);
            if (saved_image != 0) {
                value = *(s32 *)(saved_image + 12);
                if (value != 0) {
                    free_memory(value);
                    *(s32 *)(saved_image + 12) = 0;
                }
                result = free_memory(saved_image);
            }
            g_00b0be30 = 0;
            return result;
        }
        return 1;
    }
    return MessageBoxA(main_window, message, title, 0);
}

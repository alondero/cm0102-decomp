#include "game.h"

void shut_down_display()
{
    s32 *pointer;
    s32 *pointer_2;
    s32 *pointer_3;
    s32 *pointer_4;
    s32 *pointer_5;
    s32 *pointer_6;
    s32 *pointer_7;
    s32 original_cursor_2 = original_cursor;
    if (original_cursor_2 != 0) {
        (*(void (__stdcall **)(s32))(s32)&set_cursor_import)(original_cursor_2);
    }
    s32 value = g_00aebe1c;
    s32 value_2 = g_009671d0;
    original_cursor = 0;
    if (value != 0) {
        ((void (__stdcall *)(s32))value_2)(value);
    }
    s32 value_3 = g_00aebe24;
    g_00aebe1c = 0;
    if (value_3 != 0) {
        ((void (__stdcall *)(s32))value_2)(value_3);
    }
    s32 arrow_cursor_2 = arrow_cursor;
    g_00aebe24 = 0;
    if (arrow_cursor_2 != 0) {
        ((void (__stdcall *)(s32))value_2)(arrow_cursor_2);
    }
    s32 screen_clipper_2 = screen_clipper;
    arrow_cursor = 0;
    if (screen_clipper_2 != 0) {
        ((void (__stdcall *)(s32))*(s32 *)(*(s32 *)screen_clipper_2 + 8))(screen_clipper_2);
        screen_clipper = 0;
    }
    s32 direct_draw_2 = direct_draw;
    if (direct_draw_2 != 0) {
        ((void (__stdcall *)(s32))*(s32 *)(*(s32 *)direct_draw_2 + 76))(direct_draw_2);
        ((void (__stdcall *)(s32))*(s32 *)(*(s32 *)direct_draw + 8))(direct_draw);
        direct_draw = 0;
    }
    (*(void (__stdcall **)(s32, s32))g_00967204)(main_window, 0);
    s32 main_window_2 = main_window;
    if (main_window_2 != 0) {
        (*(void (__stdcall **)(s32))g_009671cc)(main_window_2);
        main_window = 0;
    }
    pointer_7 = (s32 *)g_00ae3444;
    do {
        s32 value_4 = *pointer_7;
        if (value_4 != 0) {
            free_memory(value_4);
        }
        pointer_7 += 5;
    } while ((s32)pointer_7 <= (s32)(u32)g_00ae45b0);
    pointer_6 = (s32 *)g_00ae4848;
    do {
        s32 value_5 = *pointer_6;
        if (value_5 != 0) {
            free_memory(value_5);
        }
        pointer_6 += 5;
    } while ((s32)pointer_6 <= (s32)(u32)g_00ae59b4);
    pointer_5 = (s32 *)g_00ae5c4c;
    do {
        s32 value_6 = *pointer_5;
        if (value_6 != 0) {
            free_memory(value_6);
        }
        pointer_5 += 5;
    } while ((s32)pointer_5 <= (s32)(u32)g_00ae6db8);
    pointer_4 = (s32 *)g_00ae7050;
    do {
        s32 value_7 = *pointer_4;
        if (value_7 != 0) {
            free_memory(value_7);
        }
        pointer_4 += 5;
    } while ((s32)pointer_4 <= (s32)(u32)g_00ae81bc);
    pointer_3 = (s32 *)g_00ae8454;
    do {
        s32 value_8 = *pointer_3;
        if (value_8 != 0) {
            free_memory(value_8);
        }
        pointer_3 += 5;
    } while ((s32)pointer_3 <= (s32)(u32)g_00ae95c0);
    pointer_2 = (s32 *)g_00ae9858;
    do {
        s32 value_9 = *pointer_2;
        if (value_9 != 0) {
            free_memory(value_9);
        }
        pointer_2 += 5;
    } while ((s32)pointer_2 <= (s32)(u32)g_00aea9c4);
    pointer = (s32 *)g_00aeac5c;
    do {
        s32 value_10 = *pointer;
        if (value_10 != 0) {
            free_memory(value_10);
        }
        pointer += 5;
    } while ((s32)pointer <= (s32)(u32)g_00aebdc8);
}

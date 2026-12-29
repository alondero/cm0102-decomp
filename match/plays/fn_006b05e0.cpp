#include "game.h"

s32 manager_stats_screen_click(s32 widget)
{
    s32 result;
    s32 value;
    s16 first_row;
    s32 value_2;
    s16 row_count;
    s32 value_3;
    s16 unused;
    s32 unused_2;
    s16 unused_3;
    s32 value_4;
    s32 unused_4;
    s32 value_5;
    s32 value_6;
    s32 unused_5;
    s32 value_7;
    s32 value_8;
    s32 unused_6;
    s32 page_value;
    s32 value_9;
    s32 value_10;
    s32 unused_7;
    s32 page_value_2;
    s32 value_11;
    s16 action;
    s32 value_12;
    s32 cache;
    cache = screens.get_page_value(1);
    first_row = screens.get_page_value(3);
    row_count = screens.get_page_value(4);
    if (cache != 0) {
        if ((s16)widget != -1) {
            screens.set_page_value(5, screens.get_selected_row(screens.get_page_value(6)), 0);
        } else {
            goto L5_l;
        }
    }
    if ((s16)widget != -1) {
        value_12 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)widget * 396 + 0xba966);
        goto L6_l;
    }
L5_l:;
    ;
    value_12 = 0;
L6_l:;
    ;
    action = value_12;
    if ((s16)value_12 == 0) {
        action = g_00dd6bde;
    }
    if (action == 1) {
        value_11 = row_second((u32)&screens, (s16)widget);
        screens.set_page_value(0, value_11, 0);
        page_value_2 = screens.get_page_value(1);
        if (page_value_2 != 0) {
            free_memory(page_value_2);
            screens.set_page_value(1, 0, 0);
            screens.set_page_value(2, 0, 0);
        }
        screens.set_page_value(3, 1, 0);
        screens.set_page_value(4, 1, 0);
        screens.set_page_value(7, 1, 0);
        return -11;
    }
    value_10 = row_first_or_usual((u32)&screens, (s16)widget);
    if (value_10 == 2) {
        value_9 = row_second((u32)&screens, (s16)widget);
        screens.set_page_value(8, value_9, 0);
        page_value = screens.get_page_value(1);
        if (page_value != 0) {
            free_memory(page_value);
            screens.set_page_value(1, 0, 0);
            screens.set_page_value(2, 0, 0);
        }
        screens.set_page_value(3, 1, 0);
        screens.set_page_value(4, 1, 0);
        screens.set_page_value(7, 1, 0);
        return -11;
    }
    value_8 = row_first_or_usual((u32)&screens, (s16)widget);
    if (value_8 == 3) {
        value_7 = first_row - 10;
        if (value_7 < 1) {
            value_7 = 1;
        }
        screens.set_page_value(3, value_7, 0);
        return -11;
    }
    value_6 = row_first_or_usual((u32)&screens, (s16)widget);
    if (value_6 == 4) {
        value_5 = first_row - 1;
        if (value_5 < 1) {
            value_5 = 1;
        }
        screens.set_page_value(3, value_5, 0);
        return -11;
    }
    value_4 = row_first_or_usual((u32)&screens, (s16)widget);
    if (value_4 == 5) {
        value_2 = row_count;
        value = first_row + 1;
        if (value_2 >= value) {
            goto L53_l;
        }
    } else {
        value_3 = row_first_or_usual((u32)&screens, (s16)widget);
        if (value_3 == 6) {
            value_2 = row_count;
            value = first_row + 10;
            if (value_2 >= value) {
                goto L53_l;
            }
        } else {
            result = run_menubar_action(widget);
            if (result == 0) {
                return follow_screen_link(widget);
            }
            return result;
        }
    }
    value = value_2;
L53_l:;
    ;
    screens.set_page_value(3, value, 0);
    return -11;
}

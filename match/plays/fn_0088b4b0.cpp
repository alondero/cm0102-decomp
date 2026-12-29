#include "game.h"

u32 on_history_tab_click(s16 click)
{
    s32 scroll_value;
    s16 current_page_2;
    s16 value;
    s16 unused;
    s32 value_2;
    s32 next_page;
    s32 value_3;
    s16 page_count;
    s16 page;
    s16 value_4;
    s16 unused_2;
    s32 value_5;
    s32 previous_page;
    s16 value_6;
    s16 unused_3;
    s32 value_7;
    s16 value_8;
    s16 unused_4;
    s32 value_9;
    s16 value_10;
    s16 unused_5;
    s32 value_11;
    s32 sort_value;
    s32 history_sort;
    s16 value_12;
    s16 unused_6;
    s32 value_13;
    s32 chosen_tab;
    s32 tabs;
    u32 tab_bit;
    s16 click_code;
    s16 unused_7;
    s32 row_code;
    s32 person;
    person = screens.get_page_value(0);
    tabs = screens.get_page_value(5);
    history_sort = screens.get_page_value(14);
    page = screens.get_page_value(15);
    page_count = screens.get_page_value(16);
    if (person == 0 || *(s32 *)person < person_count) {
        if (click != -1) {
            screens.set_page_value(9, screens.get_selected_row(screens.get_page_value(10)), 0);
        } else {
            goto L6_l;
        }
    }
    if (click != -1) {
        current_page_2 = current_page;
        row_code = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + click * 396 + 0xba966);
        goto L7_l;
    }
L6_l:;
    ;
    current_page_2 = current_page;
    row_code = 0;
L7_l:;
    ;
    click_code = row_code;
    if ((s16)row_code == 0) {
        click_code = g_00dd6bde;
    }
    if (click_code == 20) {
        chosen_tab = row_second((u32)&screens, click);
        if ((tabs & chosen_tab) == 0) {
            tab_bit = chosen_tab - 1;
            switch ((s32)tab_bit) {
            case 0:
            case 1:
            case 3:
            case 7:
            case 15:
                screens.set_page_value(5, tabs & 0xffffffe0u | chosen_tab, 0);
                return -11;
            default:
                return -11;
            }
        }
    }
    if (click != -1) {
        value_13 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + click * 396 + 0xba966);
    } else {
        value_13 = 0;
    }
    value_12 = value_13;
    if ((s16)value_13 == 0) {
        value_12 = g_00dd6bde;
    }
    if (value_12 == 32) {
        if (click != -1) {
            sort_value = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + click * 396 + 0xba9a6);
        } else {
            sort_value = 0;
        }
        if (history_sort != sort_value) {
            screens.set_page_value(14, sort_value, 0);
        }
        screens.set_page_value(15, 1, 0);
        return -11;
    }
    if (click != -1) {
        value_11 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + click * 396 + 0xba966);
    } else {
        value_11 = 0;
    }
    value_10 = value_11;
    if ((s16)value_11 == 0) {
        value_10 = g_00dd6bde;
    }
    if (value_10 == 62) {
        screens.set_page_value(21, 1, 0);
        return -11;
    }
    if (click != -1) {
        value_9 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + click * 396 + 0xba966);
    } else {
        value_9 = 0;
    }
    value_8 = value_9;
    if ((s16)value_9 == 0) {
        value_8 = g_00dd6bde;
    }
    if (value_8 == 63) {
        screens.set_page_value(21, 0, 0);
        return -11;
    }
    if (click != -1) {
        value_7 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + click * 396 + 0xba966);
    } else {
        value_7 = 0;
    }
    value_6 = value_7;
    if ((s16)value_7 == 0) {
        value_6 = g_00dd6bde;
    }
    if (value_6 == 33) {
        previous_page = page - 1;
        if (previous_page < 1) {
            previous_page = 1;
        }
        screens.set_page_value(15, previous_page, 0);
        return -11;
    }
    if (click != -1) {
        value_5 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + click * 396 + 0xba966);
    } else {
        value_5 = 0;
    }
    value_4 = value_5;
    if ((s16)value_5 == 0) {
        value_4 = g_00dd6bde;
    }
    if (value_4 == 34) {
        value_3 = page_count;
        next_page = page + 1;
        if (value_3 < next_page) {
            next_page = value_3;
        }
        screens.set_page_value(15, next_page, 0);
        return -11;
    }
    if (click != -1) {
        value_2 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + click * 396 + 0xba966);
    } else {
        value_2 = 0;
    }
    value = value_2;
    if ((s16)value_2 == 0) {
        value = g_00dd6bde;
    }
    if (value == 21) {
        if (click != -1) {
            scroll_value = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + click * 396 + 0xba9a6);
        } else {
            scroll_value = 0;
        }
        screens.set_page_value(8, scroll_value, 0);
        return -11;
    }
    return 0;
}

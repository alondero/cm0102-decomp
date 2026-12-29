#include "game.h"

s32 click_transfers_screen(s32 click)
{
    s32 result;
    s32 new_page;
    s16 page;
    s32 value;
    s16 last_page;
    s32 value_2;
    s16 unused;
    s32 unused_2;
    s16 unused_3;
    s32 value_3;
    s32 unused_4;
    s32 value_4;
    s32 unused_5;
    s32 value_5;
    s32 unused_6;
    s32 page_value;
    s32 value_6;
    s32 nation_id;
    s32 value_7;
    s32 value_8;
    s32 unused_7;
    s32 page_value_2;
    u16 year;
    s32 page_value_3;
    s8 value_9;
    s8 month;
    u16 game_year_2;
    s32 by_month;
    s32 value_10;
    s32 unused_8;
    s32 page_value_4;
    s32 page_value_5;
    s8 value_11;
    u16 value_12;
    s32 value_13;
    s32 unused_9;
    s32 page_value_6;
    s32 value_14;
    s16 value_15;
    s32 value_16;
    s32 page_count;
    nation_id = screens.get_page_value(0);
    month = screens.get_page_value(1);
    year = screens.get_page_value(2);
    by_month = screens.get_page_value(3);
    page_count = screens.get_page_value(5);
    page = screens.get_page_value(6);
    last_page = screens.get_page_value(7);
    if (page_count > 0) {
        if ((s16)click != -1) {
            screens.set_page_value(8, screens.get_selected_row(screens.get_page_value(9)), 0);
        } else {
            goto L5_l;
        }
    }
    if ((s16)click != -1) {
        value_16 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)click * 396 + 0xba966);
        goto L6_l;
    }
L5_l:;
    ;
    value_16 = 0;
L6_l:;
    ;
    value_15 = value_16;
    if ((s16)value_16 == 0) {
        value_15 = g_00dd6bde;
    }
    if (value_15 == 1) {
        value_14 = row_second((u32)&screens, (s16)click);
        screens.set_page_value(3, value_14, 0);
        if (value_14 != 0) {
            if (year == (u16)g_00dd6eca && month <= ((DbFiles *)&g_00dd6ec8)->month_index()) {
                month = ((DbFiles *)&g_00dd6ec8)->month_index();
            }
            if (year == (u16)game_year && month >= ((DbFiles *)&game_date)->month_index()) {
                month = ((DbFiles *)&game_date)->month_index();
            }
        }
        screens.set_page_value(1, month, 0);
        page_value_6 = screens.get_page_value(4);
        if (page_value_6 != 0) {
            free_memory(page_value_6);
            screens.set_page_value(4, 0, 0);
            screens.set_page_value(5, 0, 0);
        }
        screens.set_page_value(6, 1, 0);
        return -11;
    }
    value_13 = row_first_or_usual((u32)&screens, (s16)click);
    if (value_13 == 2) {
        if (by_month != 0) {
            value_12 = *(u16 *)&g_00dd6eca;
            if (year <= value_12) {
                if (year == value_12) {
                    if (month <= ((DbFiles *)&g_00dd6ec8)->month_index()) {
                        goto L47_l;
                    }
                } else {
                    goto L47_l;
                }
            }
            if (month == 0) {
                value_11 = 11;
                year--;
            } else {
                value_11 = month - 1;
            }
            screens.set_page_value(1, value_11, 0);
            screens.set_page_value(2, year, 0);
            page_value_5 = screens.get_page_value(4);
            if (page_value_5 != 0) {
                free_memory(page_value_5);
                screens.set_page_value(4, 0, 0);
                screens.set_page_value(5, 0, 0);
            }
            screens.set_page_value(6, 1, 0);
            return -11;
        }
        if (year > *(u16 *)&g_00dd6eca) {
            screens.set_page_value(2, year - 1, 0);
            page_value_4 = screens.get_page_value(4);
            if (page_value_4 != 0) {
                free_memory(page_value_4);
                screens.set_page_value(4, 0, 0);
                screens.set_page_value(5, 0, 0);
            }
            screens.set_page_value(6, 1, 0);
            return -11;
        }
    }
L47_l:;
    ;
    value_10 = row_first_or_usual((u32)&screens, (s16)click);
    if (value_10 == 3) {
        if (by_month != 0) {
            game_year_2 = *(u16 *)&game_year;
            if (year >= game_year_2) {
                if (year == game_year_2) {
                    if (month >= ((DbFiles *)&game_date)->month_index()) {
                        goto L68_l;
                    }
                } else {
                    goto L68_l;
                }
            }
            if (month == 11) {
                value_9 = 0;
                year++;
            } else {
                value_9 = month + 1;
            }
            screens.set_page_value(1, value_9, 0);
            screens.set_page_value(2, year, 0);
            page_value_3 = screens.get_page_value(4);
            if (page_value_3 != 0) {
                free_memory(page_value_3);
                screens.set_page_value(4, 0, 0);
                screens.set_page_value(5, 0, 0);
            }
            screens.set_page_value(6, 1, 0);
            return -11;
        }
        if (year < *(u16 *)&game_year) {
            screens.set_page_value(2, year + 1, 0);
            page_value_2 = screens.get_page_value(4);
            if (page_value_2 != 0) {
                free_memory(page_value_2);
                screens.set_page_value(4, 0, 0);
                screens.set_page_value(5, 0, 0);
            }
            screens.set_page_value(6, 1, 0);
            return -11;
        }
    }
L68_l:;
    ;
    value_8 = row_first_or_usual((u32)&screens, (s16)click);
    if (value_8 == 4) {
        value_7 = row_second((u32)&screens, (s16)click);
        if (value_7 != nation_id) {
            value_6 = row_second((u32)&screens, (s16)click);
            screens.set_page_value(0, value_6, 0);
            page_value = screens.get_page_value(4);
            if (page_value != 0) {
                free_memory(page_value);
                screens.set_page_value(4, 0, 0);
                screens.set_page_value(5, 0, 0);
            }
            screens.set_page_value(6, 1, 0);
            return -11;
        }
    }
    value_5 = row_first_or_usual((u32)&screens, (s16)click);
    if (value_5 == 5) {
        new_page = page - 10;
        if (new_page < 1) {
            screens.set_page_value(6, 1, 0);
            return -11;
        }
    } else {
        value_4 = row_first_or_usual((u32)&screens, (s16)click);
        if (value_4 == 6) {
            new_page = page - 1;
            if (new_page < 1) {
                screens.set_page_value(6, 1, 0);
                return -11;
            }
        } else {
            value_3 = row_first_or_usual((u32)&screens, (s16)click);
            if (value_3 == 7) {
                new_page = page + 1;
            } else {
                value_2 = row_first_or_usual((u32)&screens, (s16)click);
                if (value_2 == 8) {
                    new_page = page + 10;
                } else {
                    result = run_menubar_action(click);
                    if (result == 0) {
                        return follow_screen_link(click);
                    }
                    return result;
                }
            }
            value = last_page;
            if (value < new_page) {
                new_page = value;
            }
        }
    }
    screens.set_page_value(6, new_page, 0);
    return -11;
}

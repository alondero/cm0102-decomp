#include "game.h"

s8 job_info_screen_click(s32 widget)
{
    s32 result;
    s16 first_row = screens.get_page_value(3);
    s16 row_count = screens.get_page_value(4);
    if ((s16)widget != -1) {
        screens.set_page_value(5, screens.get_selected_row(screens.get_page_value(6)), 0);
    }
    s32 action = row_first_or_usual((u32)&screens, (s16)widget);
    if (action == 1) {
        s32 value = row_second((u32)&screens, (s16)widget);
        screens.set_page_value(0, value, 0);
        s32 page_value = screens.get_page_value(1);
        if (page_value != 0) {
            free_memory(page_value);
            screens.set_page_value(1, 0, 0);
            screens.set_page_value(2, 0, 0);
            screens.set_page_value(3, 1, 0);
        }
        result = -11;
    } else {
        s32 value_2 = row_first_or_usual((u32)&screens, (s16)widget);
        if (value_2 == 2) {
            s32 value_3 = first_row - 1;
            if (value_3 < 1) {
                value_3 = 1;
            }
            screens.set_page_value(3, value_3, 0);
            result = -11;
        } else {
            s32 value_4 = row_first_or_usual((u32)&screens, (s16)widget);
            if (value_4 == 3) {
                s32 value_5 = row_count;
                s32 value_6 = first_row + 1;
                if (value_5 < value_6) {
                    value_6 = value_5;
                }
                screens.set_page_value(3, value_6, 0);
                result = -11;
            } else {
                s32 result_2 = run_menubar_action(widget);
                if (result_2 == 0) {
                    result = follow_screen_link(widget);
                } else {
                    result = result_2;
                }
            }
        }
    }
    return result;
}

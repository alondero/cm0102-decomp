#include "game.h"

u32 click_player_stats_view(s16 row)
{
    s32 value;
    s32 page_value;
    s16 unused;
    s32 value_2;
    s32 unused_2;
    s32 page_value_2;
    s32 value_3;
    s32 unused_3;
    if (row != -1) {
        screens.set_page_value(33, screens.get_selected_row(screens.get_page_value(34)), 0);
    }
    value_3 = row_first_or_usual((u32)&screens, row);
    if (value_3 == 23) {
        page_value_2 = row_second((u32)&screens, row);
        if (page_value_2 != screens.get_page_value(30)) {
            screens.set_page_value(30, row_second((u32)&screens, row), 0);
            goto L31_l;
        }
    }
    value_2 = row_first_or_usual((u32)&screens, row);
    if (value_2 == 27) {
        page_value = row_second((u32)&screens, row);
        if (page_value != screens.get_page_value(54)) {
            value = row_second((u32)&screens, row);
            screens.set_page_value(54, value, 0);
            goto L31_l;
        }
    }
    return 0;
L31_l:;
    ;
    if (screens.get_page_value(31) != 0) {
        free_memory(screens.get_page_value(31));
        screens.set_page_value(31, 0, 0);
        screens.set_page_value(32, 0, 0);
    }
    return -11;
}

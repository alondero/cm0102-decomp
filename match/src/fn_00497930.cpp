#include "game.h"

s32 click_results_by_date_view(s16 row)
{
    CompScreens *page_value;
    CompScreens *page_value_2;
    CompScreens *page_value_3;
    if (row != -1) {
        screens.set_page_value(24, screens.get_selected_row(screens.get_page_value(25)), 0);
    }
    s32 value = row_first_or_usual((u32)&screens, row);
    if (value == 16) {
        screens.set_page_value(21, screens.get_page_value(17), 0);
        screens.set_page_value(22, screens.get_page_value(18), 0);
        screens.set_page_value(17, screens.get_page_value(19), 0);
        screens.set_page_value(18, screens.get_page_value(20), 0);
        screens.set_page_value(19, 0, 0);
        screens.set_page_value(20, 0, 0);
        if (screens.get_page_value(23) != 0) {
            page_value_3 = (CompScreens *)screens.get_page_value(23);
            if (page_value_3 != 0) {
                page_value_3->delete_all_items();
                delete_object((s32)page_value_3);
            }
            screens.set_page_value(23, 0, 0);
        }
        screens.set_page_value(24, 0, 0);
        return -11;
    }
    s32 value_2 = row_first_or_usual((u32)&screens, row);
    if (value_2 == 17) {
        screens.set_page_value(19, screens.get_page_value(17), 0);
        screens.set_page_value(20, screens.get_page_value(18), 0);
        screens.set_page_value(17, screens.get_page_value(21), 0);
        screens.set_page_value(18, screens.get_page_value(22), 0);
        screens.set_page_value(21, 0, 0);
        screens.set_page_value(22, 0, 0);
        if (screens.get_page_value(23) != 0) {
            page_value_2 = (CompScreens *)screens.get_page_value(23);
            if (page_value_2 != 0) {
                page_value_2->delete_all_items();
                delete_object((s32)page_value_2);
            }
            screens.set_page_value(23, 0, 0);
        }
        screens.set_page_value(24, 0, 0);
        return -11;
    }
    s32 value_3 = row_first_or_usual((u32)&screens, row);
    if (value_3 == 18) {
        s32 value_4 = row_second((u32)&screens, row);
        s32 page_value_4 = value_4 / 1000 - 1;
        s32 value_5 = row_second((u32)&screens, row);
        s32 page_value_5 = value_5 % 1000;
        screens.set_page_value(1, 1, 0);
        if (page_value_4 != screens.get_page_value(2) || page_value_5 != screens.get_page_value(3)) {
            screens.set_page_value(2, page_value_4, 0);
            screens.set_page_value(3, page_value_5, 0);
            screens.set_page_value(4, 0, 0);
            if (screens.get_page_value(5) != 0) {
                page_value = (CompScreens *)screens.get_page_value(5);
                if (page_value != 0) {
                    page_value->delete_all_items();
                    delete_object((s32)page_value);
                }
                screens.set_page_value(5, 0, 0);
            }
            screens.set_page_value(6, 0, 0);
        }
        return -11;
    }
    s32 value_6 = row_first_or_usual((u32)&screens, row);
    if (value_6 == 19) {
        open_league_progress_screen(row_second((u32)&screens, row));
        return -4;
    }
    return 0;
}

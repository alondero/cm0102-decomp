#include "game.h"

s32 click_tour_nations(s32 item)
{
    Club *club;
    if ((s16)item != -1) {
        screens.set_page_value(2, screens.get_selected_row(screens.get_page_value(3)), 0);
    }
    club = (Club *)screens.get_page_value(0);
    s32 nation = screens.get_page_value(1);
    s32 available_only = screens.get_page_value(4);
    s32 value = row_first_or_usual((u32)&screens, (s16)item);
    if (value == 1) {
        if (available_only != 0) {
            screens.set_page_value(4, 0, 0);
            return -11;
        }
        screens.set_page_value(4, 1, 0);
        return -11;
    }
    s32 value_2 = row_first_or_usual((u32)&screens, (s16)item);
    if (value_2 == 2) {
        s32 value_3 = row_second((u32)&screens, (s16)item);
        screens.set_page_value(1, value_3, 0);
        return -11;
    }
    s32 value_4 = row_first_or_usual((u32)&screens, (s16)item);
    if (value_4 == 3) {
        return -9;
    }
    s32 value_5 = row_first_or_usual((u32)&screens, (s16)item);
    if (value_5 == 4) {
        open_friendly_dates(club, 11, nation);
        return -4;
    }
    s32 result = run_menubar_action(item);
    if (result == 0) {
        s32 result_2 = follow_screen_link(item);
        return result_2;
    }
    return result;
}

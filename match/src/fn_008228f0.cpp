#include "game.h"

s32 run_team_selection_input(s32 key)
{
    if ((s16)key != -1) {
        screens.set_page_value(1, screens.get_selected_row(screens.get_page_value(2)), 0);
    }
    s32 action = row_first_or_usual((u32)&screens, (s16)key);
    if (action == 31) {
        s32 nation = row_second((u32)&screens, (s16)key);
        if (nation != screens.get_page_value(0)) {
            s32 value = row_second((u32)&screens, (s16)key);
            screens.set_page_value(0, value, 0);
            screens.set_page_value(1, 0, 0);
            return -11;
        }
    }
    s32 value_2 = row_first_or_usual((u32)&screens, (s16)key);
    if (value_2 == -3) {
        return 0;
    }
    s32 result = run_menubar_action(key);
    if (result == 0) {
        s32 result_2 = follow_screen_link(key);
        return result_2;
    }
    return result;
}

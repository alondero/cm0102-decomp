#include "game.h"

s32 run_nation_selection_input(s32 key)
{
    if ((s16)key != -1) {
        screens.set_page_value(0, screens.get_selected_row(screens.get_page_value(1)), 0);
    }
    s32 action = row_first_or_usual((u32)&screens, (s16)key);
    if (action == 28) {
        screens.set_page_value(3, 1, 0);
        return -11;
    }
    s32 value = row_first_or_usual((u32)&screens, (s16)key);
    if (value == 29) {
        screens.set_page_value(3, 0, 0);
        return -11;
    }
    s32 value_2 = row_first_or_usual((u32)&screens, (s16)key);
    if (value_2 == 30) {
        s32 value_3 = current_page * 768;
        s32 value_4 = (u32)page_managers + value_3;
        *(s32 *)(*(s32 *)value_4 + 26) = row_second((u32)&screens, (s16)key);
        return -11;
    }
    s32 last_action = row_first_or_usual((u32)&screens, (s16)key);
    if (last_action == -3) {
        if (screens.open_page((u32)draw_team_selection, (char *)(u32)run_team_selection_input, 0, 0, 0) != 0) {
            screens.set_page_value(0, (s32)main_nation, 0);
            screens.set_page_value(1, 0, 0);
            screens.set_page_value(2, 0, 0);
        }
        return -4;
    }
    s32 result = run_menubar_action(key);
    if (result == 0) {
        return follow_screen_link(key);
    }
    return result;
}

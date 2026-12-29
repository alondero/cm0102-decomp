#include "game.h"

s32 click_tour_clubs(s32 item)
{
    s32 selection = screens.get_page_value(0);
    if ((s16)item != -1) {
        screens.set_page_value(1, screens.get_selected_row(screens.get_page_value(2)), 0);
    }
    s32 value = row_first_or_usual((u32)&screens, (s16)item);
    if (value == 1) {
        *(s32 *)(selection + 259) = 0;
        return -9;
    }
    s32 result = run_menubar_action(item);
    if (result == 0) {
        s32 result_2 = follow_screen_link(item);
        return result_2;
    }
    return result;
}

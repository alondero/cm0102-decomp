#include "game.h"

u32 click_uefa_coefficients_screen(s32 row)
{
    if ((s16)row != -1) {
        screens.set_page_value(0, screens.get_selected_row(screens.get_page_value(1)), 0);
    }
    s32 result = run_menubar_action(row);
    if (result == 0) {
        s32 result_2 = follow_screen_link(row);
        return result_2;
    }
    return result;
}

#include "game.h"

s32 board_confidence_screen_click(s32 widget)
{
    s32 value = row_first_or_usual((u32)&screens, (s16)widget);
    if (value == 1) {
        open_board_request_page(screens.get_page_value(0));
        return -4;
    }
    s32 value_2 = row_first_or_usual((u32)&screens, (s16)widget);
    if (value_2 == 325) {
        open_board_request_page_fifa_confed(screens.get_page_value(0));
        return -4;
    }
    s32 result = run_menubar_action(widget);
    if (result == 0) {
        s32 result_2 = follow_screen_link(widget);
        return result_2;
    }
    return result;
}

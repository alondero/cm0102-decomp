#include "game.h"

s32 handle_board_request_click(s32 row)
{
    Club *club;
    s32 page_value = screens.get_page_value(0);
    club = &clubs[page_value];
    s32 page_value_2 = screens.get_page_value(1);
    screens.get_page_value(2);
    if (g_00b77c84 != 0) {
        command_argument = 0;
        return -9;
    }
    s32 value = row_first_or_usual((u32)&screens, (s16)row);
    if (value == 100) {
        s32 value_2 = row_second((u32)&screens, (s16)row);
        screens.set_page_value(1, value_2, 0);
        return -11;
    }
    s32 value_3 = row_first_or_usual((u32)&screens, (s16)row);
    if (value_3 == 9) {
        if (page_value_2 != 0) {
            manager_manager->answer_board_request(club, page_value_2);
        }
        return -9;
    }
    s32 value_4 = row_first_or_usual((u32)&screens, (s16)row);
    if (value_4 == 8) {
        return -9;
    }
    s32 result = run_menubar_action(row);
    if (result == 0) {
        return follow_screen_link(row);
    }
    return result;
}

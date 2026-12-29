#include "game.h"
extern "C" u8 g_00ae23bc[];

s32 on_physio_request_click(s32 widget)
{
    Person *early_2;
    Person *early_1;
    Person *person;
    s32 player_index = screens.get_page_value(0);
    person = (Person *)*(s32 *)g_00ae23bc;
    early_1 = &person[player_index];
    early_2 = (Person *)(*(s32 *)g_00ae23bc + screens.get_page_value(1) * 110);
    if (g_00b77c84 != 0) {
        command_argument = 0;
        return -9;
    }
    s32 value = row_first_or_usual((u32)&screens, (s16)widget);
    if (value == 1) {
        s32 value_2 = row_second((u32)&screens, (s16)widget);
        screens.set_page_value(1, value_2, 0);
        return -11;
    }
    if ((s16)widget != -1) {
    }
    s32 value_3 = row_first_or_usual((u32)&screens, (s16)widget);
    if (value_3 == 3) {
        g_00b74344.send_physio_report(early_2, early_1);
        return -9;
    }
    s32 value_4 = row_first_or_usual((u32)&screens, (s16)widget);
    if (value_4 == 2) {
        return -9;
    }
    s32 result = run_menubar_action(widget);
    if (result == 0) {
        s32 result_2 = follow_screen_link(widget);
        return result_2;
    }
    return result;
}

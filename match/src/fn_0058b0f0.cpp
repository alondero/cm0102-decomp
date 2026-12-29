#include "game.h"

s32 handle_association_meeting_screen(s32 button)
{
    Club *early_1;
    Club *clubs_2;
    s32 page_value = screens.get_page_value(0);
    clubs_2 = clubs;
    early_1 = &clubs_2[page_value];
    s32 choice = screens.get_page_value(1);
    screens.get_page_value(2);
    if (g_00b77c84 != 0) {
        command_argument = 0;
        return -9;
    }
    s32 value = row_first_or_usual((u32)&screens, (s16)button);
    if (value == 100) {
        s32 value_2 = row_second((u32)&screens, (s16)button);
        s16 page_value_2 = screens.get_page_value(2);
        switch (value_2) {
        case 2:
            screens.send_control_state(page_value_2, grey_colour);
            screens.send_control_state((s16)(page_value_2 + 1), yellow_colour);
            break;
        case 1:
            screens.send_control_state(page_value_2, yellow_colour);
            screens.send_control_state((s16)(page_value_2 + 1), grey_colour);
            break;
        }
        screens.set_page_value(1, value_2, 0);
        screens.send_refresh_packet(0, 0);
        return 0;
    }
    s32 value_3 = row_first_or_usual((u32)&screens, (s16)button);
    if (value_3 == 5) {
        if (choice != 0) {
            manager_manager->answer_association_request(early_1, choice);
        }
        return -9;
    }
    s32 value_4 = row_first_or_usual((u32)&screens, (s16)button);
    if (value_4 == 4) {
        return -9;
    }
    s32 result = run_menubar_action(button);
    if (result == 0) {
        return follow_screen_link(button);
    }
    return result;
}

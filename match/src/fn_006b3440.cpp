#include "game.h"
extern "C" u8 g_00b63c98[];

s32 holiday_screen_click(s32 widget)
{
    s32 value = row_first_or_usual((u32)&screens, (s16)widget);
    if (value == 1) {
        pending_command = 8;
        command_argument = 1;
        return -9;
    }
    s32 value_2 = row_first_or_usual((u32)&screens, (s16)widget);
    if (value_2 == 2) {
        pending_command = 8;
        command_argument = 2;
        ((HumanManager *)*(s32 *)g_00b63c98)->set_match_option(2, ((HumanManager *)*(s32 *)g_00b63c98)->get_match_option(2, 0), 0);
        ((HumanManager *)*(s32 *)g_00b63c98)->set_match_option(3, ((HumanManager *)*(s32 *)g_00b63c98)->get_match_option(3, 0), 0);
        return -9;
    }
    s32 value_3 = row_first_or_usual((u32)&screens, (s16)widget);
    if (value_3 == 3) {
        s32 option = row_second((u32)&screens, (s16)widget);
        u32 value_4 = (s8)option;
        switch ((s32)value_4) {
        case 0:
            if (((HumanManager *)*(s32 *)g_00b63c98)->get_match_option(0, 0) != 1) {
                ((HumanManager *)*(s32 *)g_00b63c98)->set_match_option(0, 1, 0);
            } else {
                ((HumanManager *)*(s32 *)g_00b63c98)->set_match_option(0, 0, 0);
            }
            break;
        case 1:
            if (((HumanManager *)*(s32 *)g_00b63c98)->get_match_option(0, 0) != 2) {
                ((HumanManager *)*(s32 *)g_00b63c98)->set_match_option(0, 2, 0);
            } else {
                ((HumanManager *)*(s32 *)g_00b63c98)->set_match_option(0, 0, 0);
            }
            break;
        case 2:
            if (((HumanManager *)*(s32 *)g_00b63c98)->get_match_option(4, 0) != 1) {
                ((HumanManager *)*(s32 *)g_00b63c98)->set_match_option(4, 1, 0);
            } else {
                ((HumanManager *)*(s32 *)g_00b63c98)->set_match_option(4, 0, 0);
            }
            break;
        case 3:
            if (((HumanManager *)*(s32 *)g_00b63c98)->get_match_option(4, 0) != 2) {
                ((HumanManager *)*(s32 *)g_00b63c98)->set_match_option(4, 2, 0);
            } else {
                ((HumanManager *)*(s32 *)g_00b63c98)->set_match_option(4, 0, 0);
            }
            break;
        case 4:
            ((HumanManager *)*(s32 *)g_00b63c98)->set_match_option(1, ((HumanManager *)*(s32 *)g_00b63c98)->get_match_option(1, 0) == 0, 0);
            break;
        case 5:
            ((HumanManager *)*(s32 *)g_00b63c98)->set_match_option(2, ((HumanManager *)*(s32 *)g_00b63c98)->get_match_option(2, 0) == 0, 0);
            break;
        case 6:
            ((HumanManager *)*(s32 *)g_00b63c98)->set_match_option(3, ((HumanManager *)*(s32 *)g_00b63c98)->get_match_option(3, 0) == 0, 0);
            break;
        }
        return -11;
    }
    s32 result = run_menubar_action(widget);
    if (result == 0) {
        result = follow_screen_link(widget);
    }
    return result;
}

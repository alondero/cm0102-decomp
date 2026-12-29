#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2a38[];
extern "C" u8 g_00b63d28[];

s32 click_send_player_screen(s32 widget)
{
    Person *person;
    Finance2 *balance;
    s32 cost;
    Club *club;
    s32 person_id = screens.get_page_value(0);
    person = (Person *)(*(s32 *)g_00ae23bc + person_id * 110);
    s8 choice = screens.get_page_value(1);
    if (g_00b77c84 != 0) {
        command_argument = 0;
        return -9;
    }
    s32 button = row_first_or_usual((u32)&screens, (s16)widget);
    if (button == 3) {
        club = person->club;
        if (club != 0 && choice != 81) {
            balance = (Finance2 *)((Finance *)*(s32 *)g_00ae2a38)->get_club_finances(club);
            if (balance != 0) {
                switch (choice) {
                default:
                    cost = 0x1d4c;
                    break;
                case 79:
                    cost = 0x124f8;
                    break;
                case 78:
                    cost = 0x57e4;
                    break;
                }
                balance->add_expense_4(cost);
            }
        }
        ((Injury *)*(s32 *)g_00b63d28)->injure_player(choice, 0, person, 0, 1, -1, 0, 0);
        *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 12) = *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 12) & 254;
        return -9;
    }
    s32 second_button = row_first_or_usual((u32)&screens, (s16)widget);
    if (second_button == 2) {
        return -9;
    }
    s32 handled = run_menubar_action(widget);
    if (handled == 0) {
        s32 result = follow_screen_link(widget);
        return result;
    }
    return handled;
}

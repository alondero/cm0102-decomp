#include "game.h"
extern "C" u8 g_00b63d28[];

void open_send_player_screen(Person *person, s8 forced_choice)
{
    s8 choice;
    if (person != 0 && person->club != 0 && screens.open_page((u32)draw_send_player_screen, (char *)(u32)click_send_player_screen, 1, (char *)(u32)do_nothing_finland_awards, 0) != 0) {
        if (forced_choice != 0) {
            choice = 81;
        } else {
            u32 injury = ((Injury *)*(s32 *)g_00b63d28)->get_recurring_type(person) - 11;
            switch ((s32)injury) {
            case 0:
            case 6:
            case 12:
            case 19:
            case 24:
            case 30:
            case 48:
                choice = 78;
                break;
            case 1:
            case 2:
            case 7:
            case 9:
            case 14:
            case 15:
            case 16:
            case 17:
            case 20:
            case 25:
            case 26:
            case 33:
            case 34:
                choice = 79;
                break;
            default:
                choice = 77;
                break;
            }
        }
        screens.set_page_value(0, *(s32 *)person, 0);
        screens.set_page_value(1, choice, 0);
        screens.set_page_value(2, *(s32 *)person->club, 0);
    }
}

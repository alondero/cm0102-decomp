#include "game.h"

s32 click_team_confirm_screen(s32 row)
{
    Club *club;
    club = (Club *)screens.get_page_value(0);
    s32 tactic = screens.get_page_value(2);
    s32 value = row_first_or_usual((u32)&screens, (s16)row);
    if (value != 1) {
        s32 value_2 = row_first_or_usual((u32)&screens, (s16)row);
        if (value_2 != 2) {
            s32 value_3 = row_first_or_usual((u32)&screens, (s16)row);
            if (value_3 != 3) {
                s32 result = run_menubar_action(row);
                if (result == 0) {
                    return follow_screen_link(row);
                }
                return result;
            }
        }
    }
    s32 value_4 = row_first_or_usual((u32)&screens, (s16)row);
    if (value_4 == 3) {
        if (tactics_manager->find_own_player_shirt(club, tactic, 1) < 0 || tactics_manager->find_own_player_shirt(club, tactic, 0) >= 11) {
            s8 best_starter = find_best_starter(club, tactic);
            if (best_starter > -1) {
                tactics_manager->set_captain_from_shirt(club, best_starter, tactic);
            }
        }
    }
    pending_command = 1;
    s32 command_argument_2 = row_first_or_usual((u32)&screens, (s16)row);
    command_argument = command_argument_2;
    return -9;
}

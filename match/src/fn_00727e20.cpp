#include "game.h"

u8 find_best_starter(Club *club, s32 tactic)
{
    char file_type[256];
    char file_name[256];
    Person *player;
    if (club == 0) {
        split_path(match_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x20e1);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    s8 best_index = -1;
    s16 best_score = 0;
    for (s32 i = 0; i < 11; i++) {
        player = tactics_manager->get_selected_player(club, i, tactic);
        if (player != 0) {
            s16 score = rate_captain_suitability(player, 0, club);
            if (best_index == -1 || score > best_score) {
                best_index = i;
                best_score = score;
            }
        }
    }
    return best_index;
}

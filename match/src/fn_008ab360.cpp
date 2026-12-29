#include "game.h"

u32 TacticsScreens::is_shirt_on_team(s8 shirt, s32 opponent)
{
    char file_type[256];
    char file_name[256];
    MatchEng *match;
    Stadium *person;
    Club *player;
    if (shirt >= 0 && shirt <= 19) {
        if (opponent == 0 || this->opponent_club != 0) {
            match = this->match_engine;
            if (match != 0) {
                if (opponent != 0) {
                    player = (Club *)((s32)match + shirt * 446 + this->field_dea * 0x22d8 + 0x4796);
                } else {
                    player = (Club *)((s32)this + shirt * 446 + 0x2735);
                }
                if (player->name[21] != -5) {
                    person = player->stadium;
                    if (person != 0 && *(s32 *)person == match->field_477a) {
                        return 1;
                    }
                }
            }
        }
    } else {
        split_path(tactics_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1da3);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}

#include "game.h"

u32 TacticsScreens::is_shirt_off_pitch(s8 shirt, s32 opponent)
{
    char file_type[256];
    char file_name[256];
    s32 player;
    MatchEng *match;
    if (shirt >= 0 && shirt <= 19) {
        if (opponent == 0 || this->opponent_club != 0) {
            match = this->match_engine;
            if (match != 0) {
                if (opponent != 0) {
                    player = (s32)match + shirt * 446 + this->field_dea * 0x22d8 + 0x4796;
                } else {
                    player = (s32)this + shirt * 446 + 0x2735;
                }
                if (*(s8 *)(player + 25) == -1) {
                    return 1;
                }
            }
        }
    } else {
        split_path(tactics_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1bfe);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}

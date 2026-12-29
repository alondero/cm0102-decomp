#include "game.h"
struct T {
    s8 find_direct_opponent(u8, u8);  // fn_006d4330
};

u8 TacticsScreens::get_opposite_shirt(s8 shirt, s32 opponent)
{
    char file_type[256];
    char file_name[256];
    MatchEng *match;
    if (shirt >= 0 && shirt <= 19) {
        if (opponent == 0 || this->opponent_club != 0) {
            match = this->match_engine;
            if (match != 0) {
                if (opponent != 0) {
                    return ((T *)match)->find_direct_opponent(this->field_dea, shirt);
                }
                return ((T *)match)->find_direct_opponent(this->team_side, shirt);
            }
        }
    } else {
        split_path(tactics_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1ee5);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return -1;
}

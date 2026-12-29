#include "game.h"

u8 MatchPl::is_in_wide_column()
{
    s8 pitch_column = this->pitch_column;
    if (pitch_column >= 2) {
        if (pitch_column <= 6) {
            return 0;
        }
    }
    return 1;
}

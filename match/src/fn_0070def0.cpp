#include "game.h"

u8 MatchPl::is_in_own_defensive_end()
{
    MatchPl *self = this;
    u8 kind = self->team_side;
    if (kind == 0 && self->pitch_row < 3) {
        return 1;
    }
    if (kind == 1 && self->pitch_row > 8) {
        return 1;
    }
    return 0;
}

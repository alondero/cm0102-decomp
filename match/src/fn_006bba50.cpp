#include "game.h"

u8 MatchEng::get_foul_beneficiary()
{
    MatchEng *self = this;
    MatchPl *object;
    if (self->pending_foul_type != 0) {
        object = self->offending_player;
        if (object == 0) {
            return 0xffu;
        }
        return object->team_side == 0;
    }
    return 0xffu;
}

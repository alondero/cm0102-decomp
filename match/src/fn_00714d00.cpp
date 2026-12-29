#include "game.h"

u8 MatchPl::is_ball_in_opponent_half()
{
    MatchPl *self = this;
    MatchEng *object;
    MatchEng *object_2;
    if ((u8)self->team_side == 1) {
        object = (MatchEng *)self->match_engine;
        s8 value = object->ball_row;
        return value >= 6;
    } else {
        object_2 = (MatchEng *)self->match_engine;
        s8 ball_row = object_2->ball_row;
        return ball_row < 6;
    }
}

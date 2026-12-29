#include "game.h"

u8 MatchPl::has_ball()
{
    MatchPl *self = this;
    MatchEng *pointer;
    MatchPl *other;
    pointer = (MatchEng *)self->match_engine;
    other = pointer->ball_carrier;
    return self == other;
}

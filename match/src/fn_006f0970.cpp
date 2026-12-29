#include "game.h"

u32 MatchPl::release_ball()
{
    MatchPl *self = this;
    MatchEng *object;
    object = (MatchEng *)self->match_engine;
    object->field_4786 = 0;
    object = (MatchEng *)self->match_engine;
    object->restart_team = 0xff;
    object = (MatchEng *)self->match_engine;
    object->ball_carrier = 0;
    object = (MatchEng *)self->match_engine;
    object->field_1a7 = 0;
    self->field_29 = 0;
    self->field_19c = 0;
    return 0;
}

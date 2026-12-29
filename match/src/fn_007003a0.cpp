#include "game.h"

void MatchPl::set_ball_direction(u16 value)
{
    MatchPl *self = this;
    self->field_8ed8 = value;
}

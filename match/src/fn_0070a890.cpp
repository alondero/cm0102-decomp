#include "game.h"

void MatchPl::set_player_confidence(s16 value)
{
    MatchPl *self = this;
    self->field_19c = value;
    if (value > 200) {
        self->field_19c = 200;
    } else {
        if (value < -200) {
            self->field_19c = -200;
        }
    }
}

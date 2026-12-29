#include "game.h"

Comp *Comp::construct_cup()
{
    Comp *self = this;
    self->init_competition();
    self->field_0 = g_009693c8;
    self->field_ab = 0;
    self->round_count = 0;
    self->stage_kind = 1;
    return self;
}

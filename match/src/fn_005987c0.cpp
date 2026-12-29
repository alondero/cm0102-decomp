#include "game.h"

void Finance2::add_income(Club *amount)
{
    Finance2 *self = this;
    self->field_b8 += (s32)amount;
    self->field_158 += (s32)amount;
    self->field_0 += (s32)amount;
}

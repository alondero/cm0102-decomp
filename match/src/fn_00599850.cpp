#include "game.h"

void Finance2::add_expense(s32 amount)
{
    Finance2 *self = this;
    self->field_88 += amount;
    self->field_128 += amount;
    self->field_0 -= amount;
}

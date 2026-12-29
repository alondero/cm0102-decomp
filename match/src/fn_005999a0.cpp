#include "game.h"

void Finance2::add_other_income(s32 amount)
{
    Finance2 *self = this;
    self->field_a8 += amount;
    self->field_148 += amount;
    self->field_0 += amount;
}

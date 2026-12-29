#include "game.h"

void Finance2::add_expense_2(s32 amount)
{
    Finance2 *self = this;
    self->field_90 += amount;
    self->field_130 += amount;
    self->field_0 -= amount;
}

#include "game.h"

void Finance2::add_expense_4(s32 amount)
{
    Finance2 *self = this;
    self->field_80 += amount;
    self->field_120 += amount;
    self->field_0 -= amount;
}

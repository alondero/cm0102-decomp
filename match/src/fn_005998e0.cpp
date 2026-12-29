#include "game.h"

void Finance2::add_expense_finance(s32 amount)
{
    Finance2 *self = this;
    self->field_9c += amount;
    self->field_13c += amount;
    self->field_0 -= amount;
}

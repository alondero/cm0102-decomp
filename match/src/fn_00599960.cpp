#include "game.h"

void Finance2::add_expense_3(s32 amount)
{
    Finance2 *self = this;
    self->field_98 += amount;
    self->field_138 += amount;
    self->field_0 -= amount;
}

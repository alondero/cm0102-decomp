#include "game.h"

void Finance2::add_expense_3(s32 amount)
{
    s32 self = (s32)this;
    *(s32 *)(self + 152) += amount;
    *(s32 *)(self + 312) += amount;
    *(s64 *)self -= amount;
}

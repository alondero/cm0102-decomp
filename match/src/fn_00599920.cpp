#include "game.h"

void Finance2::add_expense_2(s32 amount)
{
    s32 self = (s32)this;
    *(s32 *)(self + 144) += amount;
    *(s32 *)(self + 304) += amount;
    *(s64 *)self -= amount;
}

#include "game.h"

void Finance2::add_expense_finance(s32 amount)
{
    s32 self = (s32)this;
    *(s32 *)(self + 156) += amount;
    *(s32 *)(self + 316) += amount;
    *(s64 *)self -= amount;
}

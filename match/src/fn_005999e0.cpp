#include "game.h"

void Finance2::add_expense_4(s32 amount)
{
    s32 self = (s32)this;
    *(s32 *)(self + 128) += amount;
    *(s32 *)(self + 288) += amount;
    *(s64 *)self -= amount;
}

#include "game.h"

void Finance2::add_expense(s32 amount)
{
    s32 self = (s32)this;
    *(s32 *)(self + 136) += amount;
    *(s32 *)(self + 296) += amount;
    *(s64 *)self -= amount;
}

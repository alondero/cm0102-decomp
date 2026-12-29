#include "game.h"

void Finance2::add_other_income(s32 amount)
{
    s32 self = (s32)this;
    *(s32 *)(self + 168) += amount;
    *(s32 *)(self + 328) += amount;
    *(s64 *)self += amount;
}

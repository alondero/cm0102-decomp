#include "game.h"

void Finance2::add_income(Club *amount)
{
    s32 self = (s32)this;
    *(s32 *)(self + 184) += (s32)amount;
    *(s32 *)(self + 344) += (s32)amount;
    *(s64 *)self += (s32)amount;
}

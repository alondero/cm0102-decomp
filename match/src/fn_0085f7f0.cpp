#include "game.h"

u32 StaffContracts::clear_bonus(u32 selector)
{
    StaffContracts *self = this;
    u32 index = (u32)(s32)(s8)selector;
    ((u32 *)self)[index + 4] = 0xffffffffu;
    return index;
}

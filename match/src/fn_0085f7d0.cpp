#include "game.h"

u32 StaffContracts::set_bonus(u32 selector, u32 value)
{
    u32 self = (u32)this;
    u32 index = (u32)(s32)(s8)selector;
    ((u32 *)self)[index + 4] = value;
    return index;
}

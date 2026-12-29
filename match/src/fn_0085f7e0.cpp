#include "game.h"

u32 StaffContracts::clear_release_clause(u32 selector)
{
    StaffContracts *self = this;
    u32 index = (u32)(s32)(s8)selector;
    *(u8 *)((u32)self + index + 0x1cu) = 0;
    return index;
}

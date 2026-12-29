#include "game.h"

u32 StaffContracts::clear_release_clause(u32 selector)
{
    u32 self = (u32)this;
    u32 index = (u32)(s32)(s8)selector;
    *(u8 *)(self + index + 0x1cu) = 0;
    return index;
}

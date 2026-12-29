#include "game.h"

u32 StaffContracts::clear_concern(s32 mask)
{
    u32 self = (u32)this;
    u32 flags = *(u32 *)(self + 0x40u);
    u32 result = ~mask;
    *(u32 *)(self + 0x40u) = flags & result;
    return result;
}

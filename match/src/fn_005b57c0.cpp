#include "game.h"

u8 Formation::get_man_status(s32 index)
{
    u32 self = (u32)this;
    u32 extended = (u32)(s32)(s8)index;
    u8 value = *(u8 *)(self + extended + 0x5b4);
    return value;
}

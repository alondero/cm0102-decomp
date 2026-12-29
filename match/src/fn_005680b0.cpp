#include "game.h"

u32 Display::set_current_slot_values(u32 first, u32 second)
{
    u32 self = (u32)this;
    u32 index = (u32)(s32)*(s16 *)(self + 0x382a) * 768u;
    *(u16 *)(self + index + 0x7f6) = (u16)first;
    index = (u32)(s32)*(s16 *)(self + 0x382a) * 768u;
    *(u32 *)(self + index + 0x7f8) = second;
    return index;
}

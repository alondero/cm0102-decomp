#include "match.h"

struct T {
    u8 fn_0076d7b0(u32, u32);
};

u8 T::fn_0076d7b0(u32 entry, u32 selector)
{
    u32 self = (u32)this;
    u32 index;
    u32 offset;
    u32 base;
    u8 value;
    index = *(u32 *)entry;
    offset = index * 110 + (u32)(s32)(s8)selector * 20;
    base = *(u32 *)(self + 4);
    value = *(u8 *)(base + offset + 0x45);
    return value;
}

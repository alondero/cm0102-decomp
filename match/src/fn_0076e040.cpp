#include "match.h"

struct T {
    u32 fn_0076e040(u32, u32);
};

u32 T::fn_0076e040(u32 entry, u32 selector)
{
    u32 self = (u32)this;
    u32 index;
    u32 offset;
    u32 base;
    index = *(u32 *)entry;
    offset = index * 110u + (u32)(s32)(s8)selector * 20u;
    base = *(u32 *)(self + 4u);
    return base + offset + 0x3au;
}

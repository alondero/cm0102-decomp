#include "match.h"


s16 fn_009415c0(u32 self)
{
    u32 offset;
    u32 base;
    u32 address;
    u32 high;
    u32 low;
    offset = *(u32 *)(self + 4u);
    base = *(u32 *)self;
    address = base + offset;
    *(u32 *)(self + 4u) = offset + 2u;
    high = *(u8 *)address;
    low = *(u8 *)(address + 1u);
    return high << 8 | low;
}

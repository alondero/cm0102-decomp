#include "match.h"

struct T {
    u32 fn_008c5410(u32);
};

u32 T::fn_008c5410(u32 entry)
{
    u32 self = (u32)this;
    u32 index;
    u32 base;
    u32 address;
    u8 value;
    index = *(u32 *)entry;
    base = *(u32 *)(self + 0x86eu);
    address = base + index * 8u;
    value = *(u8 *)address;
    *(u8 *)address = value | 0x40u;
    return address;
}

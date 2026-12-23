#include "match.h"

struct T {
    u16 fn_00885800(u32);
};

u16 T::fn_00885800(u32 entry)
{
    u32 self = (u32)this;
    u32 index;
    u32 base;
    u32 offset;
    u16 value;
    if (entry == 0) {
        return 0;
    }
    index = *(u32 *)entry;
    base = *(u32 *)self;
    offset = index * 73;
    value = *(u16 *)(base + offset + 6);
    return value;
}

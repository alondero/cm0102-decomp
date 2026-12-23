#include "match.h"

struct T {
    u8 fn_0079d3b0(u32);
};

u8 T::fn_0079d3b0(u32 argument)
{
    u32 self = (u32)this;
    u32 index;
    u32 base;
    u8 value;
    if (argument == 0) {
        return 6;
    }
    index = *(u32 *)argument;
    base = *(u32 *)self;
    value = *(u8 *)(base + index * 17 + 0x10);
    if (value == 0xff) {
        value = 7;
    }
    return value;
}

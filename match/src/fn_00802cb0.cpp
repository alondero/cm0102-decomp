#include "match.h"

struct T {
    u32 fn_00802cb0(u32, u32);
};

u32 T::fn_00802cb0(u32 selector, u32 destination)
{
    u32 self = (u32)this;
    u8 byte;
    s32 row;
    u32 index;
    byte = (u8)selector;
    *(u8 *)destination = byte;
    if (byte != 0xff) {
        row = *(s16 *)(self + 0x382a);
        index = (u32)(row * 10 + (s32)(s8)byte);
        *(u32 *)(self + index * 4u + 0x26250a) = 1;
        return index;
    }
    return destination;
}

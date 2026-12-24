#include "match.h"

void fn_00939860(u8 *self)
{
    u32 owner;
    s16 count;
    u32 base;
    u32 cursor;
    u32 offset;
    owner = *(u32 *)(self + 8);
    count = *(s16 *)(self + 0x3e);
    base = *(u32 *)(owner + 0x18);
    cursor = *(u32 *)(self + 0x20);
    for (; count >= 0; count--) {
        cursor -= 4;
        offset = *(u32 *)cursor;
        *(u8 *)(base + offset) ^= 1;
    }
    *(u16 *)(self + 0x3e) = 0;
    *(u32 *)(self + 0x20) = cursor;
}

#include "match.h"

struct T {
    u32 fn_0055cb60(u32, u32);
    u32 fn_0068d1b0();
};

u32 T::fn_0055cb60(u32 index, u32 value)
{
    u32 self = (u32)this;
    u32 base;
    u32 list;
    u32 current;
    u32 row;
    base = *(u32 *)(self + 0x14);
    list = self + 0x1c;
    current = *(u32 *)(list + 2);
    row = base + index * 29;
    *(u32 *)(list + 10) = current;
    current = ((T *)list)->fn_0068d1b0();
    if (!current) {
        return 0;
    }
    while (current) {
        if (*(s8 *)(row + 0x1c) <= 0) {
            return 0;
        }
        if (*(u32 *)current == index && *(u8 *)(current + 4) == (u8)value) {
            return current;
        }
        current = ((T *)list)->fn_0068d1b0();
    }
    return 0;
}

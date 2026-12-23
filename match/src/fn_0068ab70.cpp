#include "match.h"

struct T {
    u32 fn_0068ab70(u32, u32);
};

u32 T::fn_0068ab70(u32 first, u32 second)
{
    u32 self = (u32)this;
    u32 base;
    s16 count;
    s16 i;
    base = second;
    if (base == 0) {
        base = *(u32 *)(self + 0xb1);
    }
    i = 0;
    while (i < (s16)*(u16 *)(self + 0x3e)) {
        if (*(u32 *)(base + (u32)(s32)i * 59u) == first) {
            return base + (u32)(s32)i * 59u;
        }
        i = (s16)(i + 1);
    }
    return 0;
}

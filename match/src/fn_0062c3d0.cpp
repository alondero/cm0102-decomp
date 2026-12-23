#include "match.h"

extern "C" u8 g_00ae2364[];
struct T {
    u32 fn_0062c3d0(u32);
};

u32 T::fn_0062c3d0(u32 index)
{
    u32 self = (u32)this;
    u32 count;
    u32 base;
    count = *(u32 *)g_00ae2364;
    if ((s32)index >= (s32)count) {
        return 0;
    }
    base = *(u32 *)self;
    return (u32)(s32)*(s16 *)(base + index * 31u + 12u);
}

#include "match.h"

extern "C" u8 g_00ae23d0[];
struct T {
    u32 fn_007751e0(u32);
};

u32 T::fn_007751e0(u32 entry)
{
    u32 self = (u32)this;
    u32 index;
    u32 base;
    u32 value;
    if (entry != 0) {
        index = *(u32 *)entry;
        base = *(u32 *)(self + 4u);
        value = *(u32 *)(base + index * 110u + 4u);
        if ((s32)value <= -1) {
            return 0;
        }
        base = *(u32 *)g_00ae23d0;
        return base + value * 107u;
    }
    return 0;
}

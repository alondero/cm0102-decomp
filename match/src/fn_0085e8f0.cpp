#include "match.h"

extern "C" u8 g_00a836dc[];
extern "C" u8 g_00a836e4[];
extern "C" u8 g_00a8370c[];
extern "C" u8 g_00ad9c64[];
u32 fn_0066f4e0(u32, u32, ...);
struct T {
    u32 fn_0054a650(u32, u32, u32);
    u32 fn_0085e8f0(u32);
};

u32 T::fn_0085e8f0(u32 arg)
{
    u32 self = (u32)this;
    u8 kind;
    kind = *(u8 *)(self + 0x35) & 0x3fu;
    if (kind == 3u) {
        return fn_0066f4e0(arg, (u32)g_00a8370c);
    }
    if (kind == 4u) {
        return fn_0066f4e0(arg, (u32)g_00a836e4, (u32)g_00ad9c64);
    }
    if (kind == 1u) {
        return fn_0066f4e0(arg, (u32)g_00a836dc);
    }
    return ((T *)(self + 0x2du))->fn_0054a650(arg, 0xc8u, 0xffu);
}

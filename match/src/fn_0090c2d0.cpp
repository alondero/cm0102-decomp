#include "match.h"

extern "C" u8 g_00aa2155[];

u8 fn_0090c2d0(u32 arg)
{
    u8 index;
    if ((u8)arg < 0x20u) {
        return arg;
    }
    return *(u8 *)((u32)g_00aa2155 + (u8)arg * 3u);
}

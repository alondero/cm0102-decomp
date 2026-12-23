#include "match.h"

extern "C" u8 g_00b68788[];

u32 __stdcall fn_006d5cd0(u32 arg)
{
    u32 raw;
    s16 index;
    raw = (arg & 0x7fffu) - 0x1f40u;
    index = (s16)raw;
    if (index < 0 || index >= 0x2a5) {
        return 0;
    }
    return (u32)(s32)*(s8 *)((u32)g_00b68788 + (u32)index * 18u);
}

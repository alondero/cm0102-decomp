#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00de3010[];
extern "C" s32 fn_00949829(s32);

extern "C" u32 fn_00949942(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    v1 = a1 + (a2 - *(s32 *)(a1 + 16) >> 12) * 8 + 24;
    *(s32 *)v1 += *(u8 *)a3;
    *(s8 *)a3 = 0;
    *(s32 *)(v1 + 4) = 241;
    if (*(s32 *)v1 == 240) {
        *(s32 *)g_00de3010 += 1;
        if (*(s32 *)g_00de3010 == 32) {
            return fn_00949829(16);
        }
    }
    return v1;
}

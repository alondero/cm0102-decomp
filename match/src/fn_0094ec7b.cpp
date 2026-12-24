#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00de42e0[];
extern "C" u8 g_00de43e0[];

extern "C" u32 fn_0094ec7b(s32 a1)
{
    if ((u32)a1 >= *(u32 *)g_00de43e0) {
        return 0;
    }
    return (u8)(*(s8 *)(*(s32 *)((u32)g_00de42e0 + (a1 >> 5) * 4) + (a1 & 31) * 8 + 4) & 64);
}

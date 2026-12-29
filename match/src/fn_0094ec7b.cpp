#include "game.h"
#pragma optimize("s", on)
extern "C" u8 g_00de42e0[];

extern "C" u32 fn_0094ec7b(s32 value)
{
    if ((u32)value >= g_00de43e0) {
        return 0;
    }
    return (u8)(*(s8 *)(*(s32 *)((u32)g_00de42e0 + (value >> 5) * 4) + (value & 31) * 8 + 4) & 64);
}

#include "game.h"
#pragma optimize("s", on)
struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_00de42e0[];

extern "C" u32 fn_0094fded(s32 value)
{
    if ((u32)value < g_00de43e0 && ((Bits0_1 *)(*(s32 *)((u32)g_00de42e0 + (value >> 5) * 4) + (value & 31) * 8 + 4))->field != 0) {
        return *(s32 *)(*(s32 *)((u32)g_00de42e0 + (value >> 5) * 4) + (value & 31) * 8);
    }
    g_00de2f90 = 0;
    error_number = 9;
    return -1;
}

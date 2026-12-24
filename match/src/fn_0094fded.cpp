#include "match.h"
#pragma optimize("s", on)

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_00de2f8c[];
extern "C" u8 g_00de2f90[];
extern "C" u8 g_00de42e0[];
extern "C" u8 g_00de43e0[];

extern "C" u32 fn_0094fded(s32 a1)
{
    if ((u32)a1 < *(u32 *)g_00de43e0 && ((Bits0_1 *)(*(s32 *)((u32)g_00de42e0 + (a1 >> 5) * 4) + (a1 & 31) * 8 + 4))->field != 0) {
        return *(s32 *)(*(s32 *)((u32)g_00de42e0 + (a1 >> 5) * 4) + (a1 & 31) * 8);
    }
    *(s32 *)g_00de2f90 = 0;
    *(s32 *)g_00de2f8c = 9;
    return -1;
}

#include "match.h"

extern "C" u8 g_00ae3158[];
extern "C" s32 g_00aebe0c;

u32 fn_005e4800(s8 a1, u8 a2, u8 a3, s32 a4)
{
    if (g_00aebe0c != 0) {
        return 0;
    }
    if (a4 == 0) {
        a4 = (u32)g_00ae3158;
    }
    if (*(s32 *)(a4 + 20) == 2016) {
        return ((u8)(a1 & 248) * 32 | a2 & 0xfffffffcu) * 8 | a3 >> 3;
    }
    return ((u8)(a1 & 248) * 32 | a2 & 0xfffffff8u) * 4 | a3 >> 3;
}

#include "game.h"
#pragma optimize("s", on)

extern "C" s32 fn_0094697c(s32 value)
{
    u16 values[8];
    char local_c[8];
    if ((*(s32 *)value != 0 || *(s32 *)(value + 4) != 0) && (*(s32 (__stdcall **)(s32, s32))g_0096718c)(value, (u32)local_c) != 0 && (*(s32 (__stdcall **)(s32, s32))g_00967188)((u32)local_c, (u32)values) != 0) {
        return fn_0094c490(values[0], values[1], values[3], values[4], values[5], values[6], -1);
    }
    return -1;
}

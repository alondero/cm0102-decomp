#include "match.h"

extern "C" s16 g_00ae2c90;
extern "C" s16 g_00ae2c92;
extern "C" u8 g_00b63d60[];
extern "C" u8 g_00b63d77[];
s32 fn_0053b900(s32);
s8 fn_00669360(s32);

s16 fn_00669950(s32 a1)
{
    s16 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    v1 = g_00ae2c92;
    if (a1 != 0 && fn_0053b900(a1) == 0) {
        v4 = fn_00669360(a1);
        v3 = v4 * 9;
        v2 = (u32)g_00b63d60 + v3 * 8;
        if ((*(s32 *)((u32)g_00b63d77 + v3 * 8) != 0 || *(u16 *)(v2 + 21) < 60) && g_00ae2c90 < *(u16 *)(v2 + 21)) {
            return v1 - 1;
        }
    }
    return v1;
}

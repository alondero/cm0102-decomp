#include "match.h"

extern "C" u8 g_00ae1db8[];
extern "C" u8 g_00ae1dbc[];
extern "C" u8 g_00ae2030[];

s32 fn_005e5d60(s16 a1, s32 a2, s32 a3)
{
    s32 v1;
    u16 v2;
    u16 v3;
    if (a1 == -1) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v3 = *(s16 *)(a2 + a3 * 2);
    if (v3 != 0) {
        v2 = *(s16 *)(a2 + a3 * 2 - 2);
        if (v2 == 124) {
            v2 = 32;
        }
        if (v3 == 124) {
            v3 = 32;
        }
        v1 = *(s32 *)((u32)g_00ae2030 + a1 * 0x1404) * 3 / 4 - *(s32 *)((u32)g_00ae1db8 + (a1 * 0x1404 + v3 * 20)) - *(s32 *)((u32)g_00ae1dbc + (a1 * 0x1404 + v2 * 20));
        if (v1 < 0) {
            return 0;
        }
        return v1;
    }
    return 0;
}

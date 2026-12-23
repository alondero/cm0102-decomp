#include "match.h"

extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00de1f64[];
extern "C" u8 g_00de234c[];
void fn_004bfa30(s32, s16, s16, s8, s32, s32);
extern "C" s32 strcmp(s8 *, s8 *);

s32 fn_0048da90(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s16 v5;
    s16 v6;
    v6 = *(s16 *)(a1 + 14);
    v5 = *(s16 *)(a2 + 14);
    if (v6 > v5) {
        return 1;
    }
    if (v6 < v5) {
        return -1;
    }
    v4 = *(s16 *)(a1 + 12);
    v3 = *(s16 *)(a2 + 12);
    if (v4 > v3) {
        return 1;
    }
    if (v4 < v3) {
        return -1;
    }
    v2 = *(s16 *)(*(s32 *)(a2 + 8) * 107 + *(s32 *)g_00ae23d0 + 105) - *(s16 *)(*(s32 *)(a1 + 8) * 107 + *(s32 *)g_00ae23d0 + 105);
    if (v2 == 0) {
        fn_004bfa30(0, *(s16 *)(a1 + 16), *(s16 *)(a1 + 18), 1, (u32)g_00de1f64, 1000);
        fn_004bfa30(0, *(s16 *)(a2 + 16), *(s16 *)(a2 + 18), 1, (u32)g_00de234c, 1000);
        v1 = strcmp((s8 *)g_00de1f64, (s8 *)g_00de234c);
        return v1;
    }
    return v2;
}

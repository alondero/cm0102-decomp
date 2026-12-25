#include "match.h"

extern "C" u8 g_00a15e44[];
extern "C" u8 g_00b67c30[];
extern "C" s32 abs(s32);
s32 fn_0090cfc0(s32);
struct T {
    s8 fn_006cb9b0(s32, s32, s32);
    s8 fn_006cbc00(s32, s32, s32, s32);
    s8 fn_006f9f90(s32, s8, s8, float, float, s32);
};

#pragma optimize("p", on)
s8 T::fn_006f9f90(s32 a1, s8 a2, s8 a3, float a4, float a5, s32 a6)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    s32 v3;
    double v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s16 v8;
    s8 v9;
    v8 = *(s16 *)((u32)g_00b67c30 + ((s8)(a2 - *(s8 *)(self + 259)) * 2 + (s8)(a1 - *(s8 *)(self + 258)) * 48));
    if (*(s16 *)(self + 410) == v8) {
        return 1;
    }
    if (a3 != 0) {
        v9 = ((T *)*(s32 *)(self + 414))->fn_006cb9b0(self, a1, a2);
        v5 = *(s8 *)(self + 267);
        if (v9 != 0) {
            v4 = (double)(v5 * 4) + a4 * 10.0 + 60.0;
        } else {
            v4 = (double)(v5 * 5) + a4 * 10.0 + 40.0;
        }
        v3 = (s32)v4 - (s32)(((double)*(float *)((u32)g_00a15e44 + ((s8)abs(*(s8 *)(self + 259) - a2) * 36 + (s8)abs(*(s8 *)(self + 258) - (s8)a1) * 4)) - a5) * 20.0 - 50.0);
        if ((s16)v3 < 30) {
            v3 = 30;
        } else if ((s16)v3 > 135) {
            v3 = 135;
        }
    } else {
        v3 = 75;
    }
    v7 = abs(*(s16 *)(self + 410) - v8);
    v6 = v7;
    if ((s16)v7 > 180) {
        v6 = 360 - v7;
    }
    if (v6 < (s16)v3) {
        if (a6 != 0) {
            v2 = ((T *)*(s32 *)(self + 414))->fn_006cbc00(*(s8 *)(self + 258), *(s8 *)(self + 259), a1, a2);
            *(s8 *)a6 = v2;
            v1 = *(s8 *)(self + 267);
            if (v1 < fn_0090cfc0(v2 * v2)) {
                goto L17_l;
            }
        }
        return 1;
    }
L17_l:;
    ;
    return 0;
}

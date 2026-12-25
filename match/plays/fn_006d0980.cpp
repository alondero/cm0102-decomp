#include "match.h"

extern "C" s32 g_00b63d28;
s32 fn_0090cfc0(s32);
struct T {
    void fn_0062be00(s32, s32, s32);
    u32 fn_006d0980(u32, u8, u32, u32);
    void fn_007160e0(s32);
};

#pragma optimize("p", on)
u32 T::fn_006d0980(u32 a1, u8 a2, u32 a3, u32 a4)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    double v6;
    s32 v7;
    float v8;
    double v9;
    s8 v10;
    s32 v11;
    v8 = 0.0;
    v5 = *(s16 *)(self + 0xf639);
    v4 = v5;
    if (v5 > 3) {
        v4 = fn_0090cfc0(v5);
        if (v4 != 0) {
            v4 = fn_0090cfc0(500);
            if (v4 != 0) {
                return v4;
            }
        }
    }
    if (*(s16 *)(self + 0xf639) <= 6) {
        v7 = *(s32 *)(&a2 + 4);
        if (*(s8 *)&a1 > -1) {
            ((T *)g_00b63d28)->fn_0062be00(*(s32 *)(v7 + 105), (u32)&a1, (u32)&a2);
        }
        v11 = *(s32 *)(&a2 + 8);
        *(s32 *)(v7 + 85) = v11;
        if (v11 != 0) {
            *(s16 *)(v11 + 49) -= 10;
        }
        v10 = *(s8 *)&a2;
        if (v10 > 50) {
            *(s8 *)(v7 + 28) = 1;
            *(s32 *)(&a2 + 4) = v10 * v10;
            *(float *)(v7 + 77) = *(float *)(v7 + 77) - (double)*(s32 *)(&a2 + 4);
        } else {
            *(s32 *)(&a2 + 4) = v10 * v10;
            *(s32 *)(&a2 + 4) = fn_0090cfc0((s32)((double)*(s32 *)(&a2 + 4) * 0.5));
            v8 = (double)*(s32 *)(&a2 + 4);
            *(float *)(v7 + 77) = (double)*(float *)(v7 + 77) - v8;
            *(s32 *)(&a2 + 4) = fn_0090cfc0((s32)(v8 * 0.5));
            *(float *)(v7 + 89) = (double)*(s32 *)(&a2 + 4);
            *(float *)(v7 + 213) = *(float *)(v7 + 213) * 0.5;
        }
        if (*(float *)(v7 + 77) < 5000.0) {
            *(s8 *)(self + 0x8eb5) = 1;
            *(s8 *)(v7 + 29) = 1;
            *(s8 *)(v7 + 28) = 1;
        } else {
            v9 = *(float *)(v7 + 77);
            *(s32 *)(&a2 + 4) = *(s8 *)(*(s32 *)(v7 + 109) + 45) * 25;
            if ((double)*(s32 *)(&a2 + 4) + 7100.0 > v9) {
                ((T *)v7)->fn_007160e0(5);
            } else {
                ((T *)v7)->fn_007160e0(3);
                if (v8 < 500.0 || *(s8 *)(v7 + 28) == 0) {
                    goto L18_l;
                }
            }
            *(s8 *)(self + 0x8eb5) = 1;
            *(s8 *)(v7 + 29) = 1;
        }
    L18_l:;
        ;
        if (*(float *)(v7 + 77) < 1.0) {
            v6 = 1.0;
        } else if (*(float *)(v7 + 77) > 10000.0) {
            v6 = 10000.0;
        } else {
            v6 = *(float *)(v7 + 77);
        }
        *(float *)(v7 + 77) = v6;
        v2 = *(s8 *)(self + 0x8eb5);
        v1 = (u8)v2;
        if (v2 != 0) {
            *(s16 *)(self + 0xf639) += 1;
        }
        return v1;
    }
    return v4;
}

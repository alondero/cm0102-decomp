#include "match.h"

extern "C" s32 g_00b74448;
s32 fn_0053ca90(s32);
s32 fn_005407e0(s32, s32, s32);
struct T {
    s32 fn_007f7490(s32, s32);
    u8 fn_00849d60(s32, s32);
};

#pragma optimize("p", on)
u8 T::fn_00849d60(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s8 v1;
    float v2;
    double v3;
    s16 v4;
    s16 v5;
    double v6;
    double v7;
    s32 v8;
    if ((s16)fn_005407e0(a1, fn_0053ca90(a2), 0) > 1) {
        v8 = fn_005407e0(a1, fn_0053ca90(a2), 0);
    } else {
        v8 = 1;
    }
    v5 = v8;
    v4 = *(s16 *)(a2 + 128);
    if (v4 <= 1) {
        v4 = 1;
    }
    if (((T *)g_00b74448)->fn_007f7490(a1, fn_0053ca90(a2)) != 0) {
        v6 = (double)(s16)v8 * 1.5;
        v7 = (double)v4 * 0.75;
        if (v6 <= v7) {
            v6 = v7;
        }
        v5 = (s32)v6;
    }
    v1 = *(s8 *)(a1 + 24);
    v3 = (double)v5 / (double)v4;
    v3 = 0.1 > v3 ? 0.1 : 2.0 < v3 ? 2.0 : v3;
    v2 = v3;
    if (v2 > 1.5) {
        return 1;
    }
    if (v2 > 1.2 && v4 < 0x2134) {
        return 2;
    }
    if (v2 <= 1.2 && v5 <= 0x1964) {
        if (v2 > 0.6 && v1 < 23) {
            return 5;
        }
        if (v1 < 24) {
            return 6;
        }
        return 4;
    }
    return 3;
}

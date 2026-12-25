#include "match.h"

s32 fn_0090cfc0(s32);
extern "C" double pow(double, double);
struct T {
    u8 fn_007164b0(s8, s32);
};

#pragma optimize("p", on)
u8 T::fn_007164b0(s8 a1, s32 a2)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    double v3;
    s32 v4;
    u32 v5;
    if (a2 != 0) {
        v1 = 8;
        if (a2 == *(s32 *)(self + 422)) {
            goto L3_l;
        }
    }
    v1 = 1;
L3_l:;
    ;
    v4 = (s32)pow(*(float *)(self + 418), 2.0);
    v5 = a1 - 1;
    switch ((s32)v5) {
    case 0:
        v2 = fn_0090cfc0(-(s8)(s32)*(float *)(self + 418) + 110);
        goto L14_l;
    case 1:
        if (fn_0090cfc0((s32)(400000.0 / (double)v4)) < v1) {
            goto L17_l;
        }
        goto L18_l;
    case 2:
        v3 = 2000000.0 / (double)v4;
        break;
    case 3:
        if (fn_0090cfc0((s32)(4000000.0 / (double)v4)) < v1) {
            return 1;
        }
        goto L18_l;
    case 4:
        v3 = 8000000.0 / (double)v4;
        break;
    default:
        goto L18_l;
    }
    v2 = fn_0090cfc0((s32)v3);
L14_l:;
    ;
    if (v2 >= v1) {
        goto L18_l;
    }
L17_l:;
    ;
    return 1;
L18_l:;
    ;
    return 0;
}

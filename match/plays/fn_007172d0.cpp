#include "match.h"

s32 fn_0090cfc0(s32);
struct T {
    s8 fn_007172d0(s8);
};

#pragma optimize("p", on)
s8 T::fn_007172d0(s8 a1)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    s8 v3;
    double v4;
    double v5;
    s16 v6;
    s8 v7;
    s8 v8;
    s32 v9;
    s8 v10;
    s32 v11;
    if (a1 == 0 && *(s32 *)(*(s32 *)(self + 414) + 0x477a) == -1 && (*(s16 *)(self + 53) <= 0x1d4c || *(s8 *)(self + 23) >= 10)) {
        return 0;
    }
    v2 = *(s8 *)(self + 23);
    v10 = a1;
    if (a1 > 0) {
        v11 = v2 + a1;
        if (v11 > 10) {
            if (fn_0090cfc0(21) < v11) {
                v3 = fn_0090cfc0(a1 + 1) + v2;
                goto L16_l;
            }
            goto L14_l;
        }
        v10 = a1;
    }
    v7 = v2;
    if (v10 < 0) {
        v9 = v2 + a1;
        v7 = v2;
        if (v9 < 10) {
            if (fn_0090cfc0(11) > v9) {
                v3 = fn_0090cfc0(a1 - 1) + v2;
                goto L16_l;
            }
        } else {
            goto L15_l;
        }
    } else {
        goto L15_l;
    }
L14_l:;
    ;
    v7 = v2;
L15_l:;
    ;
    v3 = v7 + a1;
L16_l:;
    ;
    v6 = *(s16 *)(self + 53);
    if (v6 >= 0x1d4c) {
        v4 = (double)v3;
        v5 = (double)v6 * 0.004 - 20.5;
        if (v4 <= v5) {
            v4 = v5;
        }
        v3 = (s32)v4;
    }
    if (v3 < 1) {
        *(s8 *)(self + 23) = 1;
        v8 = v2 != 1;
        return v8;
    }
    if (v3 > 20) {
        v3 = 20;
    }
    *(s8 *)(self + 23) = v3;
    v1 = v3 != v2;
    return v1;
}

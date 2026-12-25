#include "match.h"

extern "C" s32 g_009cf36c;
s32 fn_0090cfc0(s32);
struct T {
    u32 fn_0059b7e0(s32);
};

#pragma optimize("p", on)
u32 T::fn_0059b7e0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    s32 v7;
    double v8;
    double v9;
    s16 v10;
    s32 v11;
    s32 v12;
    s64 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    v20 = *(s32 *)(a1 + 191);
    if (v20 != 0) {
        v19 = *(s32 *)(v20 + 105);
        if (v19 != 0) {
            v11 = *(s16 *)(a1 + 128);
            v18 = *(s8 *)(v19 + 15) * 5;
            if (*(s8 *)(a1 + 109) != 0) {
                v17 = v18 * 5 + v11;
            } else {
                v17 = (s32)((double)(v18 * 5 + v11) * 0.65);
            }
            if (v17 > 0x157c) {
                v8 = (double)*(s32 *)(a1 + 115) * (double)v11 * 0.000575;
                goto L24_l;
            }
            v9 = (double)*(s32 *)(a1 + 115) * (double)v11;
            if (v17 > 4000) {
                v8 = v9 * 0.000375;
                goto L24_l;
            }
            goto L23_l;
        }
    }
    v10 = *(s16 *)(a1 + 128);
    if (v10 > 0x1482) {
        v16 = *(s32 *)(a1 + 83);
        if (v16 != 0 && *(s32 *)v16 == g_009cf36c) {
            v8 = (double)*(s32 *)(a1 + 115) * (double)v10 * 0.000675;
            goto L24_l;
        }
        v8 = (double)*(s32 *)(a1 + 115) * (double)v10 * 0.000575;
        goto L24_l;
    }
    v15 = *(s32 *)(a1 + 83);
    if (v10 > 3750) {
        if (v15 != 0 && *(s32 *)v15 == g_009cf36c) {
            v8 = (double)*(s32 *)(a1 + 115) * (double)v10 * 0.000575;
            goto L24_l;
        }
        v8 = (double)*(s32 *)(a1 + 115) * (double)v10 * 0.000375;
        goto L24_l;
    }
    if (v15 != 0 && *(s32 *)v15 == g_009cf36c) {
        v8 = (double)*(s32 *)(a1 + 115) * (double)v10 * 0.000375;
        goto L24_l;
    }
    v9 = (double)*(s32 *)(a1 + 115) * (double)v10;
L23_l:;
    ;
    v8 = v9 * 0.000125;
L24_l:;
    ;
    v7 = (s32)((double)((fn_0090cfc0(11) + 95) * (s32)v8) * 0.01);
    v4 = *(s32 *)self;
    v5 = *(s32 *)a1 * 359;
    v3 = v5 + v4;
    v2 = *(u32 *)v3;
    v12 = v5 + v4;
    v14 = *(s32 *)(v12 + 188) + v7;
    v6 = v2 + v7;
    *(s32 *)(v12 + 348) += v7;
    v13 = *(s64 *)v3 + v7;
    v1 = *(s32 *)(v12 + 4) + (v7 >> 31) + (v6 < v2);
    *(s32 *)(v12 + 188) = v14;
    *(s64 *)v12 = v13;
    return v1;
}

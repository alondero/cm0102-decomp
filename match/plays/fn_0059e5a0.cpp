#include "match.h"

extern "C" s32 g_009cf2dc;
extern "C" s32 g_009cf3e4;
extern "C" s32 g_009cf510;
s32 fn_0090cfc0(s32);
struct T {
    s8 fn_005986b0();
    s32 fn_00598800(s32, s32, s32, s32, s32);
    u32 fn_0059e5a0(s32, s32);
    void fn_0059f300(s32, s32, s32, s32);
};

#pragma optimize("p", on)
u32 T::fn_0059e5a0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    double v2;
    s32 v3;
    s32 v4;
    s32 v5;
    double v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    u32 v11;
    s32 v12;
    double v13;
    double v14;
    s32 v15;
    double v16;
    s32 v17;
    u32 v18;
    double v19;
    double v20;
    s32 v21;
    s32 v22;
    s8 v23;
    s32 v24;
    s32 v25;
    if (*(s16 *)(a1 + 128) >= 0x128e && *(s8 *)(a1 + 130) == 0) {
        if (a1 != 0) {
            v25 = *(s32 *)(a1 + 83);
            if (v25 != 0) {
                v24 = *(s32 *)v25;
                if (v24 == g_009cf510 || v24 == g_009cf2dc || v24 == g_009cf3e4) {
                    goto L54_l;
                }
            }
        }
        v23 = ((T *)a2)->fn_005986b0();
        if (v23 != -2) {
            if (v23 != -1) {
                v16 = 0.001;
            } else {
                v16 = 0.1;
            }
        } else {
            v16 = 0.25;
        }
        v22 = *(s32 *)(a1 + 191);
        if (v22 != 0 && *(s32 *)(v22 + 105) != 0 && *(s8 *)(a1 + 130) == 0) {
            v4 = fn_0090cfc0((s32)(30.0 / v16));
            if (*(s8 *)(*(s32 *)(*(s32 *)(a1 + 191) + 105) + 15) > v4) {
                v8 = *(s8 *)(*(s32 *)(*(s32 *)(a1 + 191) + 105) + 32);
                if (v8 > fn_0090cfc0(5) + 10) {
                    v7 = *(s16 *)(a1 + 128);
                    v6 = *(double *)a2;
                    v5 = (v8 * 20 + 150) * v7 + 0xb71b0;
                    if (v5 * 10 < -*(s64 *)a2) {
                        v5 = (s32)-((double)*(s64 *)a2 * 0.1);
                    }
                    if (*(s16 *)(a1 + 128) < 2000) {
                        v9 = v7 * v7 + 0x16e360;
                        if (v5 > v9) {
                            v5 = v9;
                        }
                    } else {
                        v20 = (double)v5;
                        v19 = (double)(v7 * v7) * 0.25;
                        if (v20 > v19) {
                            v21 = 1;
                        } else {
                            v21 = 0;
                        }
                        if (v5 > v21 + 0x3d0900) {
                            if (v20 > v19) {
                                v5 = 0x3d0901;
                            } else {
                                v5 = 0x3d0900;
                            }
                        }
                    }
                    *(s32 *)(a2 + 340) += v5;
                    *(s32 *)(a2 + 180) += v5;
                    v18 = v5 + *(s32 *)(a2 + 0);
                    v17 = (v5 >> 31) + *(s32 *)(a2 + 4) + (v18 < (u32)v5);
                    *(s32 *)a2 = v18;
                    *(s32 *)(a2 + 4) = v17;
                    ((T *)self)->fn_0059f300(a1, v5, ((T *)a2)->fn_00598800(0, 0, 0, 1, 0), 3);
                } else {
                    goto L54_l;
                }
            } else {
                goto L54_l;
            }
        } else if (fn_0090cfc0((s32)(4.0 / v16)) == 0 && *(s8 *)(a1 + 130) == 0) {
            v3 = *(s16 *)(a1 + 128);
            v2 = *(double *)a2;
            v1 = v3 * 250 + 0xb71b0;
            if (v1 * 10 < -*(s64 *)a2) {
                v1 = (s32)-((double)*(s64 *)a2 * 0.1);
            }
            if (*(s16 *)(a1 + 128) < 2000) {
                v4 = v3 * v3 + 0x16e360;
                if (v1 > v4) {
                    v1 = v4;
                }
            } else {
                v14 = (double)v1;
                v13 = (double)(v3 * v3) * 0.25;
                if (v14 > v13) {
                    v15 = 1;
                } else {
                    v15 = 0;
                }
                if (v1 > v15 + 0x3d0900) {
                    if (v14 > v13) {
                        v1 = 0x3d0901;
                    } else {
                        v1 = 0x3d0900;
                    }
                }
            }
            *(s32 *)(a2 + 340) += v1;
            v12 = *(s32 *)(a2 + 180) + v1;
            v11 = v1 + *(s32 *)(a2 + 0);
            v10 = (v1 >> 31) + *(s32 *)(a2 + 4) + (v11 < (u32)v1);
            *(s32 *)a2 = v11;
            *(s32 *)(a2 + 180) = v12;
            *(s32 *)(a2 + 4) = v10;
            ((T *)self)->fn_0059f300(a1, v1, ((T *)a2)->fn_00598800(0, 0, 0, 1, 0), 3);
        } else {
            goto L54_l;
        }
        *(s8 *)(a2 + 357) = 0;
        return 1;
    }
L54_l:;
    ;
    return 0;
}

#include "match.h"

struct Bits0_6 {
    u8 field : 6;
};
extern "C" s32 g_009cf6e8;
extern "C" u8 g_00ae1050[];
extern "C" s32 g_00b63c98;
s32 fn_0053ca90(s32);
s32 fn_005444a0(s32, s32);
s32 fn_00544590(s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
struct T {
    s32 fn_004cf5f0(s32, s32);
    s32 fn_004d1600(s32, s32, s32, s32, s32, s32);
    s32 fn_004d42d0(s32, s32, s32);
    s32 fn_005fd210(s32);
    s8 fn_005fea50(s32, s32);
    u32 fn_0084af00(s32, s32, s64, s32, s64, s8);
    s32 fn_00867b50();
};

#pragma optimize("p", on)
u32 T::fn_0084af00(s32 a1, s32 a2, s64 a3, s32 a5, s64 a6, s8 a8)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s8 v7;
    s8 v8;
    v2 = (s32)a6;
    v1 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(a2, a1);
    if (a1 != 0) {
        v5 = v1;
        if (v1 != 0) {
            v6 = *(s8 *)(v1 + 73);
            v5 = (u8)v6;
            if (v6 != 0) {
                v1 = v5;
                goto L45_l;
            }
        }
        if (*(s32 *)(a1 + 207) == a2) {
            return 2;
        }
        if (v1 != 0 && ((Bits0_6 *)(v1 + 53))->field == 2) {
            if (a8 != 0) {
                v4 = fn_00600a50(a1, 0, 1, 0, 0);
                if (v4 != 0) {
                    v1 = v4;
                    goto L45_l;
                }
                if (fn_00544590(a2, v4) != 0 && (double)*(s16 *)(*(s32 *)(a2 + 97) + 11) < (double)*(s16 *)(a5 + 128) * 1.25) {
                    goto L45_l;
                }
                v8 = *(s8 *)(v1 + 79) & 240;
                if (v8 != 96 && v8 != 112) {
                    v3 = *(s32 *)(a2 + 97);
                    if (*(s8 *)(v3 + 15) != 20) {
                        goto L18_l;
                    }
                }
                if ((double)*(s16 *)(*(s32 *)(a2 + 97) + 11) * 0.75 < (double)*(s16 *)(a5 + 128) && *(s8 *)(v1 + 61) < -50) {
                    v3 = g_009cf6e8;
                    v1 = v3;
                    if (*(s32 *)(a1 + 475) != v3) {
                        goto L45_l;
                    }
                }
            } else {
                if (fn_00600a50(a1, 0, 1, 0, 0) != 0) {
                    v2 = (s32)((double)((T *)*(s32 *)g_00ae1050)->fn_004d42d0(a1, a5, a2) * 0.8);
                    if (((T *)v1)->fn_00867b50() == 0 && ((T *)g_00b63c98)->fn_005fd210(fn_0053ca90(a1)) != 0) {
                        v7 = ((T *)g_00b63c98)->fn_005fea50(0, fn_0053ca90(a1));
                        v3 = v7 - 1;
                        switch (v7) {
                        case 1:
                            goto L18_l;
                        case 2:
                            v2 = *(s32 *)(a2 + 82);
                            break;
                        default:
                            ;
                        }
                    }
                } else if (a6 <= -1) {
                    if (*(s32 *)(a2 + 97) == 0) {
                        v2 = *(s32 *)(a2 + 82);
                    } else {
                        v2 = ((T *)*(s32 *)g_00ae1050)->fn_004d1600(a1, a5, a2, 0, 1, 1);
                    }
                }
                v1 = v2;
                if (a3 >= v2) {
                    goto L45_l;
                }
                if (fn_00600a50(a1, 0, 1, 0, 0) != 0 && v2 - 0x16e360 < a3 && fn_005444a0(a2, 0) != 0) {
                    return 1;
                }
                if ((double)a3 >= (double)v2 * 0.7142857142857143) {
                    return 1;
                }
            }
        L18_l:;
            ;
            return 2;
        }
        if (a8 != 0) {
            return 2;
        }
        return 0;
    }
L45_l:;
    ;
    return 0;
}

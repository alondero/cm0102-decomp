#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" s32 g_00b74350;
s32 fn_00547790(s32, s32);
s32 fn_005477d0(s32, s32);
s32 fn_00547d30(s32, s32);
s32 fn_00547d60(s32, s32);
void fn_007e4920(s32, s32);
struct T {
    u32 fn_00452da0(s32, s32);
    s32 fn_007c3920(s32, s32);
};

#pragma optimize("p", on)
u32 T::fn_00452da0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    double v4;
    s32 v5;
    double v6;
    double v7;
    double v8;
    s32 v9;
    u8 v10;
    s8 v11;
    s32 v12;
    v4 = 0.6;
    v1 = 0;
    v6 = -1000.0;
    v4 = 0.6;
    v1 = 0;
    v6 = -1000.0;
    if (*(s8 *)(*(s32 *)(self + 28) + *(s32 *)a1 * 106 + 16) != 0 || *(s16 *)(a1 + 128) >= 3000) {
        do {
            if (v1 != 0) {
                goto L28_l;
            }
            v11 = *(s8 *)(*(s32 *)(self + 28) + *(s32 *)a1 * 106 + 16);
            v3 = a1 + 215;
            v5 = 50;
            while (v5 != 0) {
                v2 = *(s32 *)v3;
                if (v2 != 0 && *(s32 *)v2 < *(s32 *)g_00ae2364) {
                    v12 = *(s32 *)(v2 + 97);
                    if (v12 != 0 && *(s32 *)(v2 + 57) == a1) {
                        v9 = ((T *)g_00b74350)->fn_007c3920(v12, 6);
                        if (v9 != 0) {
                            v10 = *(u8 *)v9;
                            if ((s16)v10 >= (s16)(s32)((double)v11 * v4) && v10 != 0) {
                                v7 = (double)*(s16 *)(v9 + 14) / (double)v10 + (double)*(u8 *)(v9 + 2) * 0.025 + (double)*(u8 *)(v9 + 6) * 0.016666666666666666;
                                if (fn_00547790(v2, a1) != 0) {
                                    v8 = v7 + 0.2;
                                } else if (fn_005477d0(v2, a1) != 0) {
                                    v8 = v7 - 2.0;
                                } else {
                                    goto L18_l;
                                }
                                v7 = v8;
                            L18_l:;
                                ;
                                if (fn_00547d60(v2, a1) != 0) {
                                    v7 = v7 + 0.2;
                                } else if (fn_00547d30(v2, a1) != 0) {
                                    v7 = v7 - 1.5;
                                }
                                if (v7 > v6) {
                                    v6 = v7;
                                    v1 = v2;
                                }
                            }
                        }
                    }
                }
                v3 = v3 + 4;
                v5 = v5 - 1;
            }
            v4 = v4 - 0.1;
        } while (v4 > 0.2);
        if (v1 == 0) {
            goto L2_l;
        }
    L28_l:;
        ;
        fn_007e4920(v1, a2 + 881);
        return 1;
    }
L2_l:;
    ;
    return 0;
}

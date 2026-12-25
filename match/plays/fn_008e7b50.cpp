#include "match.h"

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
s32 fn_006e86d0(s32, s32, s32, s32, s32);
extern "C" double fabs(double);
struct T {
    s32 fn_004d0c60(s32, s32, s32, s32, s32);
    s8 fn_005986b0();
    s32 fn_005a0590(s32);
    s32 fn_0068d1b0();
    s32 fn_008e7b50(s32, s32, s32, s32, s32);
};

#pragma optimize("p", on)
s32 T::fn_008e7b50(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    double v1;
    s32 v2;
    s32 v3;
    double v4;
    s16 v5;
    s32 v6;
    s16 v7;
    s8 v8;
    s32 v9;
    double v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s8 v17;
    u32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    v5 = 0;
    v7 = 0;
    v9 = *(s32 *)g_00ae23bc + *(s32 *)(self + 12) * 110;
    v19 = club_unless_5(v9);
    v13 = *(s8 *)(v9 + 24);
    v2 = *(s32 *)(self + 27);
    if (*(s8 *)(self + 17) == 11) {
        v21 = *(s32 *)(v9 + 57);
        v5 = 0;
        v7 = 0;
        if (v21 != 0) {
            v6 = fn_006e86d0(*(s32 *)(v21 + 207), v9, v21, 2, *(s16 *)(*(s32 *)(v9 + 97) + 11));
            v5 = v6;
            v7 = fn_006e86d0(*(s32 *)(*(s32 *)(v9 + 57) + 207), v9, *(s32 *)(v9 + 57), 1, v6 * 50);
        }
    }
    v1 = 1.0;
    v4 = 1.0;
    if (v19 != 0) {
        v1 = 1.0;
        v4 = 1.0;
        if (a4 != 0) {
            v1 = 1.0;
            v4 = 1.0;
            if (*(s8 *)(self + 64) > 0) {
                v18 = ((T *)((T *)g_00ae2a38)->fn_005a0590(v19))->fn_005986b0() + 2;
                v1 = 1.0;
                v4 = 1.0;
                switch ((s32)v18) {
                case 0:
                    v1 = 0.10000000149011612;
                    v4 = 0.5;
                    goto L20_l;
                case 1:
                    v1 = 0.30000001192092896;
                    v4 = 0.75;
                    goto L20_l;
                case 2:
                    v17 = *(s8 *)(self + 64);
                    if (v17 >= 7) {
                        if (v17 < 13) {
                            v1 = 0.699999988079071;
                            v4 = 1.0;
                            goto L20_l;
                        }
                        v1 = 0.4000000059604645;
                        v4 = 1.0;
                        goto L20_l;
                    }
                    break;
                case 3:
                    v1 = 1.0;
                    v4 = 1.0;
                    if (*(s8 *)(self + 64) <= 12) {
                        goto L20_l;
                    }
                    break;
                default:
                    goto L20_l;
                }
                v1 = 0.8999999761581421;
                v4 = 1.0;
            }
        }
    }
L20_l:;
    ;
    if (a1 == 0 && *(s32 *)(v9 + 97) != 0) {
        v15 = *(s32 *)(self + 53);
        if (v15 > 0) {
            v2 = v2 + (s32)((1.0 - (double)*(s8 *)(self + 57) * 0.005) * (double)v15 * v4);
        }
        v14 = *(s32 *)(self + 58);
        if (v14 > 0 && *(s8 *)(v9 + 34) == 0 && v13 < 28) {
            v11 = *(s16 *)(*(s32 *)(v9 + 26) + 142);
            v12 = v7 * 65;
            if (v12 > v11) {
                v10 = (1.0 - fabs((double)(v13 - 24)) * 0.06666666666666667) * ((1.0 - (double)*(s8 *)(self + 62) * 0.005) * ((double)(v12 - v11) * 0.0013333333333333333 + 0.3));
                if (v10 > 0.75) {
                    v10 = 0.75;
                }
                v2 = v2 + (s32)((double)v14 * v10 * v4);
            }
        }
        v8 = *(s8 *)(self + 63);
        if (v8 > 0 && a5 != 0 && (double)v7 * 0.8 > (double)v5) {
            v2 = v2 + (s32)((double)(*(s32 *)(v9 + 82) * v8) * ((double)(v7 - v5) * 0.030303030303030304) * v4 * 0.01);
        }
    }
    v16 = *(s32 *)(self + 4);
    if (v16 != 0 && a2 == 0) {
        *(s32 *)(v16 + 10) = *(s32 *)(v16 + 2);
        v3 = ((T *)*(s32 *)(self + 4))->fn_0068d1b0();
        if (v3 != 0) {
            do {
                if (a3 != 0) {
                    v2 = v2 + ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(*(s32 *)g_00ae23bc + *(s32 *)v3 * 110, 0, 0, -1, 0);
                } else {
                    v2 = v2 + *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)v3 * 110 + 82);
                }
                v3 = ((T *)*(s32 *)(self + 4))->fn_0068d1b0();
            } while (v3 != 0);
        }
    }
    return (s32)((double)v2 * v1);
}

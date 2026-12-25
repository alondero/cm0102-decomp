#include "match.h"

extern "C" s32 g_009cf4dc;
extern "C" s32 g_009cf8d8;
extern "C" u8 g_00ae23bc[];
s32 fn_0053d980(s32, s32, s32);
struct T {
    s32 fn_0068d1b0();
    u32 fn_008e8800(s32, s32, s32, s32);
    s32 fn_008e8c40(s32, s32);
};

u32 T::fn_008e8800(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s8 v6;
    s8 v7;
    s8 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    v3 = 0;
    v2 = *(s8 *)(self + 19);
    v16 = *(s32 *)(a2 + 83);
    v5 = 0;
    if (*(s32 *)v16 == g_009cf4dc) {
        v17 = *(s32 *)(a2 + 87);
        if (v17 == 0 || *(s32 *)v17 != g_009cf8d8) {
            v2 = 0;
        }
    }
    if (*(s32 *)a2 == *(s32 *)(a1 + 8)) {
        v9 = 0;
        if (fn_0053d980(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110, v16, 1) != 0) {
            v5 = 1;
            v9 = 1;
        }
        v4 = v5;
        v6 = v5;
        v3 = v5;
        v15 = *(s32 *)(a1 + 4);
        if (v15 != 0) {
            *(s32 *)(v15 + 10) = *(s32 *)(v15 + 2);
            v14 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
            v3 = v6;
            if (v14 != 0) {
                do {
                    if (fn_0053d980(*(s32 *)g_00ae23bc + *(s32 *)v14 * 110, *(s32 *)(a2 + 83), 1) != 0) {
                        goto L35_l;
                    }
                    v14 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
                } while (v14 != 0);
                v3 = v4;
            }
        }
    } else {
        v13 = *(s32 *)(a1 + 4);
        if (v13 != 0) {
            *(s32 *)(v13 + 10) = *(s32 *)(v13 + 2);
            v12 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
            if (v12 != 0) {
                do {
                    if (fn_0053d980(*(s32 *)g_00ae23bc + *(s32 *)v12 * 110, *(s32 *)(a2 + 83), 1) != 0) {
                        v3 = v3 + 1;
                    }
                    v12 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
                } while (v12 != 0);
                if (v3 != 0) {
                    v9 = v3;
                    if (fn_0053d980(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110, *(s32 *)(a2 + 83), 1) != 0) {
                        v3 = v3 - 1;
                        v9 = v3;
                    }
                } else {
                    goto L35_l;
                }
            } else {
                goto L35_l;
            }
        } else {
            goto L35_l;
        }
    }
    if (v9 > 0) {
        v8 = -v9;
        v7 = 0;
        v11 = a2 + 215;
        while (1) {
            v10 = *(s32 *)v11;
            if (v10 != 0 && fn_0053d980(v10, *(s32 *)(a2 + 83), 1) != 0) {
                v3 = v3 + 1;
            } else {
                v8 = v8 + 1;
            }
            if (v3 <= v2) {
                if (v8 <= -v2 + 50) {
                    v11 = v11 + 4;
                    v7 = v7 + 1;
                    if (v7 >= 50) {
                        break;
                    }
                } else {
                    break;
                }
            } else {
                goto L31_l;
            }
        }
        if (v3 <= v2) {
            goto L35_l;
        }
    L31_l:;
        ;
        if (a4 != 0) {
            *(s16 *)a4 = 20;
        }
        return 0;
    }
L35_l:;
    ;
    if (*(s32 *)a2 == *(s32 *)(a1 + 8)) {
        for (v1 = 0; v1 < *(s8 *)(self + 8); v1 = v1 + 1) {
            if (((T *)self)->fn_008e8c40(a3, *(s32 *)(self + 4) + v1 * 12) != 0) {
                goto L45_l;
            }
        }
        if (*(s8 *)(self + 8) != 0) {
            if (a4 != 0) {
                *(s16 *)a4 = 9;
            }
            return 0;
        }
    }
L45_l:;
    ;
    return 1;
}

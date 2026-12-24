#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
s32 fn_0053d980(s32, s32, s32);
struct T {
    s32 fn_00666e20(s32, s32, s32, s32);
    s32 fn_0068d1b0();
    s32 fn_008e8800(s32, s32, s32, s32);
    s32 fn_008e8e50(s32, s32);
};

s32 T::fn_00666e20(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 local_4;
    s8 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    v8 = *(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110;
    v5 = club_of(v8);
    v3 = 0;
    v12 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581;
    v14 = *(s32 *)(a1 + 4);
    if (v14 != 0) {
        *(s32 *)(v14 + 10) = *(s32 *)(v14 + 2);
        v13 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
        if (v13 != 0) {
            do {
                if (fn_0053d980(*(s32 *)g_00ae23bc + *(s32 *)v13 * 110, *(s32 *)(self + 10), 1) != 0) {
                    v3 = v3 + 1;
                }
                v13 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
            } while (v13 != 0);
        }
    } else {
    }
    if (a2 == v12) {
        if (((T *)self)->fn_008e8e50(a3, (u32)&local_4) != 0) {
            if (fn_0053d980(v8, *(s32 *)(self + 10), 1) != 0) {
                v10 = 1 - v3;
                if (v10 > 0) {
                    v9 = 0;
                    while (v9 < 50) {
                        v11 = *(s32 *)(v12 + v9 * 4 + 215);
                        if (v11 != 0 && *(s32 *)v11 < *(s32 *)g_00ae2364) {
                            if (fn_0053d980(v11, *(s32 *)(self + 10), 1) != 0) {
                                v10 = v10 + 1;
                                if (v10 > 5) {
                                    goto L32_l;
                                }
                            }
                        }
                        v9 = v9 + 1;
                    }
                }
            }
        } else {
            goto L35_l;
        }
    } else if (*(s32 *)(a1 + 4) != 0) {
        if (((T *)self)->fn_008e8e50(a3, (u32)&local_4) != 0) {
            v2 = (fn_0053d980(v8, *(s32 *)(self + 10), 1) != 0 ? 0 : -1) + v3;
            if (v2 > 0) {
                v1 = 0;
                while (v1 < 50) {
                    v4 = *(s32 *)(v5 + v1 * 4 + 215);
                    if (v4 != 0 && *(s32 *)v4 < *(s32 *)g_00ae2364) {
                        if (fn_0053d980(v4, *(s32 *)(self + 10), 1) != 0) {
                            v2 = v2 + 1;
                            if (v2 > 5) {
                                goto L32_l;
                            }
                        }
                    }
                    v1 = v1 + 1;
                }
            }
        } else {
            goto L35_l;
        }
    } else {
        return ((T *)self)->fn_008e8800(a1, a2, a3, a4);
    }
    return ((T *)self)->fn_008e8800(a1, a2, a3, a4);
L32_l:;
    ;
    if (a4 != 0) {
        *(s16 *)a4 = 17;
    }
    return 0;
L35_l:;
    ;
    if (a4 != 0) {
        *(s16 *)a4 = 9;
    }
    return 0;
}

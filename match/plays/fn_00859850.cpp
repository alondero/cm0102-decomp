#include "match.h"

extern "C" s32 g_009cf624;
extern "C" s32 g_009cf628;
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
s32 fn_0053d740(s32, s32);
s32 fn_0053d980(s32, s32, s32);
struct T {
    s32 fn_0068d1b0();
    s32 fn_00859850(s32, s32, s32, s32);
    s32 fn_008e8800(s32, s32, s32, s32);
    s32 fn_008e8e50(s32, s32);
};

s32 T::fn_00859850(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 local_4;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    v6 = *(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110;
    v7 = club_of(v6);
    v5 = 0;
    v12 = *(s32 *)(a1 + 4);
    v3 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581;
    v5 = 0;
    if (v12 != 0) {
        *(s32 *)(v12 + 10) = *(s32 *)(v12 + 2);
        v11 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
        if (v11 != 0) {
            do {
                if (fn_0053d980(*(s32 *)g_00ae23bc + *(s32 *)v11 * 110, *(s32 *)(a2 + 83), 1) != 0 && fn_0053d740(*(s32 *)g_00ae23bc + *(s32 *)v11 * 110, 0) == 0) {
                    v5 = v5 + 1;
                }
                v11 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
            } while (v11 != 0);
        }
    }
    if (a2 == v3) {
        if (((T *)self)->fn_008e8e50(a3, (u32)&local_4) != 0) {
            if (fn_0053d980(v6, *(s32 *)(a2 + 83), 1) != 0 && fn_0053d740(v6, 0) == 0) {
                v10 = *(s32 *)(v3 + 87);
                if (v10 != 0) {
                    v9 = *(s32 *)v10;
                    if (v9 != g_009cf624 && v9 != g_009cf628) {
                        if (a4 != 0) {
                            *(s16 *)a4 = 21;
                            return 0;
                        }
                        goto L36_l;
                    }
                }
            }
            return ((T *)self)->fn_008e8800(a1, a2, a3, a4);
        }
    } else if (*(s32 *)(a1 + 4) != 0) {
        if (((T *)self)->fn_008e8e50(a3, (u32)&local_4) != 0) {
            if (fn_0053d980(v6, *(s32 *)(v7 + 83), 1) != 0 && fn_0053d740(v6, 0) == 0) {
                v5 = v5 - 1;
            }
            if (v5 > 0) {
                v2 = *(s32 *)(v3 + 87);
                if (v2 != 0) {
                    v1 = *(s32 *)v2;
                    if (v1 != g_009cf624 && v1 != g_009cf628) {
                        if (a4 != 0) {
                            *(s16 *)a4 = 21;
                        }
                        return 0;
                    }
                }
            }
            return ((T *)self)->fn_008e8800(a1, a2, a3, a4);
        }
    } else {
        return ((T *)self)->fn_008e8800(a1, a2, a3, a4);
    }
    if (a4 != 0) {
        *(s16 *)a4 = 9;
    }
L36_l:;
    ;
    return 0;
}

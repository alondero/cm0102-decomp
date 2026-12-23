#include "match.h"

extern "C" u8 g_009cfa10[];
extern "C" u8 g_00ae2368[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b5ded8[];
struct T {
    void fn_005ef330(s32, s32, s32);
    s32 fn_0086d6e0(s32);
};

s32 T::fn_0086d6e0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    v3 = *(s32 *)(a1 + 4);
    if (v3 != 0) {
        v3 = *(s32 *)v3;
        if (v3 == *(s32 *)g_009cfa10) {
            goto L3_l;
        }
    }
    if (*(s32 *)a1 == 0) {
        return v3;
    }
L3_l:;
    ;
    v7 = *(s32 *)a1;
    if (v7 != 0) {
        v6 = *(s32 *)v7;
    } else {
        v6 = -1;
    }
    v2 = *(s32 *)(self + 8);
    v4 = 0;
    if (*(s32 *)g_00ae2368 + 16 > 0) {
        v5 = v2 + 186;
        v9 = a1;
        do {
            v10 = v5 + 12;
            if (*(s32 *)(v5 + 8) == v6) {
                if (*(s32 *)v10 == v6) {
                    v12 = *(s32 *)(v5 + 4);
                    v13 = *(s32 *)v5;
                    *(s32 *)(v5 + 12) = -1;
                    *(s32 *)v5 = v13 + v12;
                    *(s32 *)(v5 + 4) = 0;
                }
                v11 = *(s32 *)v9;
                if (v11 != 0 && *(s8 *)(v11 + 284) != 0) {
                    ((T *)*(s32 *)g_00b5ded8)->fn_005ef330(*(s32 *)g_00ae23bc + *(s32 *)(v5 - 52) * 110, v6, *(s32 *)v5);
                    v9 = a1;
                }
                *(s32 *)v5 = 0;
                *(s32 *)(v5 + 8) = -1;
            } else {
                if (*(s32 *)v10 == v6) {
                    v8 = *(s32 *)v9;
                    if (v8 != 0 && *(s8 *)(v8 + 284) != 0) {
                        ((T *)*(s32 *)g_00b5ded8)->fn_005ef330(*(s32 *)g_00ae23bc + *(s32 *)(v5 - 52) * 110, v6, *(s32 *)(v5 + 4));
                        v9 = a1;
                    }
                    *(s32 *)(v5 + 4) = 0;
                    *(s32 *)(v5 + 12) = -1;
                }
            }
            v4 = v4 + 1;
            v1 = *(s32 *)g_00ae2368 + 16;
            v5 = v5 + 210;
        } while (v4 < v1);
        return v1;
    }
    return v2;
}

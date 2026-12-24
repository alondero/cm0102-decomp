#include "match.h"

extern "C" u8 g_009cf7e8[];
extern "C" u8 g_009cf7f8[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00dd7f00[];
struct T {
    s32 fn_00594810(s32, s8, s8, s32, s32, s32);
    s32 fn_0068ab70(s32, s32);
    void fn_00868c50(s32, s32);
    void fn_00869480(s32, s32, s8);
    void fn_0086a1c0(s32, s32);
    void fn_0086bdd0(s32, s32, s16, u16, s8);
};

s32 T::fn_00594810(s32 a1, s8 a2, s8 a3, s32 a4, s32 a5, s32 a6)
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
    v2 = *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf7e8 * 4);
    if (a3 < 1) {
        if (a2 == 6) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 1112, 130, 40);
        } else {
            return -1;
        }
    } else if (a3 == 1) {
        if (a2 == 1) {
            ((T *)*(s32 *)g_00dd7f00)->fn_00868c50(a1, *(s32 *)(self + 4));
            v9 = ((T *)self)->fn_0068ab70(a1, 0);
            if (v9 == 0) {
                v9 = ((T *)*(s32 *)*(s32 *)(self + 12))->fn_0068ab70(a1, v9);
                if (v9 == 0) {
                    goto L3_l;
                }
            }
            *(s8 *)(v9 + 55) = 5;
            return 0;
        }
    } else if (a3 == 2) {
        if (a2 == 2) {
            v8 = ((T *)self)->fn_0068ab70(a1, 0);
            if (v8 == 0) {
                v8 = ((T *)*(s32 *)*(s32 *)(self + 12))->fn_0068ab70(a1, v8);
                if (v8 == 0) {
                    goto L15_l;
                }
            }
            *(s8 *)(v8 + 55) = 3;
        L15_l:;
            ;
            ((T *)*(s32 *)g_00dd7f00)->fn_0086a1c0(a1, *(s32 *)(self + 4));
            return 0;
        }
    } else if (a3 == 3) {
        if (*(s32 *)*(s32 *)(a1 + 87) == *(s32 *)g_009cf7e8) {
            v6 = *(s16 *)(v2 + 62);
            v4 = 0;
            if (v6 > 0) {
                v5 = *(s32 *)(v2 + 177);
                v7 = v5;
                while (1) {
                    if (*(s32 *)v7 != a1) {
                        v4 = v4 + 1;
                        v7 = v7 + 59;
                        if (v4 >= v6) {
                            break;
                        }
                    } else {
                        if (a2 == 1) {
                            *(s8 *)(v5 + v4 * 59 + 55) = -2;
                            return *(s32 *)g_009cf7e8;
                        }
                        ((T *)*(s32 *)g_00dd7f00)->fn_0086a1c0(a1, *(s32 *)g_009cf7e8 * 107 + *(s32 *)g_00ae23d0);
                        *(s8 *)(v4 * 59 + *(s32 *)(v2 + 177) + 55) = 3;
                        return *(s32 *)g_009cf7e8;
                    }
                }
                return 0;
            }
        } else {
            v1 = ((T *)self)->fn_0068ab70(a1, 0);
            if (v1 == 0) {
                v1 = ((T *)*(s32 *)*(s32 *)(self + 12))->fn_0068ab70(a1, v1);
                if (v1 == 0) {
                    goto L3_l;
                }
            }
            if (a2 == 1) {
                ((T *)*(s32 *)g_00dd7f00)->fn_00869480(a1, *(s32 *)(self + 4), 50);
                *(s8 *)(v1 + 55) = 0;
                return *(s32 *)g_009cf7f8;
            }
            *(s8 *)(v1 + 55) = -2;
            return *(s32 *)g_009cf7f8;
        }
    }
L3_l:;
    ;
    return 0;
}

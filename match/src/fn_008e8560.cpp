#include "match.h"

extern "C" u8 g_009cf488[];
extern "C" u8 g_009cf4dc[];
extern "C" u8 g_009cf624[];
extern "C" u8 g_009cf628[];
extern "C" u8 g_009cf8d8[];
extern "C" u8 g_009cfa10[];
extern "C" u8 g_00ae2364[];
s32 fn_0053d740(s32, s32);
s32 fn_0053d980(s32, s32, s32);
struct T {
    u32 fn_008e8560(s32, s32, u32, s32, s32);
    s32 fn_008e8c40(s32, s32);
};

u32 T::fn_008e8560(s32 a1, s32 a2, u32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s8 v7;
    s8 v8;
    s8 v9;
    s8 v10;
    s32 v11;
    v8 = 0;
    v7 = *(s8 *)(self + 19);
    v2 = *(u8 *)(self + 20);
    v10 = 0;
    v5 = 0;
    v3 = 0;
    if (*(s32 *)*(s32 *)(a1 + 83) == *(s32 *)g_009cf4dc && (*(s32 *)(a1 + 87) == 0 || *(s32 *)*(s32 *)(a1 + 87) != *(s32 *)g_009cf8d8)) {
        v7 = 0;
    } else if (*(s32 *)*(s32 *)(a1 + 83) == *(s32 *)g_009cf488) {
        if (*(s32 *)(a1 + 87) != 0 && *(s32 *)*(s32 *)(a1 + 87) == *(s32 *)g_009cf624) {
            v2 = 4;
            goto L11_l;
        }
        if (*(s32 *)(a1 + 87) != 0) {
            v2 = 3;
            if (*(s32 *)*(s32 *)(a1 + 87) == *(s32 *)g_009cf628) {
                goto L11_l;
            }
        }
        v2 = 0;
    }
L11_l:;
    ;
    if (a2 != 0 && fn_0053d980(a2, *(s32 *)(a1 + 83), 1) != 0 && v7 != -1) {
        v9 = 0;
        v11 = a1 + 215;
        while (v9 < 50) {
            if (*(s32 *)v11 != 0 && *(s32 *)*(s32 *)v11 < *(s32 *)g_00ae2364 && fn_0053d980(*(s32 *)v11, *(s32 *)(a1 + 83), 1) != 0) {
                v8 = v8 + 1;
            } else {
                v10 = v10 + 1;
            }
            if (v8 == v7) {
                goto L24_l;
            }
            if (v10 > -v7 + 50) {
                break;
            }
            v9 = v9 + 1;
            v11 = v11 + 4;
        }
        if (v8 != v7) {
            goto L27_l;
        }
    L24_l:;
        ;
        if (a5 != 0) {
            *(s16 *)a5 = 20;
            return 0;
        }
        goto L56_l;
    }
L27_l:;
    ;
    if (*(s32 *)(self + 10) != 0 && *(s32 *)(*(s32 *)(self + 10) + 113) != 0 && *(s32 *)*(s32 *)(*(s32 *)(self + 10) + 113) == *(s32 *)g_009cfa10 && a2 != 0 && fn_0053d980(a2, *(s32 *)(a1 + 83), 1) != 0 && fn_0053d740(a2, *(s32 *)(a1 + 83)) == 0 && v2 != -1) {
        v4 = 0;
        v6 = a1 + 215;
        while (v4 < 50) {
            if (*(s32 *)v6 != 0 && *(s32 *)*(s32 *)v6 < *(s32 *)g_00ae2364 && fn_0053d980(*(s32 *)v6, *(s32 *)(a1 + 83), 1) != 0 && fn_0053d740(*(s32 *)v6, 0) == 0) {
                v3 = v3 + 1;
            } else {
                v5 = v5 + 1;
            }
            if (v3 == v2) {
                goto L45_l;
            }
            if (v5 > -v2 + 50) {
                break;
            }
            v4 = v4 + 1;
            v6 = v6 + 4;
        }
        if (v3 != v2) {
            goto L47_l;
        }
    L45_l:;
        ;
        if (a5 != 0) {
            *(s16 *)a5 = 21;
            return 0;
        }
        goto L56_l;
    }
L47_l:;
    ;
    for (v1 = 0; v1 < *(s8 *)(self + 8); v1 = v1 + 1) {
        if (((T *)self)->fn_008e8c40(a4, *(s32 *)(self + 4) + v1 * 12) != 0) {
            goto L53_l;
        }
    }
    if (*(s8 *)(self + 8) == 0) {
    L53_l:;
        ;
        return 1;
    L56_l:;
        ;
        return 0;
    }
    if (a5 != 0) {
        *(s16 *)a5 = 9;
        goto L56_l;
    }
    goto L56_l;
}

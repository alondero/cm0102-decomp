#include "match.h"

extern "C" s32 g_009cf570;
extern "C" s32 g_009cf574;

s32 fn_00640590(s32 a1, s32 a2)
{
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s8 v8;
    s32 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s8 v15;
    s8 v16;
    s32 v17;
    s8 v18;
    v13 = *(s32 *)a1;
    v6 = g_009cf574;
    v4 = *(s32 *)a2;
    v12 = *(s32 *)(v13 + 91);
    if (v12 != 0) {
        v17 = *(s32 *)v12;
        if (v17 == v6) {
            v18 = *(s8 *)(v13 + 95);
            if (v18 >= 3 && v18 <= 6) {
                goto L6_l;
            }
        }
        if (v17 != g_009cf570 || *(s32 *)*(s32 *)(v13 + 87) != v6) {
            goto L7_l;
        }
    L6_l:;
        ;
        v1 = 4;
        goto L21_l;
    }
L7_l:;
    ;
    if (v12 != 0) {
        if (*(s32 *)v12 == v6) {
            v16 = *(s8 *)(v13 + 95);
            if (v16 >= 7 && v16 <= 14) {
                v1 = 3;
                goto L21_l;
            }
        }
        if (v12 != 0) {
            v11 = *(s32 *)v12;
            if (v11 == v6) {
                v15 = *(s8 *)(v13 + 95);
                if (v15 >= 15 && v15 <= 18) {
                    goto L19_l;
                }
            }
            v14 = *(s32 *)(v13 + 87);
            if (*(s32 *)v14 != v6 || v12 == v14 || v11 == g_009cf570) {
                goto L20_l;
            }
        L19_l:;
            ;
            v1 = 2;
            goto L21_l;
        }
    }
L20_l:;
    ;
    v1 = 1;
L21_l:;
    ;
    v3 = *(s32 *)(v4 + 91);
    if (v3 != 0) {
        v9 = *(s32 *)v3;
        if (v9 == v6) {
            v10 = *(s8 *)(v4 + 95);
            if (v10 >= 3 && v10 <= 6) {
                goto L27_l;
            }
        }
        if (v9 != g_009cf570 || *(s32 *)*(s32 *)(v4 + 87) != v6) {
            if (v3 != 0) {
                if (*(s32 *)v3 == v6) {
                    v8 = *(s8 *)(v4 + 95);
                    if (v8 >= 7 && v8 <= 14) {
                        return v1 - 3;
                    }
                }
                if (v3 != 0) {
                    v2 = *(s32 *)v3;
                    if (v2 == v6) {
                        v7 = *(s8 *)(v4 + 95);
                        if (v7 >= 15 && v7 <= 18) {
                            goto L40_l;
                        }
                    }
                    v5 = *(s32 *)(v4 + 87);
                    if (*(s32 *)v5 != v6 || v3 == v5 || v2 == g_009cf570) {
                        goto L41_l;
                    }
                L40_l:;
                    ;
                    return v1 - 2;
                }
                goto L41_l;
            }
            goto L41_l;
        }
    L27_l:;
        ;
        return v1 - 4;
    }
L41_l:;
    ;
    return v1 - 1;
}

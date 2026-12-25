#include "match.h"

extern "C" s32 g_00de2f8c;
extern "C" s32 g_00de2f90;
extern "C" s32 g_00de2ff8;
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 fn_009488e0(s32);
extern "C" void fn_0094ab50(s32, s32, s32);
extern "C" void fn_0094c3a0(s32, s32);
extern "C" s32 fn_0094e979();

extern "C" u32 fn_00951552(s32 a1, s32 a2, s32 a3, s32 a4)
{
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
    s32 v14;
    s8 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    v20 = 2;
    v22 = a1;
    while (1) {
        v21 = *(s32 *)v22;
        if (v21 != 0) {
            v22 = v22 + 4;
            v20 = v20 + fn_009488e0(v21) + 1;
        } else {
            break;
        }
    }
    v19 = fn_00944e46(v20);
    *(s32 *)a3 = v19;
    if (v19 == 0) {
        *(s32 *)a4 = 0;
    } else {
        v12 = 2;
        v18 = a2;
        if (a2 != 0) {
            while (1) {
                v17 = *(s32 *)v18;
                if (v17 != 0) {
                    v18 = v18 + 4;
                    v12 = v12 + fn_009488e0(v17) + 1;
                } else {
                    break;
                }
            }
            v14 = g_00de2ff8;
            if (v14 == 0) {
                v14 = fn_0094e979();
                g_00de2ff8 = v14;
                if (v14 == 0) {
                    goto L26_l;
                }
            }
            v2 = 0;
            v2 = 0;
            if (*(s8 *)v14 != 0) {
                v15 = *(s8 *)v14;
                v16 = v14;
                do {
                    if (v15 == 61) {
                        break;
                    }
                    v2 = v2 + fn_009488e0(v16) + 1;
                    v14 = g_00de2ff8;
                    v15 = *(s8 *)(v14 + v2);
                    v16 = v14 + v2;
                } while (v15 != 0);
            }
            v13 = v14 + v2;
            v3 = v2;
            while (1) {
                if (*(s8 *)v13 == 61 && *(s8 *)(v13 + 1) != 0 && *(s8 *)(v13 + 2) == 58 && *(s8 *)(v13 + 3) == 61) {
                    v3 = v3 + fn_009488e0(v13 + 4) + 5;
                    v13 = g_00de2ff8 + v3;
                } else {
                    break;
                }
            }
            v11 = fn_00944e46(v3 + v12 - v2);
            *(s32 *)a4 = v11;
            if (v11 == 0) {
                fn_009452ca(*(s32 *)a3);
                *(s32 *)a3 = 0;
                goto L25_l;
            }
        } else {
            *(s32 *)a4 = 0;
            v2 = a4;
            v3 = a4;
        }
        v10 = *(s32 *)a1;
        v7 = *(s32 *)a3;
        if (v10 != 0) {
            fn_0094c3a0(v7, v10);
            v8 = a1 + 4;
            v6 = v7 + fn_009488e0(*(s32 *)a1) + 1;
            goto L28_l;
        }
    L10_l:;
        ;
        v6 = v7 + 1;
        v8 = a1;
    L28_l:;
        ;
        v9 = *(s32 *)v8;
        if (v9 != 0) {
            fn_0094c3a0(v6, v9);
            a1 = v8 + 4;
            v7 = v6 + fn_009488e0(*(s32 *)v8);
            *(s8 *)v7 = 32;
            goto L10_l;
        }
        *(s8 *)(v6 - 1) = 0;
        *(s8 *)v6 = 0;
        v1 = *(s32 *)a4;
        if (a2 != 0) {
            fn_0094ab50(v1, g_00de2ff8 + v2, v3 - v2);
            v1 = v1 + v3 - v2;
            while (1) {
                v5 = *(s32 *)a2;
                if (v5 != 0) {
                    fn_0094c3a0(v1, v5);
                    v4 = a2 + 4;
                    v1 = v1 + fn_009488e0(*(s32 *)a2) + 1;
                    a2 = v4;
                } else {
                    break;
                }
            }
        }
        if (v1 != 0) {
            if (v1 == *(s32 *)a4) {
                *(s8 *)v1 = 0;
                v1 = v1 + 1;
            }
            *(s8 *)v1 = 0;
        }
        fn_009452ca(g_00de2ff8);
        g_00de2ff8 = 0;
        return 0;
    }
L25_l:;
    ;
    g_00de2f8c = 12;
    g_00de2f90 = 8;
L26_l:;
    ;
    return -1;
}

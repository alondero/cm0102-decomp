#include "match.h"

extern "C" __declspec(dllimport) void __stdcall SetEnvironmentVariableA(s32, s32);
extern "C" s32 g_00de2fb4;
extern "C" s32 g_00de2fb8;
extern "C" s32 g_00de2fbc;
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" s32 fn_009488e0(s32);
extern "C" void fn_0094c3a0(s32, s32);
extern "C" s32 fn_0094df1d();
extern "C" s32 fn_00951300(s32, s32);
extern "C" s32 fn_00951b85(s32, s32);
extern "C" s32 fn_00951bdd(s32);

extern "C" u32 fn_009519fe(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    if (a1 != 0) {
        v3 = fn_00951300(a1, 61);
        if (v3 != 0 && a1 != v3) {
            v13 = g_00de2fb4;
            v4 = *(s8 *)(v3 + 1);
            if (v13 == g_00de2fb8) {
                v13 = fn_00951bdd(v13);
                g_00de2fb4 = v13;
            }
            if (v13 == 0) {
                if (a2 != 0 && g_00de2fbc != 0) {
                    if (fn_0094df1d() != 0) {
                        goto L9_l;
                    }
                } else if (v4 != 0) {
                    v11 = fn_00944e46(4);
                    g_00de2fb4 = v11;
                    if (v11 == 0) {
                        goto L9_l;
                    }
                    *(s32 *)v11 = 0;
                    if (g_00de2fbc == 0) {
                        v10 = fn_00944e46(4);
                        g_00de2fbc = v10;
                        if (v10 == 0) {
                            goto L9_l;
                        }
                        *(s32 *)v10 = 0;
                    }
                } else {
                    goto L34_l;
                }
            }
            v8 = g_00de2fb4;
            v7 = fn_00951b85(a1, v3 - a1);
            if (v7 >= 0 && *(s32 *)v8 != 0) {
                if (v4 == 0) {
                    v9 = v8 + v7 * 4;
                    fn_009452ca(*(s32 *)(v8 + v7 * 4));
                    while (1) {
                        if (*(s32 *)v9 != 0) {
                            v7 = v7 + 1;
                            *(s32 *)v9 = *(s32 *)(v9 + 4);
                            v9 = v9 + 4;
                        } else {
                            break;
                        }
                    }
                    v6 = fn_00945667(v8, v7 * 4);
                    if (v6 != 0) {
                    } else {
                        goto L31_l;
                    }
                } else {
                    *(s32 *)(v8 + v7 * 4) = a1;
                    goto L31_l;
                }
            } else if (v4 != 0) {
                if (v7 < 0) {
                    v7 = -v7;
                }
                v6 = fn_00945667(v8, v7 * 4 + 8);
                if (v6 == 0) {
                    goto L9_l;
                }
                *(s32 *)(v6 + v7 * 4) = a1;
                *(s32 *)(v6 + v7 * 4 + 4) = 0;
            } else {
                goto L34_l;
            }
            g_00de2fb4 = v6;
        L31_l:;
            ;
            if (a2 != 0) {
                v5 = fn_009488e0(a1) + 1;
                v1 = fn_00944e46(v5 + 1);
                if (v1 != 0) {
                    fn_0094c3a0(v1, a1);
                    v2 = v1 + v3 - a1;
                    *(s8 *)v2 = 0;
                    SetEnvironmentVariableA(v1, ~(v4 == 0 ? -1 : 0) & v2 + 1);
                    fn_009452ca(v1);
                }
            }
        L34_l:;
            ;
            v12 = 0;
            goto L10_l;
        }
    }
L9_l:;
    ;
    v12 = -1;
L10_l:;
    ;
    return v12;
}

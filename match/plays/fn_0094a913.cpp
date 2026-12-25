#include "match.h"

extern "C" s8 g_00ad91e0;
extern "C" s32 g_00de3024;
extern "C" s8 g_00de3028;
extern "C" s32 g_00de302c;
extern "C" void fn_0094a640(s32, s32, s32);
extern "C" void fn_0094ab27(s32, s32);
extern "C" void fn_0094facd(s32, s32, s32);
extern "C" s32 fn_0094fb44(double);

#pragma optimize("p", on)
extern "C" s32 fn_0094a913(s32 a1, s32 a2, s32 a3)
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
    if (g_00de3028 != 0) {
        v9 = g_00de302c;
        v3 = g_00de3024;
        if (v9 == a3) {
            v8 = (*(s32 *)v3 == 45) + v9 + a2;
            *(s8 *)v8 = 48;
            *(s8 *)(v8 + 1) = 0;
        }
    } else {
        v3 = fn_0094fb44(*(double *)a1);
        fn_0094facd((*(s32 *)v3 == 45) + a2, *(s32 *)(v3 + 4) + a3, v3);
    }
    v7 = a2;
    if (*(s32 *)v3 == 45) {
        *(s8 *)a2 = 45;
        v7 = a2 + 1;
    }
    v6 = *(s32 *)(v3 + 4);
    if (v6 <= 0) {
        fn_0094ab27(v7, 1);
        *(s8 *)v7 = 48;
        v5 = v7 + 1;
    } else {
        v5 = v7 + v6;
    }
    if (a3 > 0) {
        fn_0094ab27(v5, 1);
        *(s8 *)v5 = g_00ad91e0;
        v2 = *(s32 *)(v3 + 4);
        v4 = v5 + 1;
        if (v2 < 0) {
            if (g_00de3028 != 0) {
                v1 = -v2;
            } else {
                v1 = -v2;
                if (a3 < v1) {
                    goto L15_l;
                }
            }
            a3 = v1;
        L15_l:;
            ;
            fn_0094ab27(v4, a3);
            fn_0094a640(v4, 48, a3);
        }
    }
    return a2;
}

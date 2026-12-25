#include "match.h"

extern "C" u8 g_00de4521[];
extern "C" s32 fn_00948851(s32, s32, s32);
extern "C" u32 fn_009488e0(s32);

extern "C" s32 fn_00944cff(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    u8 v8;
    v5 = 0;
    if (fn_009488e0(a1) >= 1 && *(s8 *)(a1 + 1) == 58) {
        if (a2 != 0) {
            fn_00948851(a2, a1, 2);
            *(s8 *)(a2 + 2) = 0;
        }
        a1 = a1 + 1;
        a1 = a1 + 1;
    } else if (a2 != 0) {
        *(s8 *)a2 = 0;
    }
    v3 = 0;
    if (*(s8 *)a1 != 0) {
        v1 = a1;
        do {
            v8 = *(u8 *)v1;
            if ((s8)(*(s8 *)((u32)g_00de4521 + v8) & 4) != 0) {
                v1 = v1 + 1;
            } else if (v8 != 47 && v8 != 92) {
                if (v8 == 46) {
                    v5 = v1;
                }
            } else {
                v3 = v1 + 1;
            }
            v1 = v1 + 1;
        } while (*(s8 *)v1 != 0);
        if (v3 != 0) {
            if (a3 != 0) {
                v7 = v3 - a1;
                if (v7 >= 255) {
                    v7 = 255;
                }
                fn_00948851(a3, a1, v7);
                *(s8 *)(v7 + a3) = 0;
            }
            goto L24_l;
        }
    } else {
        v1 = a1;
    }
    v3 = a1;
    if (a3 != 0) {
        *(s8 *)a3 = 0;
        v3 = a1;
    }
L24_l:;
    ;
    if (v5 != 0 && v5 >= v3) {
        if (a4 != 0) {
            v6 = v5 - v3;
            if (v6 >= 255) {
                v6 = 255;
            }
            fn_00948851(a4, v3, v6);
            *(s8 *)(v6 + a4) = 0;
        }
        if (a5 != 0) {
            v4 = v1 - v5;
            if (v4 < 255) {
            } else {
                v4 = 255;
            }
            v1 = fn_00948851(a5, v5, v4);
            *(s8 *)(v4 + a5) = 0;
        }
    } else {
        if (a4 != 0) {
            v2 = v1 - v3;
            if (v2 < 255) {
            } else {
                v2 = 255;
            }
            fn_00948851(a4, v3, v2);
            *(s8 *)(v2 + a4) = 0;
        }
        v1 = a5;
        if (a5 != 0) {
            *(s8 *)a5 = 0;
            v1 = a5;
        }
    }
    return v1;
}

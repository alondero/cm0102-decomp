#include "match.h"

extern "C" u8 g_00ad9558[];
extern "C" s32 g_00ad95c8;
extern "C" s32 g_00ad95cc;
extern "C" s32 g_00ad95d4;
extern "C" s32 g_00de3148;
extern "C" u8 g_00de32a4[];
extern "C" u8 g_00de32a8[];
extern "C" u8 g_00de32ac[];
extern "C" u8 g_00de32b0[];
extern "C" __declspec(noreturn) void fn_00945945(s32);
extern "C" s32 fn_00951f42(s32);

extern "C" u32 fn_00951e15(s32 a1)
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
    v11 = a1 - 1;
    switch (v11) {
    default:
        v10 = v11 - 2;
        switch (v10) {
        default:
            return -1;
        case 19:
            v3 = *(s32 *)g_00de32ac;
            v5 = (u32)g_00de32ac;
            break;
        case 18:
            v3 = *(s32 *)g_00de32a8;
            v5 = (u32)g_00de32a8;
            break;
        case 12:
            v3 = *(s32 *)g_00de32b0;
            v5 = (u32)g_00de32b0;
            break;
        case 1:
        case 5:
        case 8:
            v4 = fn_00951f42(a1);
            v3 = *(s32 *)(v4 + 8);
            v5 = v4 + 8;
            break;
        }
        break;
    case 1:
        v3 = *(s32 *)g_00de32a4;
        v5 = (u32)g_00de32a4;
        break;
    }
    if (v3 == 1) {
        return 0;
    }
    if (v3 == 0) {
        fn_00945945(3);
    }
    if (a1 != 8 && a1 != 11 && a1 != 4) {
        v2 = a1;
        v1 = a1;
    } else {
        v2 = g_00de3148;
        g_00de3148 = 0;
        v1 = a1;
        if (a1 == 8) {
            v1 = g_00ad95d4;
            g_00ad95d4 = 140;
        } else {
            goto L28_l;
        }
    }
    if (a1 == 8) {
        v7 = g_00ad95c8;
        v8 = g_00ad95cc + v7;
        if (v7 < v8) {
            v6 = v8 - v7;
            v9 = (u32)g_00ad9558 + v7 * 12;
            do {
                *(s32 *)v9 = 0;
                v9 = v9 + 12;
                v6 = v6 - 1;
            } while (v6 != 0);
            goto L29_l;
        }
        goto L29_l;
    }
L28_l:;
    ;
    *(s32 *)v5 = 0;
    if (a1 != 8) {
        ((void (*)(s32))v3)(a1);
        if (a1 != 11 && a1 != 4) {
            goto L34_l;
        }
        goto L32_l;
    }
L29_l:;
    ;
    ((void (*)(s32, s32))v3)(8, g_00ad95d4);
L32_l:;
    ;
    g_00de3148 = v2;
    if (a1 == 8) {
        g_00ad95d4 = v1;
    }
L34_l:;
    ;
    return 0;
}

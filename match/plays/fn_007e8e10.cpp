#include "match.h"

extern "C" u8 g_00ae2c90[];
struct T {
    void fn_00417c10(s32, s32);
    u32 fn_007e8e10(s32, s32, s32);
};

u32 T::fn_007e8e10(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_8[8];
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s8 v6;
    s8 v7;
    u32 v8;
    s8 v9;
    u32 v10;
    s8 v11;
    v11 = *(s8 *)(a2 + 44);
    if (v11 == 0) {
        v9 = *(s8 *)(a2 + 46);
    } else if (v11 == 1) {
        v9 = *(s8 *)(a2 + 47);
    } else {
        goto L39_l;
    }
    if (a3 != 0) {
        v10 = v9 - 9;
        switch ((s32)v10) {
        case 0:
            v7 = *(s8 *)(self + 6);
            if (v7 >= 3) {
                if (v7 < 8) {
                    v5 = -255;
                    v1 = -1;
                } else {
                    v5 = (u8)(v7 >= 15) + 2;
                    v1 = -1;
                }
            } else {
                goto L39_l;
            }
            break;
        case 1:
            v6 = *(s8 *)(self + 6);
            if (v6 >= 3) {
                if (v6 < 5) {
                    v5 = -255;
                    v1 = -1;
                } else if (v6 < 9) {
                    v5 = -254;
                    v1 = -1;
                } else if (v6 < 13) {
                    v5 = -253;
                    v1 = -1;
                } else {
                    v5 = (u8)(v6 >= 17) + 4;
                    v1 = -1;
                }
            } else {
                goto L39_l;
            }
            break;
        case 2:
            v5 = (u8)(*(s8 *)(self + 6) * 8 / 20 + 4);
            v1 = -1;
            break;
        case 3:
            v5 = (u8)(*(s8 *)(self + 6) * 28 / 20 + 12);
            v1 = -1;
            break;
        default:
            goto L39_l;
        }
    } else {
        v8 = v9 - 9;
        switch ((s32)v8) {
        case 0:
            v4 = *(s8 *)(self + 6);
            if (v4 >= 3) {
                if (v4 < 8) {
                    v1 = 7;
                    v5 = -1;
                    goto L38_l;
                }
                v1 = v4 < 15 ? 14 : 21;
                v5 = -1;
                goto L38_l;
            }
            goto L39_l;
        case 1:
            v3 = *(s8 *)(self + 6);
            if (v3 >= 3) {
                if (v3 < 5) {
                    v1 = 7;
                    v5 = -1;
                    goto L38_l;
                }
                if (v3 < 9) {
                    v1 = 14;
                    v5 = -1;
                    goto L38_l;
                }
                if (v3 < 13) {
                    v1 = 21;
                    v5 = -1;
                    goto L38_l;
                }
                v1 = v3 < 17 ? 28 : 35;
                v5 = -1;
                goto L38_l;
            }
            goto L39_l;
        case 2:
            v2 = *(s8 *)(self + 6) * 8 / 20 + 4;
            break;
        case 3:
            v2 = *(s8 *)(self + 6) * 28 / 20 + 12;
            break;
        default:
            goto L39_l;
        }
        v1 = v2 * 7;
        v5 = -1;
    }
L38_l:;
    ;
    *(s8 *)a1 = v5;
    *(s8 *)(a1 + 1) = 0;
    *(s16 *)(a1 + 2) = v1;
    ((T *)(a1 + 4))->fn_00417c10((u32)local_8, (u32)g_00ae2c90);
    *(s8 *)(a1 + 16) = 3;
    *(s32 *)(a1 + 28) = *(s32 *)a2;
    *(s8 *)(a1 + 111) = *(s8 *)(a2 + 72) == 0;
    return 1;
L39_l:;
    ;
    return 0;
}

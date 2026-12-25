#include "match.h"

extern "C" s32 fn_00947b52(s32, s32);
extern "C" void fn_0094ab50(s32, s32, s32);
extern "C" s32 fn_0094af9e(s32);
extern "C" u32 fn_0094b5d6(s32, s32, s32);

extern "C" u32 fn_00945ce6(s32 a1, s32 a2, s32 a3, s32 a4)
{
    u32 v1;
    u32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    s32 v7;
    v4 = a2 * a3;
    if (v4 == 0) {
        a3 = 0;
    } else {
        if ((s16)(*(s16 *)(a4 + 12) & 268) != 0) {
            v5 = *(s32 *)(a4 + 24);
            v1 = v4;
        } else {
            v5 = 0x1000;
            v1 = v4;
        }
        do {
            v7 = *(s32 *)(a4 + 12) & 264;
            if (v7 != 0) {
                v3 = *(s32 *)(a4 + 4);
                if (v3 != 0) {
                    if (v1 >= v3) {
                    } else {
                        v3 = v1;
                    }
                    fn_0094ab50(*(s32 *)a4, a1, v3);
                    *(s32 *)(a4 + 4) -= v3;
                    *(s32 *)a4 += v3;
                    v1 = v1 - v3;
                    a1 = a1 + v3;
                    continue;
                }
            }
            if (v1 >= (u32)v5) {
                if (v7 != 0 && fn_0094af9e(a4) != 0) {
                    goto L26_l;
                }
                if (v5 != 0) {
                    v6 = v1 - v1 % (u32)v5;
                } else {
                    v6 = v1;
                }
                v2 = fn_0094b5d6(*(s32 *)(a4 + 16), a1, v6);
                if (v2 != -1) {
                    a1 = a1 + v2;
                    v1 = v1 - v2;
                    if (v2 < v6) {
                        goto L25_l;
                    }
                } else {
                    goto L25_l;
                }
            } else {
                if (fn_00947b52(*(s8 *)a1, a4) != -1) {
                    a1 = a1 + 1;
                    v5 = *(s32 *)(a4 + 24);
                    v1 = v1 - 1;
                    if (v5 <= 0) {
                        v5 = 1;
                        continue;
                    }
                    continue;
                }
                goto L26_l;
            }
        } while (v1 != 0);
        goto L24_l;
    L25_l:;
        ;
        *(s32 *)(a4 + 12) = *(s32 *)(a4 + 12) | 32;
    L26_l:;
        ;
        a3 = (v4 - v1) / (u32)a2;
    }
L24_l:;
    ;
    return a3;
}

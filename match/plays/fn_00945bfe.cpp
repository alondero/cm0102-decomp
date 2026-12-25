#include "match.h"

extern "C" void fn_0094ab50(s32, s32, s32);
extern "C" s32 fn_0094b307(s32);
extern "C" s32 fn_0094b3e0(s32, s32, s32);

extern "C" u32 fn_00945bfe(s32 a1, s32 a2, s32 a3, s32 a4)
{
    u32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u32 v7;
    v4 = a2 * a3;
    if (v4 == 0) {
        a3 = 0;
    } else {
        if ((s16)(*(s16 *)(a4 + 12) & 268) != 0) {
            v7 = *(s32 *)(a4 + 24);
            v1 = v4;
        } else {
            v7 = 0x1000;
            v1 = v4;
        }
        do {
            if ((s16)(*(s16 *)(a4 + 12) & 268) != 0) {
                v3 = *(s32 *)(a4 + 4);
                if (v3 != 0) {
                    if (v1 >= v3) {
                    } else {
                        v3 = v1;
                    }
                    fn_0094ab50(a1, *(s32 *)a4, v3);
                    v1 = v1 - v3;
                    *(s32 *)(a4 + 4) -= v3;
                    *(s32 *)a4 += v3;
                    a1 = a1 + v3;
                    continue;
                }
            }
            if (v1 >= v7) {
                v6 = v1;
                if (v7 != 0) {
                    v6 = v1 - v1 % v7;
                }
                v2 = fn_0094b3e0(*(s32 *)(a4 + 16), a1, v6);
                if (v2 != 0) {
                    if (v2 != -1) {
                        v1 = v1 - v2;
                        a1 = a1 + v2;
                    } else {
                        *(s32 *)(a4 + 12) = *(s32 *)(a4 + 12) | 32;
                        goto L24_l;
                    }
                } else {
                    *(s32 *)(a4 + 12) = *(s32 *)(a4 + 12) | 16;
                    goto L24_l;
                }
            } else {
                v5 = fn_0094b307(a4);
                if (v5 != -1) {
                    *(s8 *)a1 = v5;
                    v7 = *(s32 *)(a4 + 24);
                    a1 = a1 + 1;
                    v1 = v1 - 1;
                } else {
                    goto L24_l;
                }
            }
        } while (v1 != 0);
        goto L21_l;
    L24_l:;
        ;
        a3 = (v4 - v1) / (u32)a2;
    }
L21_l:;
    ;
    return a3;
}

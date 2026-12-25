#include "match.h"

extern "C" u8 g_00ae2c90[];
s32 fn_0090cfc0(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    s16 fn_0054a3f0();
    s32 fn_0068d1b0();
    s32 fn_007dab90(s32, s32, s32);
};

s32 T::fn_007dab90(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_1090[4240];
    s32 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    v2 = 0;
    if ((s8)a2 == 1 && ((T *)(u32)g_00ae2c90)->fn_0054a3f0() == 6) {
        a2 = 7;
    }
    v10 = (s8)a2;
    switch (v10) {
    case 2:
    case 4:
        v9 = *(s32 *)(a1 + 105);
        if (v9 != 0 && *(s32 *)(v9 + 56) != 0) {
            v7 = 0;
            *(s32 *)(*(s32 *)(self + 4) + 10) = *(s32 *)(*(s32 *)(self + 4) + 2);
            if (*(s16 *)*(s32 *)(self + 4) > 0) {
                do {
                    v8 = ((T *)*(s32 *)(self + 4))->fn_0068d1b0();
                    if (v8 == 0) {
                        break;
                    }
                    if (*(s32 *)(v8 + 203) == *(s32 *)*(s32 *)(*(s32 *)(a1 + 105) + 56)) {
                        v4 = v2 + 1;
                        memcpy((s32 *)((u32)local_1090 + v2 * 212), (s32 *)v8, 212);
                        v2 = v4;
                        if (v4 < 20) {
                            v2 = v4;
                        } else {
                            break;
                        }
                    }
                    v7 = v7 + 1;
                } while (v7 < *(s16 *)*(s32 *)(self + 4));
            } else {
                goto L24_l;
            }
        } else {
            goto L24_l;
        }
        break;
    default:
        v5 = 0;
        *(s32 *)(*(s32 *)self + 10) = *(s32 *)(*(s32 *)self + 2);
        if (*(s16 *)*(s32 *)self > 0) {
            do {
                v6 = ((T *)*(s32 *)self)->fn_0068d1b0();
                if (v6 == 0) {
                    break;
                }
                if (*(s8 *)(v6 + 202) == (s8)a2 && (a3 == -1 || *(s32 *)(v6 + 207) == a3)) {
                    v3 = v2 + 1;
                    memcpy((s32 *)((u32)local_1090 + v2 * 212), (s32 *)v6, 212);
                    v2 = v3;
                    if (v3 < 20) {
                        v2 = v3;
                    } else {
                        break;
                    }
                }
                v5 = v5 + 1;
            } while (v5 < *(s16 *)*(s32 *)self);
        } else {
            goto L24_l;
        }
        break;
    }
    if (v2 != 0) {
        v1 = fn_0090cfc0(v2);
        return *(s16 *)((u32)local_1090 + v1 * 212);
    }
L24_l:;
    ;
    return -1;
}

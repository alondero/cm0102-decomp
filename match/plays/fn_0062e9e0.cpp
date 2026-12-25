#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00ae2c94;
s32 fn_0053b900(s32);
s8 fn_0090cfc0(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    Date fn_0054c8e0(s32);
    void fn_0062d250(s32, s32, s32, s32, s32, s32, s32, s32);
    u32 fn_0062e9e0();
};

u32 T::fn_0062e9e0()
{
    u8 whole_frame[40];
    s32 self = (s32)this;
    u8 frame__8[8];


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
    s8 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    v2 = 0;
    Date o_frame = ((T *)(u32)g_00ae2c90)->fn_0054c8e0(5);
    v2 = 0;
    if (*(s32 *)(self + 36) > 0) {
        v16 = g_00ae2c94;
        v3 = 0;
        v5 = 0;
        do {
            v14 = v5 * 17 + *(s32 *)(self + 28);
            *&(*(s32 *)(whole_frame + 4)) = *(s32 *)g_00ae2c90;
            *&(*(s32 *)(whole_frame + 8)) = v16;
            if (date_earlier((u32)&(*(s32 *)(whole_frame + 4)), v14) != 0) {
                break;
            }
            if (date_later((u32)(u8 *)&o_frame, v14) != 0) {
                v2 = v2 + 1;
                v3 = v2;
            } else {
                if (*(s8 *)(v14 + 8) == 3) {
                    v15 = *(s32 *)g_00ae2c90;
                    *(s32 *)((u8 *)&frame__8 + 4) = v16;
                    *(s32 *)&frame__8 = v15;
                    if (*(s16 *)((u8 *)&frame__8 + 2) == *(s16 *)(v14 + 2) && (s16)v15 == *(s16 *)v14) {
                        v13 = fn_0090cfc0(4) + 1;
                    } else {
                        goto L24_l;
                    }
                } else {
                    v13 = fn_0090cfc0(3);
                }
                v10 = *(s32 *)g_00ae23b4 + *(s32 *)(v5 * 17 + *(s32 *)(self + 28) + 9) * 581;
                v6 = fn_0053b900(v10);
                if (v6 == 0) {
                    do {
                        if (v13 <= 0) {
                            break;
                        }
                        v9 = *(s32 *)(v10 + fn_0090cfc0(50) * 4 + 215);
                        if (v9 != 0) {
                            v12 = *(s32 *)v9;
                            if (v12 < *(s32 *)g_00ae2364) {
                                v7 = *(s32 *)(self + 28) + v5 * 17;
                                v11 = *(s8 *)(v7 + 8);
                                if (*(s8 *)(v12 * 31 + *(s32 *)self + 29) != v11) {
                                    ((T *)self)->fn_0062d250(v11, 0, v9, 0, 0, *(s32 *)(v7 + 13), 0, 0);
                                    v13 = v13 - 1;
                                }
                            }
                        }
                        v6 = v6 + 1;
                    } while (v6 < 20);
                }
                v16 = g_00ae2c94;
                v2 = v3;
            }
        L24_l:;
            ;
            v5 = v5 + 1;
        } while (v5 < *(s32 *)(self + 36));
        v4 = *(s32 *)(self + 36);
        if (v2 != 0) {
            if (v2 != v4) {
                memcpy((s32 *)*(s32 *)(self + 28), (s32 *)(v2 * 17 + *(s32 *)(self + 28)), v4 * 17 - v2 * 17);
            }
        }
    }
    v1 = *(s32 *)(self + 36) -= v2;
    return v1;
}

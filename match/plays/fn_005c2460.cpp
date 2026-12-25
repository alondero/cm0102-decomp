#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00dd6ec8;
extern "C" s32 g_00dd6ecc;
struct T {
    Date fn_00417c10(s32);
    s32 fn_00456770(s32, s32);
    Date fn_0054c770(s32);
    Date fn_0054c8e0(s32);
    Date fn_0054cab0(s32);
    s8 fn_005c2460(s32, s32);
    void fn_005c27a0();
    void fn_005c2ae0();
    void fn_005c5820(s32, s32, s32);
    void fn_005c5f40(s32, s32);
    void fn_005c8260(s32, s32);
    void fn_005cbb00();
    s32 fn_0068d1b0();
    void fn_0068d1f0(s32);
};

s8 T::fn_005c2460(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 frame__28[32];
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
    s16 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s16 v22;
    if (a2 != 0) {
        v22 = *(s16 *)a1;
        if (v22 == *(u16 *)(self + 0x34ea) || v22 == *(u16 *)(self + 0x34e8)) {
            v21 = g_00dd6ecc;
            *(s32 *)((u8 *)&frame__28 + 24) = g_00dd6ec8;
            *(s32 *)((u8 *)&frame__28 + 28) = v21;
            if (date_later((u32)((u8 *)&frame__28 + 24), (u32)&(((T *)a1)->fn_0054c770(8))) == 0) {
                ((T *)(self + 167))->fn_00417c10(a1);
                ((T *)self)->fn_005c27a0();
                Date o_frame_0 = ((T *)(u32)g_00ae2c90)->fn_0054cab0(52);
                v20 = self + 177;
                v19 = 127;
                do {
                    if (*(s32 *)v20 != 0 && ((T *)(v20 + 4))->fn_00456770(*(s32 *)&o_frame_0, *(s32 *)((u8 *)&o_frame_0 + 4)) != 0 && *(s32 *)(v20 + 101) != 0) {
                        ((T *)self)->fn_005c8260(v20, 0);
                    }
                    v20 = v20 + 105;
                    v19 = v19 - 1;
                } while (v19 != 0);
            } else {
                return 1;
            }
        }
        ((T *)self)->fn_005c2ae0();
        ((T *)self)->fn_005cbb00();
        v16 = *(s32 *)(self + 0x34d0);
        if (v16 != 0) {
            v15 = *(s16 *)v16;
            *(s32 *)(v16 + 10) = *(s32 *)(v16 + 2);
            if (v15 > 0) {
                v14 = v15;
                do {
                    v18 = ((T *)*(s32 *)(self + 0x34d0))->fn_0068d1b0();
                    if (v18 != 0) {
                        v17 = *(s32 *)v18;
                        ((T *)*(s32 *)(self + 0x34d0))->fn_0068d1f0(v18);
                        ((T *)self)->fn_005c5820(v17, 1, 0);
                    }
                    v14 = v14 - 1;
                    *(s32 *)(*(s32 *)(self + 0x34d0) + 10) = *(s32 *)(*(s32 *)(self + 0x34d0) + 2);
                } while (v14 != 0);
            }
        }
        v13 = *(s32 *)(self + 0x34d4);
        if (v13 != 0) {
            *(s32 *)(v13 + 10) = *(s32 *)(v13 + 2);
            v12 = ((T *)*(s32 *)(self + 0x34d4))->fn_0068d1b0();
            if (v12 != 0) {
                do {
                    ((T *)self)->fn_005c5f40(*(s32 *)v12, 0);
                    v12 = ((T *)*(s32 *)(self + 0x34d4))->fn_0068d1b0();
                } while (v12 != 0);
            }
        }
        v11 = *(s32 *)(self + 0x34c8);
        if (v11 != 0) {
            *(s32 *)(v11 + 10) = *(s32 *)(v11 + 2);
            v9 = ((T *)*(s32 *)(self + 0x34c8))->fn_0068d1b0();
            if (v9 != 0) {
                do {
                    if (*(s32 *)(v9 + 16) == 0 || *(s32 *)(v9 + 20) == 0) {
                        ((T *)*(s32 *)(self + 0x34c8))->fn_0068d1f0(v9);
                    }
                    v10 = *(s32 *)(a1 + 4);
                    *(s32 *)((u8 *)&frame__28 + 16) = *(s32 *)a1;
                    *(s32 *)((u8 *)&frame__28 + 20) = v10;
                    if (date_later((u32)((u8 *)&frame__28 + 16), v9) != 0) {
                        ((T *)*(s32 *)(self + 0x34c8))->fn_0068d1f0(v9);
                    }
                    v9 = ((T *)*(s32 *)(self + 0x34c8))->fn_0068d1b0();
                } while (v9 != 0);
            }
        }
        v7 = self + 177;
        v6 = 127;
        do {
            if (*(s32 *)v7 != 0 && *(s32 *)(v7 + 101) == 0) {
                v8 = *(s32 *)(a1 + 4);
                *(s32 *)((u8 *)&frame__28 + 8) = *(s32 *)a1;
                *(s32 *)((u8 *)&frame__28 + 12) = v8;
                if (date_later((u32)((u8 *)&frame__28 + 8), (u32)&(((T *)(v7 + 4))->fn_0054c8e0(2))) != 0) {
                    ((T *)self)->fn_005c8260(v7, 0);
                }
            }
            v7 = v7 + 105;
            v6 = v6 - 1;
        } while (v6 != 0);
        v5 = *(s32 *)(self + 0x34cc);
        if (v5 != 0) {
            *(s32 *)(v5 + 10) = *(s32 *)(v5 + 2);
            v1 = ((T *)*(s32 *)(self + 0x34cc))->fn_0068d1b0();
            if (v1 != 0) {
                do {
                    v3 = v1 + 21;
                    v2 = 10;
                    do {
                        v4 = *(s32 *)(a1 + 4);
                        *(s32 *)&frame__28 = *(s32 *)a1;
                        *(s32 *)((u8 *)&frame__28 + 4) = v4;
                        if (date_later((u32)(u8 *)&frame__28, (u32)&(((T *)(v3 - 12))->fn_0054c8e0(2))) != 0) {
                            *(s32 *)v3 = 0;
                        }
                        v3 = v3 + 25;
                        v2 = v2 - 1;
                    } while (v2 != 0);
                    v1 = ((T *)*(s32 *)(self + 0x34cc))->fn_0068d1b0();
                } while (v1 != 0);
            }
        }
    }
    return 1;
}

#include "match.h"
#include "classes.h"
void before() {}
struct Held4t14 { u8 gap[0x4]; Date date; u8 rest[0x8]; Held4t14() {} ~Held4t14() {} };

struct Bits1_1 {
    u8 before : 1;
    u8 field : 1;
};
struct Bits2_1 {
    u8 before : 2;
    u8 field : 1;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae28f0;
extern "C" u8 g_00ae2c90[];
struct T {
    Date fn_00417c10(s32);
    s16 fn_0054a3f0();
    Date fn_0054c5b0(s32);
    void fn_00556940(s32, s32);
    s8 fn_00557280(s32, s32, s32);
    s8 fn_007dd010(s32, s32);
    s32 fn_007e82e0(s32, s32);
};

s8 T::fn_007dd010(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s8 v6;
    u8 v7;
    s8 v8;
    u8 v9;
    s32 v10;
    s8 v11;
    s8 v12;
    s8 v13;
    s8 v14;
    s8 v15;
    s16 v16;
    s32 v17;
    u16 v18;
    u16 v19;
    u16 v20;
    u16 v21;
    s8 v22;
    v6 = a2;
    v11 = 0;
    v10 = 255;
    if (*(s8 *)(a1 + 44) == 0) {
        v1 = *(s8 *)(a1 + 45);
        if (v1 == 0) {
            return v1;
        }
    }
    Date o_frame_8(*(s16 *)(a2 + 42), *(s16 *)(a2 + 40));
    Date o_frame_0(1, 3, (s16)(*(s16 *)(a2 + 44) + 1), -1);
    v22 = 0;
    do {
        if (((T *)(u32)(u8 *)&o_frame_0)->fn_0054a3f0() == 6) {
            v22 = v22 + 1;
        }
        ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((T *)(u32)(u8 *)&o_frame_0)->fn_0054c5b0(1)));
    } while (v22 < 2);
    Date o_frame_10(1, 2, (s16)(*(s16 *)(a2 + 44) + 1), -1);
    v2 = ((T *)self)->fn_007e82e0(*(s32 *)a1, 1);
    v8 = *(s8 *)(a1 + 44);
    if (v8 != 0) {
        v9 = *(u8 *)(v2 + 4);
        if (v9 < 5) {
            v13 = 5;
        } else if (v9 < 10) {
            v13 = 10;
        } else if (v9 < 15) {
            v13 = 15;
        } else {
            v13 = (s8)(v9 % 5 + 1) * 5;
        }
        v7 = v9 + v8;
        *(s8 *)(v2 + 4) = v7;
        if (v7 >= v13) {
            if (v13 == 5) {
                v21 = *(u16 *)((u8 *)&o_frame_10 + 2);
                v20 = *(u16 *)((u8 *)&o_frame_8 + 2);
                if (v21 <= v20) {
                    if (v21 >= v20) {
                        v16 = *(s16 *)&o_frame_10;
                        v17 = 0;
                    } else {
                        goto L24_l;
                    }
                } else {
                    goto L29_l;
                }
            } else if (v13 == 10) {
                v19 = *(u16 *)((u8 *)&o_frame_0 + 2);
                v18 = *(u16 *)((u8 *)&o_frame_8 + 2);
                if (v19 <= v18) {
                    if (v19 >= v18) {
                        v16 = *(s16 *)&o_frame_0;
                        v17 = 0;
                    } else {
                        goto L24_l;
                    }
                } else {
                    goto L29_l;
                }
            } else {
                if (v13 > 10) {
                    goto L29_l;
                }
                goto L24_l;
            }
            if ((u8)(v16 > *(s16 *)&o_frame_8) == 0) {
                goto L24_l;
            }
        L29_l:;
            ;
            v10 = 1;
            v11 = v13 / 5;
            v6 = v7;
        }
    }
L24_l:;
    ;
    v1 = *(s8 *)(a1 + 45);
    if (v1 != 0) {
        v15 = *(s8 *)(a1 + 44);
        if (v15 == 0) {
            v14 = *(s8 *)(a1 + 46);
        } else if (v15 == 1) {
            v14 = *(s8 *)(a1 + 47);
        } else {
            v14 = -1;
        }
        v12 = v11 + 1;
        if (v14 != -1) {
            if (v14 == 12) {
                v12 = v11 + 4;
            } else if (v14 >= 9) {
                v12 = v11 + 3;
            }
        }
        v1 = *(s8 *)(v2 + 5);
        v10 = 2;
        v6 = 1;
        *(s8 *)(v2 + 5) = v1 + 1;
        v11 = v12 + v1;
    }
    if (v11 != 0) {
        Held4t14 o_frame_28;
        *(s8 *)&o_frame_28 = v11;
        *(s16 *)((u8 *)&o_frame_28 + 2) = -1;
        *(s8 *)((u8 *)&o_frame_28 + 1) = 0;
        ((T *)(u32)((u8 *)&o_frame_28 + 4))->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0(14)));
        v5 = *(s8 *)(a1 + 72);
        *(s8 *)((u8 *)&o_frame_28 + 16) = v10;
        ((Bits1_1 *)((u8 *)&o_frame_28 + 19))->field = 0;
        *(s16 *)((u8 *)&o_frame_28 + 17) = v6;
        v4 = *(s32 *)a1;
        ((Bits2_1 *)((u8 *)&o_frame_28 + 19))->field = v5 == 0 & 1;
        v3 = g_00ae28f0;
        *(s8 *)((u8 *)&o_frame_28 + 12) = 9;
        *(s8 *)((u8 *)&o_frame_28 + 13) = -1;
        *(s8 *)((u8 *)&o_frame_28 + 14) = -1;
        *(s8 *)((u8 *)&o_frame_28 + 15) = -1;
        ((T *)v3)->fn_00556940(v4, (u32)(u8 *)&o_frame_28);
        v1 = ((T *)g_00ae28f0)->fn_00557280(*(s32 *)g_00ae23bc + *(s32 *)a1 * 110, (u32)(u8 *)&o_frame_28, a2);
    }
    return v1;
}

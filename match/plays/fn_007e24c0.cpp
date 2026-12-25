#include "match.h"
#include "classes.h"
void before() {}
struct Held4t14 { u8 gap[0x4]; Date date; u8 rest[0x8]; Held4t14() {} ~Held4t14() {} };

struct Bits0_3 {
    u8 field : 3;
};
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
    Date fn_0054c5b0(s32);
    void fn_00556940(s32, s32);
    s32 fn_00557280(s32, s32, s32);
    u32 fn_007e24c0(s32, s32);
    s32 fn_007e82e0(s32, s32);
};

u32 T::fn_007e24c0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    u8 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    s16 v13;
    s32 v14;
    s8 v15;
    s32 v16;
    s8 v17;
    s8 v18;
    s8 v19;
    s8 v20;
    s8 v21;
    s8 v22;
    v16 = -1;
    v9 = 0;
    if (*(s8 *)(a1 + 44) == 0) {
        v10 = *(s8 *)(a1 + 45);
        v1 = (u8)v10;
        if (v10 == 0) {
            return v1;
        }
    }
    v6 = ((T *)self)->fn_007e82e0(*(s32 *)a1, 1);
    if (*(s8 *)(a1 + 45) == 1) {
        v22 = *(s8 *)(a1 + 44);
        if (v22 == 0) {
            v21 = *(s8 *)(a1 + 46);
        } else if (v22 == 1) {
            v21 = *(s8 *)(a1 + 47);
        } else {
            v21 = -1;
        }
        v9 = 1;
        v16 = -254;
        v14 = 1;
        v14 = 1;
        if (v21 != -1) {
            if (v21 == 9) {
                *(s16 *)(v6 + 8) += 5;
                v9 = 1;
                v16 = -254;
            } else if (v21 < 12) {
                *(s16 *)(v6 + 8) += 12;
                v9 = 1;
                v16 = -254;
            } else {
                *(s16 *)(v6 + 8) += 32;
                v9 = 1;
                v16 = -254;
            }
        }
    } else {
        v14 = a1;
    }
    v3 = v9;
    v2 = v9;
    v13 = v14;
    v15 = v16;
    for (v19 = 0; v19 < *(u8 *)(a1 + 44); v19 = v19 + 1) {
        if (v19 == 0) {
            v20 = *(s8 *)(a1 + 46);
        } else {
            v20 = *(s8 *)(a1 + 47);
        }
        if (v20 <= 3) {
            *(s16 *)(v6 + 8) += 2;
        } else if (v20 <= 8) {
            *(s16 *)(v6 + 8) += 3;
        } else if (v20 == 9) {
            *(s16 *)(v6 + 8) += 5;
        } else if (v20 == 10) {
            *(s16 *)(v6 + 8) += 12;
        } else {
            *(s16 *)(v6 + 8) += 32;
        }
    }
    if (*(u16 *)(v6 + 8) >= 16) {
        v5 = *(u8 *)(v6 + 10);
        v13 = 0;
        v4 = v5 >> 3 & 7;
        v7 = v5 & 7;
        do {
            v18 = *(s8 *)(v6 + 11);
            if ((u8)(v18 & 7) < 7) {
                ((Bits0_3 *)(v6 + 11))->field = v18 + 1;
            }
            v8 = v6 + 11;
            *(s16 *)(v6 + 8) -= 16;
            v13 = v13 + 16;
            v3 = v3 + (((Bits0_3 *)v8)->field + v7 + v4);
        } while (*(u16 *)(v6 + 8) >= 16);
        v15 = 0;
        v2 = v3;
    }
    v1 = (u8)v2;
    if (v2 != 0) {
        Held4t14 o_frame_10;
        v17 = *(s8 *)(a1 + 45);
        *(s8 *)&o_frame_10 = v2;
        *(s16 *)((u8 *)&o_frame_10 + 2) = -1;
        *(s8 *)((u8 *)&o_frame_10 + 1) = 0;
        if (v17 != 0) {
            ((T *)(u32)((u8 *)&o_frame_10 + 4))->fn_00417c10((u32)g_00ae2c90);
        } else {
            ((T *)(u32)((u8 *)&o_frame_10 + 4))->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0(14)));
        }
        ((Bits1_1 *)((u8 *)&o_frame_10 + 19))->field = 0;
        ((Bits2_1 *)((u8 *)&o_frame_10 + 19))->field = *(s8 *)(a1 + 72) == 0 & 1;
        v12 = *(s32 *)a1;
        v11 = g_00ae28f0;
        *(s8 *)((u8 *)&o_frame_10 + 16) = v15;
        *(s16 *)((u8 *)&o_frame_10 + 17) = v13;
        *(s8 *)((u8 *)&o_frame_10 + 12) = 24;
        *(s8 *)((u8 *)&o_frame_10 + 13) = -1;
        *(s8 *)((u8 *)&o_frame_10 + 14) = -1;
        *(s8 *)((u8 *)&o_frame_10 + 15) = -1;
        ((T *)v11)->fn_00556940(v12, (u32)(u8 *)&o_frame_10);
        v1 = ((T *)g_00ae28f0)->fn_00557280(*(s32 *)g_00ae23bc + *(s32 *)a1 * 110, (u32)(u8 *)&o_frame_10, a2);
    }
    return v1;
}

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
    void fn_00556940(s32, s32);
    s32 fn_00557280(s32, s32, s32);
    u32 fn_007e4140(s32, s32);
    s32 fn_007e82e0(s32, s32);
};

u32 T::fn_007e4140(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s8 v1;
    u16 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s8 v9;
    s8 v10;
    s32 v11;
    s8 v12;
    s8 v13;
    s8 v14;
    v1 = 0;
    v11 = 255;
    if (*(s8 *)(a1 + 44) == 0) {
        v4 = *(s8 *)(a1 + 45);
        v3 = (u8)v4;
        if (v4 == 0) {
            return v3;
        }
    }
    v3 = ((T *)self)->fn_007e82e0(*(s32 *)a1, 1);
    if (*(s8 *)(a1 + 45) == 1) {
        v1 = 1;
        v11 = 2;
        v7 = 1;
    } else {
        v7 = a1;
    }
    v10 = v11;
    v12 = v11;
    v9 = v11;
    for (v13 = 0; v13 < *(u8 *)(a1 + 44); v13 = v13 + 1) {
        if (v13 == 0) {
            v14 = *(s8 *)(a1 + 46);
        } else {
            v14 = *(s8 *)(a1 + 47);
        }
        if (v14 <= 3) {
            *(s16 *)(v3 + 8) += 1;
        } else if (v14 <= 6) {
            *(s16 *)(v3 + 8) += 2;
        } else {
            *(s16 *)(v3 + 8) += 4;
        }
    }
    v2 = *(u16 *)(v3 + 8);
    if (v2 >= 32) {
        v1 = v1 + 1;
        if (v1 == 1) {
            v9 = 0;
            v7 = 11;
        }
        *(s16 *)(v3 + 8) = v2 - 11;
    } else {
        v9 = v12;
        if (v2 >= 21) {
            v1 = v1 + 1;
            v9 = v10;
            if (v1 == 1) {
                v9 = 0;
                v7 = 21;
                goto L22_l;
            }
        }
    }
    if (v1 == 0) {
        return v3;
    }
L22_l:;
    ;
    Held4t14 o_frame_8;
    *(s8 *)&o_frame_8 = v1;
    *(s16 *)((u8 *)&o_frame_8 + 2) = -1;
    *(s8 *)((u8 *)&o_frame_8 + 1) = 0;
    ((T *)(u32)((u8 *)&o_frame_8 + 4))->fn_00417c10((u32)g_00ae2c90);
    v8 = *(s8 *)(a1 + 72);
    *(s8 *)((u8 *)&o_frame_8 + 16) = v9;
    ((Bits1_1 *)((u8 *)&o_frame_8 + 19))->field = 0;
    ((Bits2_1 *)((u8 *)&o_frame_8 + 19))->field = v8 == 0 & 1;
    v6 = *(s32 *)a1;
    v5 = g_00ae28f0;
    *(s16 *)((u8 *)&o_frame_8 + 17) = v7;
    *(s8 *)((u8 *)&o_frame_8 + 12) = 30;
    *(s8 *)((u8 *)&o_frame_8 + 13) = -1;
    *(s8 *)((u8 *)&o_frame_8 + 14) = -1;
    *(s8 *)((u8 *)&o_frame_8 + 15) = -1;
    ((T *)v5)->fn_00556940(v6, (u32)(u8 *)&o_frame_8);
    v3 = ((T *)g_00ae28f0)->fn_00557280(*(s32 *)g_00ae23bc + *(s32 *)a1 * 110, (u32)(u8 *)&o_frame_8, a2);
    return v3;
}

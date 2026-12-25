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
    u32 fn_007e04e0(s32, s32);
    s32 fn_007e82e0(s32, s32);
};

u32 T::fn_007e04e0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u8 v7;
    u8 v8;
    s8 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s8 v14;
    s8 v15;
    s8 v16;
    s32 v17;
    v5 = 0;
    v17 = 255;
    if (*(s8 *)(a1 + 44) == 0) {
        v10 = *(s8 *)(a1 + 45);
        v1 = (u8)v10;
        if (v10 == 0) {
            return v1;
        }
    }
    v4 = ((T *)self)->fn_007e82e0(*(s32 *)a1, 1);
    v8 = *(u8 *)(a1 + 44);
    if (v8 > 0) {
        v7 = *(s8 *)(v4 + 4) += v8;
        v6 = v7;
        v4 = v6 / 3;
        if (v6 % 3 == 0) {
            v5 = 1;
            v17 = 1;
            v15 = 3;
            goto L6_l;
        }
    }
    v15 = a1;
L6_l:;
    ;
    v3 = v5;
    v2 = v5;
    v16 = v17;
    if (*(s8 *)(a1 + 45) == 1) {
        v9 = *(s8 *)(a1 + 44);
        v4 = (u8)v9;
        if (v9 == 0) {
            v4 = (u8)*(s8 *)(a1 + 46);
        } else if (v9 == 1) {
            v4 = (u8)*(s8 *)(a1 + 47);
        } else {
            goto L19_l;
        }
        if ((s8)v4 != -1 && (s8)v4 != 9) {
            if ((s8)v4 == 10) {
                v4 = (u8)(v5 + 2);
                goto L20_l;
            }
            if ((s8)v4 == 11) {
                v4 = (u8)(v5 + 3);
                goto L20_l;
            }
            if ((s8)v4 == 12) {
                v4 = (u8)(v5 + 4);
                goto L20_l;
            }
            goto L21_l;
        }
    L19_l:;
        ;
        v4 = (u8)(v5 + 1);
    L20_l:;
        ;
        v3 = v4;
    L21_l:;
        ;
        v16 = 2;
        v15 = 1;
        v2 = v3;
    }
    v1 = (u8)v2;
    if (v2 != 0) {
        Held4t14 o_frame_8;
        *(s8 *)&o_frame_8 = v2;
        *(s16 *)((u8 *)&o_frame_8 + 2) = -1;
        *(s8 *)((u8 *)&o_frame_8 + 1) = 0;
        ((T *)(u32)((u8 *)&o_frame_8 + 4))->fn_00417c10((u32)g_00ae2c90);
        *(s8 *)((u8 *)&o_frame_8 + 16) = v16;
        v14 = *(s8 *)(a1 + 72);
        ((Bits1_1 *)((u8 *)&o_frame_8 + 19))->field = 0;
        *(s8 *)((u8 *)&o_frame_8 + 12) = 19;
        v13 = v14 == 0 & 1;
        *(s16 *)((u8 *)&o_frame_8 + 17) = v15;
        ((Bits2_1 *)((u8 *)&o_frame_8 + 19))->field = v13;
        v12 = *(s32 *)a1;
        v11 = g_00ae28f0;
        *(s8 *)((u8 *)&o_frame_8 + 13) = -1;
        *(s8 *)((u8 *)&o_frame_8 + 14) = -1;
        *(s8 *)((u8 *)&o_frame_8 + 15) = -1;
        ((T *)v11)->fn_00556940(v12, (u32)(u8 *)&o_frame_8);
        v1 = ((T *)g_00ae28f0)->fn_00557280(*(s32 *)g_00ae23bc + *(s32 *)a1 * 110, (u32)(u8 *)&o_frame_8, a2);
    }
    return v1;
}

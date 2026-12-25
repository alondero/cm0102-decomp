#include "match.h"
#include "classes.h"
void before() {}
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };
struct Held4n14t70 { Held4 part; u8 gap_c[0x8]; Date date_14; u8 rest[0x54]; Held4n14t70() {} ~Held4n14t70() {} };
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
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    Date fn_00417c10(s32);
    s16 fn_0054a3f0();
    Date fn_0054c5b0(s32);
    void fn_00556940(s32, s32);
    s8 fn_00557280(s32, s32, s32);
    void fn_0068d0d0(s32, s32);
    s8 fn_007df4d0(s32, s32);
    s32 fn_007e82e0(s32, s32);
    s32 fn_007e8e10(s32, s32, s32);
};

s8 T::fn_007df4d0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    u8 v7;
    s32 v8;
    s8 v9;
    s8 v10;
    s8 v11;
    s8 v12;
    s32 v13;
    v1 = 0;
    v5 = -1;
    v4 = -1;
    v8 = ((T *)self)->fn_007e82e0(*(s32 *)a1, 1);
    v12 = (u8)((u8)((u8)(((Bits1_1 *)(v8 + 10))->field | *(u8 *)(v8 + 10) & 254) >> 1 & 2 | (((Bits1_1 *)(v8 + 10))->field | *(u8 *)(v8 + 10) & 254) & 253) >> 1 & 4 | ((u8)(((Bits1_1 *)(v8 + 10))->field | *(u8 *)(v8 + 10) & 254) >> 1 & 2 | (((Bits1_1 *)(v8 + 10))->field | *(u8 *)(v8 + 10) & 254) & 253) & 251) >> 1 & 8 | ((u8)((u8)(((Bits1_1 *)(v8 + 10))->field | *(u8 *)(v8 + 10) & 254) >> 1 & 2 | (((Bits1_1 *)(v8 + 10))->field | *(u8 *)(v8 + 10) & 254) & 253) >> 1 & 4 | ((u8)(((Bits1_1 *)(v8 + 10))->field | *(u8 *)(v8 + 10) & 254) >> 1 & 2 | (((Bits1_1 *)(v8 + 10))->field | *(u8 *)(v8 + 10) & 254) & 253) & 251) & 247;
    *(s8 *)(v8 + 10) = v12;
    if (*(s8 *)(a1 + 44) == 0 && *(s8 *)(a1 + 45) == 0) {
        v13 = 0;
    } else {
        v13 = 1;
    }
    v11 = (v13 & 1) * 16 | v12 & 239;
    *(s8 *)(v8 + 10) = v11;
    if (*(s8 *)(a1 + 44) == 0 && *(s8 *)(a1 + 45) == 0 && (s8)(v11 & 31) == 0) {
        v10 = *(s8 *)(v8 + 4);
        if (v10 != 0) {
            *(s8 *)(v8 + 4) = v10 - 1;
        }
    }
    v9 = 0;
    if (*(u8 *)(a1 + 44) > 0) {
        do {
            v7 = *(s8 *)(v8 + 4) += 1;
            if (v7 != 5 && v7 != 8) {
                if (v7 == 11) {
                    v5 = 1;
                    v1 = v1 + 2;
                    v6 = v7;
                    goto L19_l;
                }
                if (v7 >= 14 && (v7 - 14) % 3 == 0) {
                    v1 = v1 + 3;
                } else {
                    goto L19_l;
                }
            } else {
                v1 = v1 + 1;
            }
            v5 = 1;
            v6 = v7;
        L19_l:;
            ;
            v9 = v9 + 1;
        } while (v9 < *(u8 *)(a1 + 44));
        v4 = v5;
    }
    if (*(s8 *)(a1 + 45) == 1) {
        {
        Held4n14t70 o_frame_30;
        Date o_frame_0;
        if (((T *)self)->fn_007e8e10((u32)(u8 *)&o_frame_30, a1, 1) != 0) {
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0(1)));
            if (((T *)(u32)(u8 *)&o_frame_0)->fn_0054a3f0() != 3) {
                do {
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((T *)(u32)(u8 *)&o_frame_0)->fn_0054c5b0(1)));
                } while (((T *)(u32)(u8 *)&o_frame_0)->fn_0054a3f0() != 3);
            }
            ((T *)(u32)((u8 *)&o_frame_30 + 20))->fn_00417c10((u32)(u8 *)&o_frame_0);
            *(s8 *)((u8 *)&o_frame_30 + 12) = 16;
            *(s8 *)((u8 *)&o_frame_30 + 13) = -1;
            *(s8 *)((u8 *)&o_frame_30 + 14) = -1;
            *(s8 *)((u8 *)&o_frame_30 + 15) = -1;
            memcpy((s32 *)((u8 *)&o_frame_30 + 32), (s32 *)a2, 79);
            ((T *)*(s32 *)(self + 7))->fn_0068d0d0((u32)(u8 *)&o_frame_30, 112);
        }
        }
        v4 = 2;
        v1 = v1 + 1;
        v6 = 1;
    }
    if (v1 != 0) {
        Held4t14 o_frame_8;
        *(s8 *)&o_frame_8 = v1;
        *(s16 *)((u8 *)&o_frame_8 + 2) = -1;
        *(s8 *)((u8 *)&o_frame_8 + 1) = 0;
        ((T *)(u32)((u8 *)&o_frame_8 + 4))->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0(14)));
        *(s16 *)((u8 *)&o_frame_8 + 17) = (s8)v6;
        *(s8 *)((u8 *)&o_frame_8 + 16) = v4;
        ((Bits1_1 *)((u8 *)&o_frame_8 + 19))->field = 0;
        ((Bits2_1 *)((u8 *)&o_frame_8 + 19))->field = *(s8 *)(a1 + 72) == 0 & 1;
        v3 = *(s32 *)a1;
        v2 = g_00ae28f0;
        *(s8 *)((u8 *)&o_frame_8 + 12) = 16;
        *(s8 *)((u8 *)&o_frame_8 + 13) = -1;
        *(s8 *)((u8 *)&o_frame_8 + 14) = -1;
        *(s8 *)((u8 *)&o_frame_8 + 15) = -1;
        ((T *)v2)->fn_00556940(v3, (u32)(u8 *)&o_frame_8);
        v1 = ((T *)g_00ae28f0)->fn_00557280(*(s32 *)g_00ae23bc + *(s32 *)a1 * 110, (u32)(u8 *)&o_frame_8, a2);
    }
    return v1;
}

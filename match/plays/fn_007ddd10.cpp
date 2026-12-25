#include "match.h"
#include "classes.h"
void before() {}
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };
struct Held4n14t70 { Held4 part; u8 gap_c[0x8]; Date date_14; u8 rest[0x54]; Held4n14t70() {} ~Held4n14t70() {} };
struct Held4t14 { u8 gap[0x4]; Date date; u8 rest[0x8]; Held4t14() {} ~Held4t14() {} };

struct Bits0_1 {
    u8 field : 1;
};
struct Bits1_1 {
    u8 before : 1;
    u8 field : 1;
};
struct Bits2_1 {
    u8 before : 2;
    u8 field : 1;
};
struct Bits7_1 {
    u8 before : 7;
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
    s8 fn_007ddd10(s32, s32);
    s32 fn_007e82e0(s32, s32);
    s32 fn_007e8e10(s32, s32, s32);
};

s8 T::fn_007ddd10(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_100008[8];
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s8 v9;
    s8 v10;
    s8 v11;
    s8 v12;
    s8 v13;
    s32 v14;
    s8 v15;
    u8 v16;
    u8 v17;
    u8 v18;
    u8 v19;
    u8 v20;
    u8 v21;
    u8 v22;
    s8 v23;
    v2 = 0;
    v6 = 255;
    v7 = ((T *)self)->fn_007e82e0(*(s32 *)a1, 1);
    v22 = ((Bits1_1 *)(v7 + 10))->field | *(u8 *)(v7 + 10) & 254;
    v21 = v22 >> 1 & 2 | v22 & 253;
    v23 = v21 >> 1;
    v20 = (v23 ^ v21) & 4 ^ v21;
    v19 = v20 >> 1 & 8 | v20 & 247;
    v18 = v19 >> 1 & 16 | v19 & 239;
    v17 = v18 >> 1 & 32 | v18 & 223;
    v16 = v17 >> 1 & 64 | v17 & 191;
    v15 = (v22 & 1) + (v23 & 1) + (v20 >> 2 & 1) + (v19 >> 3 & 1) + (v18 >> 4 & 1) + (v17 >> 5 & 1) + (v16 >> 6 & 1);
    v11 = *(s8 *)(v7 + 11);
    *(s8 *)(v7 + 10) = v16 & 127 | v11 * 128;
    v13 = *(s8 *)(v7 + 12);
    v14 = v7 + 10;
    v12 = (v11 ^ v13) & 1;
    ((Bits0_1 *)(v7 + 11))->field = v13;
    v10 = v15 + (((Bits7_1 *)v14)->field + ((v12 ^ v11) & 1));
    if (*(s8 *)(a1 + 45) == 1) {
        {
        Held4n14t70 o_frame_38;
        Date o_frame_0;
        if (((T *)self)->fn_007e8e10((u32)(u8 *)&o_frame_38, a1, 1) != 0) {
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0(1)));
            if (((T *)(u32)(u8 *)&o_frame_0)->fn_0054a3f0() != 3) {
                do {
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((T *)(u32)(u8 *)&o_frame_0)->fn_0054c5b0(1)));
                } while (((T *)(u32)(u8 *)&o_frame_0)->fn_0054a3f0() != 3);
            }
            ((T *)(u32)((u8 *)&o_frame_38 + 20))->fn_00417c10((u32)(u8 *)&o_frame_0);
            *(s8 *)((u8 *)&o_frame_38 + 12) = 12;
            *(s8 *)((u8 *)&o_frame_38 + 13) = -1;
            *(s8 *)((u8 *)&o_frame_38 + 14) = -1;
            *(s8 *)((u8 *)&o_frame_38 + 15) = -1;
            memcpy((s32 *)((u8 *)&o_frame_38 + 32), (s32 *)a2, 79);
            ((T *)*(s32 *)(self + 7))->fn_0068d0d0((u32)(u8 *)&o_frame_38, 112);
        }
        }
        v2 = 1;
        v6 = 2;
        *(s32 *)local_100008 = 1;
    }
    if (*(u8 *)(a1 + 44) > 0) {
        v9 = v10 + 1;
        *(s8 *)(v7 + 12) = *(s8 *)(v7 + 12) | 1;
        if (v9 == 3) {
            Held4n14t70 o_frame_38_2;
            *(s32 *)((u8 *)&o_frame_38_2 + 28) = *(s32 *)a1;
            *(s8 *)&o_frame_38_2 = 1;
            *(s8 *)((u8 *)&o_frame_38_2 + 1) = 0;
            *(s16 *)((u8 *)&o_frame_38_2 + 2) = -1;
            ((T *)(u32)((u8 *)&o_frame_38_2 + 4))->fn_00417c10((u32)g_00ae2c90);
            *(s8 *)((u8 *)&o_frame_38_2 + 12) = 12;
            *(s8 *)((u8 *)&o_frame_38_2 + 13) = -1;
            *(s8 *)((u8 *)&o_frame_38_2 + 14) = -1;
            *(s8 *)((u8 *)&o_frame_38_2 + 15) = -1;
            *(s8 *)((u8 *)&o_frame_38_2 + 16) = 1;
            *(s16 *)((u8 *)&o_frame_38_2 + 17) = 3;
            memcpy((s32 *)((u8 *)&o_frame_38_2 + 32), (s32 *)a2, 79);
            Date o_frame_d8 = ((T *)(u32)g_00ae2c90)->fn_0054c5b0(1);
            if (((T *)(u32)(u8 *)&o_frame_d8)->fn_0054a3f0() != 3) {
                do {
                    ((T *)(u32)(u8 *)&o_frame_d8)->fn_00417c10((u32)&(((T *)(u32)(u8 *)&o_frame_d8)->fn_0054c5b0(1)));
                } while (((T *)(u32)(u8 *)&o_frame_d8)->fn_0054a3f0() != 3);
            }
            ((T *)(u32)((u8 *)&o_frame_38_2 + 20))->fn_00417c10((u32)(u8 *)&o_frame_d8);
            ((T *)*(s32 *)(self + 7))->fn_0068d0d0((u32)(u8 *)&o_frame_38_2, 112);
            v8 = *(s8 *)(v7 + 12) & 254;
            *(s8 *)(v7 + 10) = 0;
            ((Bits0_1 *)(v7 + 11))->field = 0;
            *(s8 *)(v7 + 12) = v8;
        }
    } else {
        *(s8 *)(v7 + 12) = *(s8 *)(v7 + 12) & 254;
    }
    v1 = v2;
    if (v1 != 0) {
        Held4t14 o_frame_14;
        *(s8 *)&o_frame_14 = v2;
        *(s16 *)((u8 *)&o_frame_14 + 2) = -1;
        *(s8 *)((u8 *)&o_frame_14 + 1) = 0;
        ((T *)(u32)((u8 *)&o_frame_14 + 4))->fn_00417c10((u32)g_00ae2c90);
        *(s8 *)((u8 *)&o_frame_14 + 16) = v6;
        ((Bits1_1 *)((u8 *)&o_frame_14 + 19))->field = 0;
        v5 = *(s8 *)(a1 + 72) == 0 & 1;
        *(s16 *)((u8 *)&o_frame_14 + 17) = *(s16 *)local_100008;
        ((Bits2_1 *)((u8 *)&o_frame_14 + 19))->field = v5;
        v4 = *(s32 *)a1;
        v3 = g_00ae28f0;
        *(s8 *)((u8 *)&o_frame_14 + 12) = 12;
        *(s8 *)((u8 *)&o_frame_14 + 13) = -1;
        *(s8 *)((u8 *)&o_frame_14 + 14) = -1;
        *(s8 *)((u8 *)&o_frame_14 + 15) = -1;
        ((T *)v3)->fn_00556940(v4, (u32)(u8 *)&o_frame_14);
        v1 = ((T *)g_00ae28f0)->fn_00557280(*(s32 *)g_00ae23bc + *(s32 *)a1 * 110, (u32)(u8 *)&o_frame_14, a2);
    }
    return v1;
}

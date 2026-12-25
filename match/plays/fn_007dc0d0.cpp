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
extern "C" s32 g_00ae2c94;
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    Date fn_00417c10(s32);
    Date fn_0054c5b0(s32);
    void fn_00556940(s32, s32);
    u8 fn_00557280(s32, s32, s32);
    void fn_0068d0d0(s32, s32);
    s8 fn_007dc0d0(s32, s32);
    s32 fn_007e82e0(s32, s32);
    s32 fn_007e8e10(s32, s32, s32);
};

s8 T::fn_007dc0d0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 v1;
    s32 v2;
    u8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    u8 v11;
    if (*(s8 *)(a1 + 44) == 0) {
        v1 = *(s8 *)(a1 + 45);
        if (v1 == 0) {
            return v1;
        }
    }
    v4 = ((T *)self)->fn_007e82e0(*(s32 *)a1, 1);
    if (*(s8 *)(a1 + 45) == 1) {
        v11 = *(s8 *)(v4 + 5) += 1;
        if (v11 > 1) {
            Held4n14t70 o_frame_2c;
            v10 = g_00ae2c94;
            Date o_frame_14 = *(Date *)(s32 *)g_00ae2c90;
            if (((T *)self)->fn_007e8e10((u32)(u8 *)&o_frame_2c, a1, 1) != 0) {
                ((T *)(u32)((u8 *)&o_frame_2c + 20))->fn_00417c10((u32)&(((T *)(u32)(u8 *)&o_frame_14)->fn_0054c5b0(7)));
                *(s8 *)((u8 *)&o_frame_2c + 12) = 6;
                *(s8 *)((u8 *)&o_frame_2c + 13) = -1;
                *(s8 *)((u8 *)&o_frame_2c + 14) = -1;
                *(s8 *)((u8 *)&o_frame_2c + 15) = -1;
                memcpy((s32 *)((u8 *)&o_frame_2c + 32), (s32 *)a2, 79);
                ((T *)*(s32 *)(self + 7))->fn_0068d0d0((u32)(u8 *)&o_frame_2c, 112);
            }
        }
        v7 = 2;
        v9 = 1;
    } else {
        v1 = *(s8 *)(a1 + 44);
        if (v1 > 0) {
            v3 = *(s8 *)(v4 + 4) += v1;
            v2 = v3;
            v1 = v2 / 3;
            if (v2 % 3 == 0) {
                *(s8 *)(v4 + 4) = v3 - 3;
                v7 = 1;
                v9 = 3;
            } else {
                return v1;
            }
        } else {
            return v1;
        }
    }
    Held4t14 o_frame_0;
    *(s8 *)&o_frame_0 = 1;
    *(s16 *)((u8 *)&o_frame_0 + 2) = -1;
    *(s8 *)((u8 *)&o_frame_0 + 1) = 0;
    ((T *)(u32)((u8 *)&o_frame_0 + 4))->fn_00417c10((u32)g_00ae2c90);
    v8 = *(s8 *)(a1 + 72);
    ((Bits1_1 *)((u8 *)&o_frame_0 + 19))->field = 0;
    *(s16 *)((u8 *)&o_frame_0 + 17) = (s8)v9;
    ((Bits2_1 *)((u8 *)&o_frame_0 + 19))->field = v8 == 0 & 1;
    v6 = *(s32 *)a1;
    v5 = g_00ae28f0;
    *(s8 *)((u8 *)&o_frame_0 + 16) = v7;
    *(s8 *)((u8 *)&o_frame_0 + 12) = 6;
    *(s8 *)((u8 *)&o_frame_0 + 13) = -1;
    *(s8 *)((u8 *)&o_frame_0 + 14) = -1;
    *(s8 *)((u8 *)&o_frame_0 + 15) = -1;
    ((T *)v5)->fn_00556940(v6, (u32)(u8 *)&o_frame_0);
    v1 = ((T *)g_00ae28f0)->fn_00557280(*(s32 *)g_00ae23bc + *(s32 *)a1 * 110, (u32)(u8 *)&o_frame_0, a2);
    return v1;
}

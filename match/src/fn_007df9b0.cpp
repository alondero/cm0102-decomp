#include "match.h"
#include "classes.h"
void before() {}
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };
struct Held4n14t70 { Held4 part; u8 gap_c[0x8]; Date date_14; u8 rest[0x54]; Held4n14t70() {} ~Held4n14t70() {} };
struct Held4t14 { u8 gap[0x4]; Date date; u8 rest[0x8]; Held4t14() {} ~Held4t14() {} };

extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae28f0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c94[];
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct Bits { u8 b0:1; u8 b1:1; u8 b2:1; u8 b3:5; };
struct T {
    Date fn_00417c10(s32);
    s16 fn_0054a3f0();
    Date fn_0054c5b0(s32);
    void fn_00556940(s32, s32);
    void fn_00557280(s32, s32, s32);
    void fn_0068d0d0(s32, s16);
    void fn_007df9b0(s32, s32);
    s32 fn_007e82e0(s32, s32);
    s32 fn_007e8e10(s32, s32, s32);
};

void T::fn_007df9b0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    u8 v7;
    s32 v8;
    s8 v9;
    s8 v10;
    s32 v11;
    v6 = 0;
    v5 = -1;
    if (*(s8 *)(a1 + 44) != 0 || *(s8 *)(a1 + 45) != 0) {
        v8 = ((T *)self)->fn_007e82e0(*(s32 *)a1, 1);
        if (*(s8 *)(a1 + 45) == 1) {
            {
            Held4n14t70 o_frame_34;
            v11 = *(s32 *)g_00ae2c94;
            Date o_frame_0 = *(Date *)(s32 *)g_00ae2c90;
            v10 = *(s8 *)(a1 + 44);
            if (v10 == 0) {
                v9 = *(s8 *)(a1 + 46);
            } else {
                if (v10 != 1) {
                    goto L13_l;
                }
                v9 = *(s8 *)(a1 + 47);
            }
            if (v9 > 9 && ((T *)self)->fn_007e8e10((u32)(u8 *)&o_frame_34, a1, 1) != 0) {
                ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0(1)));
                if (((T *)(u32)(u8 *)&o_frame_0)->fn_0054a3f0() != 3) {
                    do {
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((T *)(u32)(u8 *)&o_frame_0)->fn_0054c5b0(1)));
                    } while (((T *)(u32)(u8 *)&o_frame_0)->fn_0054a3f0() != 3);
                }
                ((T *)(u32)((u8 *)&o_frame_34 + 20))->fn_00417c10((u32)(u8 *)&o_frame_0);
                *(s8 *)((u8 *)&o_frame_34 + 12) = -1;
                *(s8 *)((u8 *)&o_frame_34 + 13) = 18;
                *(s8 *)((u8 *)&o_frame_34 + 14) = -1;
                *(s8 *)((u8 *)&o_frame_34 + 15) = -1;
                memcpy((s32 *)((u8 *)&o_frame_34 + 32), (s32 *)a2, 79);
                ((T *)*(s32 *)(self + 7))->fn_0068d0d0((u32)(u8 *)&o_frame_34, 112);
            }
        L13_l:;
            ;
            v6 = 1;
            v5 = 2;
            v4 = 1;
            }
        }
        if (*(u8 *)(a1 + 44) > 0) {
            if ((u8)(*(s8 *)(v8 + 4) += 1) % 2 == 0) {
                v6 = v6 + 1;
                v5 = 1;
                v4 = 2;
            }
        }
        if (v6 != 0) {
            Held4t14 o_frame_8;
            *(s8 *)&o_frame_8 = v6;
            *(s16 *)((u8 *)&o_frame_8 + 2) = -1;
            *(s8 *)((u8 *)&o_frame_8 + 1) = 0;
            ((T *)(u32)((u8 *)&o_frame_8 + 4))->fn_00417c10((u32)g_00ae2c90);
            *(s8 *)((u8 *)&o_frame_8 + 16) = v5;
            ((Bits *)((u8 *)&o_frame_8 + 19))->b1 = 0;
            *(s16 *)((u8 *)&o_frame_8 + 17) = (s8)v4;
            ((Bits *)((u8 *)&o_frame_8 + 19))->b2 = *(s8 *)(a1 + 72) == 0;
            *(s8 *)((u8 *)&o_frame_8 + 12) = -1;
            *(s8 *)((u8 *)&o_frame_8 + 13) = 18;
            *(s8 *)((u8 *)&o_frame_8 + 14) = -1;
            *(s8 *)((u8 *)&o_frame_8 + 15) = -1;
            ((T *)*(s32 *)g_00ae28f0)->fn_00556940(*(s32 *)a1, (u32)(u8 *)&o_frame_8);
            ((T *)*(s32 *)g_00ae28f0)->fn_00557280(*(s32 *)g_00ae23bc + *(s32 *)a1 * 110, (u32)(u8 *)&o_frame_8, a2);
        }
    }
}

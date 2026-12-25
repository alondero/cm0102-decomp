#include "match.h"
#include "classes.h"
void before() {}
struct Held4t14 { u8 gap[0x4]; Date date; u8 rest[0x8]; Held4t14() {} ~Held4t14() {} };

struct Bits0_3 {
    u8 field : 3;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae28f0;
extern "C" u8 g_00ae2c90[];
struct T {
    Date fn_00417c10(s32);
    void fn_00556940(s32, s32);
    void fn_00557280(s32, s32, s32);
    u32 fn_007e2720(s32, s32);
    s32 fn_007e82e0(s32, s32);
};

u32 T::fn_007e2720(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s16 v2;
    s8 v3;
    s8 v4;
    u8 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s8 v9;
    v3 = 0;
    v6 = ((T *)self)->fn_007e82e0(a1, 1);
    if (*(u16 *)(v6 + 8) >= 16) {
        v5 = *(u8 *)(v6 + 10);
        v2 = 0;
        v4 = v5 >> 3 & 7;
        v7 = v5 & 7;
        do {
            v9 = *(s8 *)(v6 + 11);
            if ((u8)(v9 & 7) < 7) {
                ((Bits0_3 *)(v6 + 11))->field = v9 + 1;
            }
            v8 = v6 + 11;
            *(s16 *)(v6 + 8) -= 16;
            v2 = v2 + 16;
            v3 = v3 + (((Bits0_3 *)v8)->field + v7 + v4);
        } while (*(u16 *)(v6 + 8) >= 16);
        if (v3 != 0) {
            Held4t14 o_frame_8;
            *(s8 *)&o_frame_8 = v3;
            *(s16 *)((u8 *)&o_frame_8 + 2) = -1;
            *(s8 *)((u8 *)&o_frame_8 + 1) = 0;
            ((T *)(u32)((u8 *)&o_frame_8 + 4))->fn_00417c10((u32)g_00ae2c90);
            *(s8 *)((u8 *)&o_frame_8 + 19) = *(s8 *)((u8 *)&o_frame_8 + 19) | 4;
            v1 = g_00ae28f0;
            *(s8 *)((u8 *)&o_frame_8 + 16) = 0;
            *(s16 *)((u8 *)&o_frame_8 + 17) = v2;
            *(s8 *)((u8 *)&o_frame_8 + 12) = 24;
            *(s8 *)((u8 *)&o_frame_8 + 13) = 25;
            *(s8 *)((u8 *)&o_frame_8 + 14) = -1;
            *(s8 *)((u8 *)&o_frame_8 + 15) = -1;
            ((T *)v1)->fn_00556940(a1, (u32)(u8 *)&o_frame_8);
            ((T *)g_00ae28f0)->fn_00557280(*(s32 *)g_00ae23bc + a1 * 110, (u32)(u8 *)&o_frame_8, a2);
            return 1;
        }
    }
    return 0;
}

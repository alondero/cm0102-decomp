#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00ae2d0c;
extern "C" s32 g_00b7431c;
struct T {
    void fn_00599800(s64);
    s32 fn_005a0590(s32);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    u32 fn_008e4f20(s32);
};

u32 T::fn_008e4f20(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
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
    s8 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    v16 = 0;
    v4 = *(s32 *)g_00ae23bc;
    v3 = *(s32 *)(a1 + 12) * 110 + v4;
    v10 = v3;
    v2 = *(s8 *)(v3 + 24);
    v1 = (u8)v2;
    if (v2 >= 23) {
        Message o_frame(4035, 0);
        v19 = *(s32 *)v10;
        v18 = v19 * 79 + g_00ae2d0c + 18;
        v24 = 5;
        do {
            if (*(s32 *)(v18 - 4) != -1) {
                v17 = (u16)*(s8 *)v18;
                v16 = v16 + v17;
            }
            v18 = v18 + 5;
            v24 = v24 - 1;
        } while (v24 != 0);
        v20 = *(s32 *)(a1 + 27);
        if ((s16)v16 == 0) {
            v16 = 1;
        }
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, v19);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)(*(s32 *)(v10 + 4) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)(*(s32 *)(v10 + 8) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(v10 + 12) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s32 *)(a1 + 8));
        if (club_unless_5(v10) != 0) {
            v21 = *(s32 *)club_unless_5(v10);
        } else {
            v21 = -1;
        }
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, v21);
        v9 = 0;
        v1 = 5;
        do {
            v7 = g_00ae2d0c;
            v8 = *(s32 *)v10 * 79 + v9;
            v15 = v8 + v7;
            v6 = *(s32 *)(v8 + v7 + 14);
            if (v6 != -1) {
                v11 = *(s32 *)g_00ae23b4;
                v14 = *(s8 *)(v15 + 18);
                v5 = v6 * 581 + v11;
                if (v14 < 1) {
                    v13 = 1;
                } else {
                    v13 = v14;
                }
                v12 = v20 / 20 / (s16)v16 * v13;
                ((T *)((T *)g_00ae2a38)->fn_005a0590(v11 + *(s32 *)(a1 + 8) * 581))->fn_00599800(v12);
                if (v12 > *(s16 *)(v5 + 128) * 11 - 0x2710) {
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, v12);
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, *(s32 *)v5);
                    ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, v5);
                }
            }
            v9 = v9 + 5;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    return v1;
}

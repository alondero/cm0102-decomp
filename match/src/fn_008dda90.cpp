#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
struct T {
    void fn_00785790(s8, s32);
    void fn_007861e0(s32, s32);
    s8 fn_008d1130(s32, s32, s32, s8);
    void fn_008dda90(s32, s16);
};

void T::fn_008dda90(s32 a1, s16 a2)
{
    s32 self = (s32)this;
    s32 choice_1;
    u8 local_84[120];
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    v4 = *(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110;
    v8 = club_unless_5(v4);
    v5 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581;
    if (*(s8 *)(a1 + 44) != 17) {
        choice_1 = 2;
    } else {
        choice_1 = 1;
    }
    v2 = ((T *)self)->fn_008d1130(a1, choice_1, (u32)local_84, 30);
    if (v2 != 0) {
        Message o_frame(4011, 0);
        if (v8 != 0) {
            v7 = *(s32 *)v8;
        } else {
            v7 = -1;
        }
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, v7);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)v5);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)v4);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(v4 + 4) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s32 *)(*(s32 *)(v4 + 8) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)(*(s32 *)(v4 + 12) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, *(s8 *)(a1 + 44));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, 0);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(8, 0);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(9, *(s32 *)(a1 + 32));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(10, a2);
        if (v2 > 0) {
            v3 = (u32)local_84;
            v1 = v2;
            do {
                ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, *(s32 *)v3);
                v3 = v3 + 4;
                v1 = v1 - 1;
            } while (v1 != 0);
        }
    }
}

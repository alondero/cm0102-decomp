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
    void fn_008d5170(s32, s16);
    s32 fn_008e7a70(s32, s32, s32, s32);
};

void T::fn_008d5170(s32 a1, s16 a2)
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
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    v12 = *(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110;
    v7 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581;
    v4 = club_unless_5(v12);
    if (*(s8 *)(a1 + 44) != 2) {
        choice_1 = 46;
    } else {
        choice_1 = 45;
    }
    v2 = ((T *)self)->fn_008d1130(a1, choice_1, (u32)local_84, 30);
    if (v2 != 0) {
        v9 = club_unless_5(v12);
        if (club_is_5(v12) != 0) {
            v9 = 0;
        }
        if (a2 == 6 && *(s8 *)(a1 + 47) != 0) {
            v9 = 0;
        }
        Message o_frame(4001, 0);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)v12);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)(*(s32 *)(v12 + 4) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)(*(s32 *)(v12 + 8) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(v12 + 12) + 51));
        if (v9 != 0) {
            v11 = *(s32 *)v9;
        } else {
            v11 = -1;
        }
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, v11);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)(a1 + 8));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, *(s32 *)(a1 + 4));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, *(s8 *)(a1 + 44));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(8, a2);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(9, *(s8 *)(a1 + 31));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(10, ((T *)a1)->fn_008e7a70(0, 0, 0, 1));
        if (v9 != 0) {
            v8 = *(s32 *)(v9 + 87);
            if (v8 != 0) {
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(11, *(s32 *)v8);
                goto L24_l;
            }
        }
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(11, -1);
    L24_l:;
        ;
        if (v2 > 0) {
            v3 = (u32)local_84;
            v1 = v2;
            do {
                v6 = *(s32 *)v3;
                if (v6 != v7 && v6 != v4) {
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(12, 0);
                } else {
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(12, 1);
                }
                ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, *(s32 *)v3);
                v3 = v3 + 4;
                v1 = v1 - 1;
            } while (v1 != 0);
        }
    }
}

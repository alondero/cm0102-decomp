#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
struct T {
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    s8 fn_008d1130(s32, s32, s32, s8);
    void fn_008e1150(s32, s32);
    s32 fn_008e7a70(s32, s32, s32, s32);
};

void T::fn_008e1150(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_84[120];
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v6 = *(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110;
    v2 = ((T *)self)->fn_008d1130(a1, 15, (u32)local_84, 30);
    if (v2 != 0) {
        Message o_frame(4020, 0);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)v6);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)(*(s32 *)(v6 + 4) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)(*(s32 *)(v6 + 8) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(v6 + 12) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s32 *)(a1 + 8));
        if (club_unless_5(v6) != 0) {
            v4 = *(s32 *)club_unless_5(v6);
        } else {
            v4 = -1;
        }
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, v4);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, *(s32 *)(a1 + 27));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, *(s8 *)(a1 + 47));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(8, ((T *)a1)->fn_008e7a70(0, 0, 0, 1));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(9, *(s32 *)a2);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(10, *(s8 *)(a1 + 44));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(11, *(s32 *)(a1 + 32));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(12, *(s32 *)(a1 + 36));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(13, *(s8 *)(a1 + 31));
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

#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];
struct T {
    void fn_00785790(s8, s32);
    void fn_007861e0(s32, s32);
    void fn_007aa340(s32, s8);
    s8 fn_008d1da0(s32, s32, s32, s32);
};

void T::fn_007aa340(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    u8 local_84[120];
    s8 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    if (a1 != 0) {
        if (*(s32 *)(a1 + 97) != 0) {
            v7 = *(s8 *)(a1 + 61);
            if (v7 == 8 || v7 == 5) {
                return;
            }
        }
        Message o_frame(3003, 0);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)a1);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)(*(s32 *)(a1 + 4) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)(*(s32 *)(a1 + 8) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(a1 + 12) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, a2);
        v5 = club_unless_5(a1);
        if (v5 != 0) {
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)v5);
            goto L11_l;
        }
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, -1);
    L11_l:;
        ;
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, *(s8 *)(a1 + 24));
        v4 = *(s32 *)g_00de1f54;
        if (v4 != 0) {
            v2 = ((T *)v4)->fn_008d1da0(a1, 10, (u32)local_84, 30);
        } else {
            v2 = 0;
        }
        for (v1 = 0; v1 < v2; v1++) {
            ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, ((s32 *)local_84)[v1]);
        }
    }
}

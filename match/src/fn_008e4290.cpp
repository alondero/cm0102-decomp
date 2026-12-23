#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00b7431c[];
struct T {
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    void fn_008e4290(s32, s32);
};

void T::fn_008e4290(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    Message o_frame(3020, 0);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)a1);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)(*(s32 *)(a1 + 4) + 51));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)(*(s32 *)(a1 + 8) + 51));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(a1 + 12) + 51));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s32 *)(a2 + 4));
    if (club_of(a1) != 0) {
        v6 = club_of(a1);
        ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, v6);
    }
    if (club_of(a1) != 0) {
        v3 = club_of(a1);
        if (*(s32 *)v3 != *(s32 *)(a2 + 4)) {
            v1 = club_of(a1);
            ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, v1);
        }
    }
}

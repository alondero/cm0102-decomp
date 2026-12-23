#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00b7431c[];
s32 fn_0090cfc0(s32);
struct T {
    void fn_0072bbf0(s32, s32, s16);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
};

void T::fn_0072bbf0(s32 a1, s32 a2, s16 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    if (a1 != 0 && *(s32 *)(a1 + 97) != 0 && a2 != 0) {
        Message o_frame(3035, 0);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)a1);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)(*(s32 *)(a1 + 4) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)(*(s32 *)(a1 + 8) + 51));
        v3 = *(s32 *)(a1 + 12);
        if (v3 != 0) {
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(v3 + 51));
        } else {
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, -1);
        }
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s32 *)a2);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, a3);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, 0);
        switch (a3) {
        case 0:
        case 2:
        case 3:
        case 4:
        case 5:
        case 13:
        case 14:
        case 17:
        case 35:
            v1 = fn_0090cfc0(4);
            break;
        default:
            v1 = 0;
            break;
        }
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, v1);
        ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, a2);
    }
}

#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00b7431c[];
struct T {
    void fn_0059f900(s32, s16, s8);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
};

void T::fn_0059f900(s32 a1, s16 a2, s8 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    Message o_frame(0x177a, 0);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)a1);
    v2 = *(s32 *)(a1 + 105);
    if (v2 != 0) {
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)v2);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, a2);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, a3);
        ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, a1);
        return;
    }
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, -1);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, a2);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, a3);
    ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, a1);
}

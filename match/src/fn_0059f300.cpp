#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00b7431c[];
struct T {
    void fn_0059f300(s32, s32, s32, s8);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    void fn_007863f0(s32, s32);
};

void T::fn_0059f300(s32 a1, s32 a2, s32 a3, s8 a4)
{
    s32 self = (s32)this;
    s32 v1;
    Message o_frame(0x1779, 0);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)a1);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, a2);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, a3);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, a4);
    if (*(s8 *)(a1 + 100) != 3) {
        if (a4 == 2 || a4 == 7) {
            v1 = *(s32 *)(a1 + 83);
            if (v1 != 0) {
                ((T *)*(s32 *)g_00b7431c)->fn_007863f0((u32)(u8 *)&o_frame, v1);
                return;
            }
        }
        ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, a1);
    }
}

#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00b7431c[];
s32 fn_0090cfc0(s32);
struct T {
    void fn_0059fae0(s32, s16, s16);
    u32 fn_00785790(u32, u32);
    u32 fn_007861e0(u32, u32);
};

void T::fn_0059fae0(s32 param_1, s16 param_2, s16 param_3)
{
    u32 unused_this = (u32)this;
    s16 sVar1;
    if (param_1 != 0) {
        Message o_scratch(0x1788u, 0u);
        ((T *)(u8 *)&o_scratch)->fn_00785790(1u, (u32)(s32)param_2);
        if (param_3 == 2) {
            sVar1 = 2;
        } else {
            sVar1 = (s16)fn_0090cfc0(2);
        }
        ((T *)(u8 *)&o_scratch)->fn_00785790(2u, (u32)(s32)sVar1);
        ((T *)(void *)*(u32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_scratch, (u32)param_1);
    }
}

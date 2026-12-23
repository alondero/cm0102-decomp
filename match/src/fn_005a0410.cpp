#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00b7431c[];
struct T {
    void fn_005a0410(u32, u32, s8);
    u32 fn_00785790(u32, u32);
    u32 fn_007861e0(u32, u32);
};

void T::fn_005a0410(u32 param_1, u32 param_2, s8 param_3)
{
    u32 unused_this = (u32)this;
    u32 index;
    u32 base;
    index = param_1;
    Message o_local_ec(0x1780, 0);
    ((T *)(void *)(u8 *)&o_local_ec)->fn_00785790(0, index);
    ((T *)(void *)(u8 *)&o_local_ec)->fn_00785790(1, param_2);
    ((T *)(void *)(u8 *)&o_local_ec)->fn_00785790(2, (u32)(s32)param_3);
    ((T *)*(void **)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_local_ec, (u32)*(s32 *)g_00ae23b4 + index * 0x245u);
}

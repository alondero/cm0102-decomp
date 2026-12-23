#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00b7431c[];
struct T {
    void fn_0059fe10(u32 *, u32);
    u32 fn_00785790(u32, u32);
    u32 fn_007861e0(u32, u32);
};

void T::fn_0059fe10(u32 *param_1, u32 param_2)
{
    u32 unused_this = (u32)this;
    u32 *esi;
    esi = param_1;
    Message o_local_ec(0x177c, 0);
    ((T *)(void *)(u8 *)&o_local_ec)->fn_00785790(0, *esi);
    ((T *)(void *)(u8 *)&o_local_ec)->fn_00785790(1, param_2);
    ((T *)(void *)(u8 *)&o_local_ec)->fn_00785790(2, (u32)(s32)*(s8 *)((u8 *)esi + 0x82));
    ((T *)*(void **)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_local_ec, (u32)esi);
}

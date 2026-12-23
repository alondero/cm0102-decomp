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
    void fn_004242e0(u32 *, s8);
    u32 fn_00785790(u32, u32);
    u32 fn_007862d0(u32, u32);
};

void T::fn_004242e0(u32 *param_1, s8 param_2)
{
    void *self = (void *)this;
    u32 *esi;
    u32 *arg;
    esi = (u32 *)self;
    arg = param_1;
    Message o_local_ec(0x11, 0);
    ((T *)(void *)(u8 *)&o_local_ec)->fn_00785790(0, *arg);
    ((T *)(void *)(u8 *)&o_local_ec)->fn_00785790(1, (u32)(s32)param_2);
    ((T *)(void *)(u8 *)&o_local_ec)->fn_00785790(2, **(u32 **)((u8 *)esi + 4));
    ((T *)*(void **)g_00b7431c)->fn_007862d0((u32)(u8 *)&o_local_ec, *(u32 *)((u8 *)esi + 4));
}

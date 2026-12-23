#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
extern "C" u8 g_00b7431c[];
struct T {
    void fn_005f7330(u32 *, s8);
    u32 fn_00785790(u32, u32);
    u32 fn_007862d0(u32, u32);
};

void T::fn_005f7330(u32 *param_1, s8 param_2)
{
    void *self = (void *)this;
    u8 *self_bytes;
    u32 object;
    self_bytes = (u8 *)self;
    Message o_local(0x12, 0);
    ((T *)(u8 *)&o_local)->fn_00785790(0, *param_1);
    ((T *)(u8 *)&o_local)->fn_00785790(1, (u32)(s32)param_2);
    ((T *)(u8 *)&o_local)->fn_00785790(2, *(u32 *)(u8 *)*(u32 *)(self_bytes + 4));
    ((T *)*(void **)g_00b7431c)->fn_007862d0((u32)(u8 *)&o_local, *(u32 *)(self_bytes + 4));
}

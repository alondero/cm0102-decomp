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
    void fn_0059ffb0(u32 *, u32, s8);
    u32 fn_00785790(u32, u32);
    u32 fn_007861e0(u32, u32);
};

void T::fn_0059ffb0(u32 *param_1, u32 param_2, s8 param_3)
{
    u32 unused_this = (u32)this;
    Message o_local(0x177d, 0);
    ((T *)(u8 *)&o_local)->fn_00785790(0, *param_1);
    ((T *)(u8 *)&o_local)->fn_00785790(1, param_2);
    ((T *)(u8 *)&o_local)->fn_00785790(2, (u32)(s32)param_3);
    ((T *)*(void **)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_local, (u32)param_1);
}

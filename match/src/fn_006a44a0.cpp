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
    void fn_006a44a0(u32 *, s16, u32);
    u32 fn_00785790(u32, u32);
    u32 fn_00786090(u32, u32, u32, u32, u32, u32);
};

void T::fn_006a44a0(u32 *param_1, s16 param_2, u32 param_3)
{
    u32 unused_this = (u32)this;
    Message o_local(0x177e, 0);
    ((T *)(u8 *)&o_local)->fn_00785790(0, *param_1);
    ((T *)(u8 *)&o_local)->fn_00785790(1, (u32)(s32)param_2);
    ((T *)(u8 *)&o_local)->fn_00785790(2, param_3);
    ((T *)*(void **)g_00b7431c)->fn_00786090((u32)(u8 *)&o_local, (u32)param_1, 0, 0, 0, 0);
}

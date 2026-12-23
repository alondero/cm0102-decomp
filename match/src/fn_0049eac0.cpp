#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00b7431c[];
void fn_0048f4a0(s32 *, u32, u32, s32);
struct T {
    u32 fn_00785830(u32);
    u32 fn_00786b70(s32 *, s32, s32);
};

void fn_0049eac0(u32 param_1, u32 param_2)
{
    u32 iVar3;
    s8 cVar1;
    s16 sVar2;
    u8 bl;
    Message o_scratch(0u, 0u);
    ((T *)(s32 *)*(u32 *)g_00b7431c)->fn_00786b70((s32 *)param_1, (s32)param_2, (s32)(u8 *)&o_scratch);
    iVar3 = ((T *)(u8 *)&o_scratch)->fn_00785830(0u);
    bl = (u8)((T *)(u8 *)&o_scratch)->fn_00785830(4u);
    sVar2 = (s16)((T *)(u8 *)&o_scratch)->fn_00785830(5u);
    fn_0048f4a0((s32 *)(iVar3 * 0x6bu + *(u32 *)g_00ae23d0), (u32)(s32)(s8)bl, (u32)(s32)sVar2, 0);
}

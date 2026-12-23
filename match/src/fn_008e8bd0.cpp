#include "match.h"

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c92[];
struct T {
    u32 fn_004d45f0(u32);
    s32 fn_0054cfb0();
    void fn_008e8bd0(u32, u32, u8 *, u16 *, u8 *, u16 *, u32);
};

void T::fn_008e8bd0(u32 param_1, u32 param_2, u8 *param_3, u16 *param_4, u8 *param_5, u16 *param_6, u32 param_7)
{
    u32 unused_this = (u32)this;
    s32 iVar1;
    u32 uVar2;
    iVar1 = ((T *)(s16 *)g_00ae2c90)->fn_0054cfb0();
    param_3[0] = (u8)(iVar1 + 1);
    param_4[0] = *(u16 *)g_00ae2c92;
    if ((s8)param_3[0] > 11) {
        param_3[0] = 0;
        param_4[0] = (u16)(param_4[0] + 1);
    }
    uVar2 = ((T *)*(u32 *)g_00ae1050)->fn_004d45f0(param_1);
    param_5[0] = (u8)uVar2;
    if ((s8)param_3[0] < (s8)(u8)uVar2) {
        param_6[0] = param_4[0];
    } else {
        param_6[0] = (u16)(*(u16 *)g_00ae2c92 + 1);
    }
}

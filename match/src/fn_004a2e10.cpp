#include "match.h"

extern "C" u8 g_00968970[];
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ca94[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, u32, u32);
struct T {
    double fn_004a2e10(u32, u32);
    double fn_004a2ec0(u32, u32);
    u32 fn_004a4850(u32);
};

double T::fn_004a2e10(u32 param_1, u32 param_2)
{
    u32 self = (u32)this;
    u8 scratch[512];
    u32 uVar1;
    s32 iVar2;
    if (param_1 == 0) {
        fn_00944cff((u32)g_0099ca94, 0, 0, (u32)(scratch + 0x100), (u32)scratch);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), scratch + 0x100, scratch, 0x8e2);
        fn_005e8290((u32)(s8 *)g_009870e0, (u32)(s8 *)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
    } else {
        iVar2 = ((T *)self)->fn_004a4850(param_1);
        if (iVar2 != 0) {
            return ((T *)self)->fn_004a2ec0((u32)iVar2, param_2);
        }
    }
    return (double)*(float *)g_00968970;
}

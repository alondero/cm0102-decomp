#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a701b0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
struct T {
    u32 fn_007ae6e0(u8);
};

u32 T::fn_007ae6e0(u8 param_2)
{
    s32 param_1 = (s32)this;
    u8 scratch[512];
    if (param_2 != 1 && param_2 != 2 && param_2 != 3 && param_2 != 4) {
        fn_00944cff((u32)g_00a701b0, 0, 0, (void *)(scratch + 0x100), (void *)scratch);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), scratch + 0x100, scratch, 0xeau);
        fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        return 0;
    }
    *(u8 *)(param_1 + 0xa) = param_2;
    return 1;
}

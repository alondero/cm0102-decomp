#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009eaff4[];
extern "C" u8 g_009eb0b0[];
extern "C" u8 g_009eb0cc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
u32 fn_005e8290(s8 *, s8 *, s32);
u32 fn_0066f4e0(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
struct T {
    u32 fn_0066a360(u32, s32, u32);
};

u32 T::fn_0066a360(u32 param_1, s32 param_2, u32 param_3)
{
    u32 self = (u32)this;
    u8 scratch[512];
    u32 ret_005e8290;
    u32 ret_0090d130;
    s32 value;
    s32 value_2;
    if (param_2 < 0x14) {
        fn_00944cff((u32)g_009eaff4, 0, 0, (void *)(scratch + 0x100), (void *)scratch);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), scratch + 0x100, scratch, 0x57fu);
        ret_005e8290 = fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        return ret_005e8290;
    }
    if ((u8)param_3 == 0) {
        return fn_0066f4e0(param_1, (u32)g_009eb0cc, (u32)(s32)*(s8 *)self);
    }
    return fn_0066f4e0(param_1, (u32)g_009eb0b0, (u32)((s32)*(s8 *)self + 1));
}

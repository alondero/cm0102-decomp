#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad4134[];
extern "C" u8 g_00ad419c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090bf90(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945b13(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945bd2(s32);
extern "C" void fn_00946da0(s32, s32);

u32 fn_0090bea0(s32 a1, s32 a2)
{
    u8 local_304[260];
    u8 local_200[256];
    u8 local_100[256];
    fn_00946da0((u32)local_304, 260);
    fn_00945b13(a2, 0, (u32)local_304, a1, 0);
    if (fn_0090bf90(a2) != 0) {
        return 1;
    }
    if (fn_00945bd2(a2) == 0) {
        return 1;
    }
    fn_00944c9f((u32)local_304, (u32)g_00ad419c, a1);
    fn_00944cff((u32)g_00ad4134, 0, 0, (u32)local_200, (u32)local_100);
    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200, (u32)local_100, 652);
    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
    *(s32 *)g_00b67a34 = 0;
    return 0;
}

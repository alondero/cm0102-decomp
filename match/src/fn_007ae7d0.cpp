#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a701b0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b63c98[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    s32 fn_005fde40(s32);
    u32 fn_007ae7d0(s32);
};

u32 T::fn_007ae7d0(s32 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    v1 = ((T *)*(s32 *)g_00b63c98)->fn_005fde40(a1);
    if (v1 != 0 && *(s8 *)v1 != 0) {
        strcpy((s8 *)(self + 313), (s8 *)v1);
        return 1;
    }
    fn_00944cff((u32)g_00a701b0, 0, 0, (u32)local_100, (u32)local_200);
    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 305);
    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
    *(s32 *)g_00b67a34 = 0;
    return 0;
}

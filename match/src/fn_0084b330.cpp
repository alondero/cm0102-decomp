#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a825a4[];
extern "C" u8 g_00a8262c[];
extern "C" u8 g_00a82638[];
extern "C" u8 g_00a82650[];
extern "C" u8 g_00a82678[];
extern "C" u8 g_00a826a0[];
extern "C" u8 g_00a826d0[];
extern "C" u8 g_00a826fc[];
extern "C" u8 g_00a8272c[];
extern "C" u8 g_00a8275c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0066f4e0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_0084b330(s8, s32, s32);
};

u32 T::fn_0084b330(s8 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    u32 v1;
    s32 v2;
    if (a3 < 30) {
        fn_00944cff((u32)g_00a825a4, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x2dae);
        v2 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return v2;
    }
    v1 = a1 - 1;
    switch ((s32)v1) {
    case 0:
        return fn_0066f4e0(a2, (u32)g_00a8275c);
    case 1:
        return fn_0066f4e0(a2, (u32)g_00a8272c);
    case 2:
        return fn_0066f4e0(a2, (u32)g_00a826fc);
    case 3:
        return fn_0066f4e0(a2, (u32)g_00a826d0);
    case 4:
        return fn_0066f4e0(a2, (u32)g_00a826a0);
    case 5:
        return fn_0066f4e0(a2, (u32)g_00a82678);
    case 6:
        return fn_0066f4e0(a2, (u32)g_00a82650);
    case 7:
        return fn_0066f4e0(a2, (u32)g_00a82638);
    default:
        return fn_0066f4e0(a2, (u32)g_00a8262c);
    }
}

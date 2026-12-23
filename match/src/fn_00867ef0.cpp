#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a161cc[];
extern "C" u8 g_00a8360c[];
extern "C" u8 g_00a839c0[];
extern "C" u8 g_00a839cc[];
extern "C" u8 g_00a839d8[];
extern "C" u8 g_00a839e4[];
extern "C" u8 g_00a839ec[];
extern "C" u8 g_00a839f8[];
extern "C" u8 g_00a83a04[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_00867ef0(s32, s32);
};

u32 T::fn_00867ef0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    u32 v1;
    if (a2 < 20) {
        fn_00944cff((u32)g_00a8360c, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x213f);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v1 = *(u8 *)(self + 79) >> 4;
    switch ((s32)v1) {
    case 0:
        fn_0066f4e0(a1, (u32)g_00a83a04);
        return 1;
    case 1:
        fn_0066f4e0(a1, (u32)g_00a161cc);
        return 1;
    case 2:
        fn_0066f4e0(a1, (u32)g_00a839f8);
        return 1;
    case 3:
        fn_0066f4e0(a1, (u32)g_00a839ec);
        return 1;
    case 4:
        fn_0066f4e0(a1, (u32)g_00a839e4);
        return 1;
    case 5:
        fn_0066f4e0(a1, (u32)g_00a839d8);
        return 1;
    case 6:
        fn_0066f4e0(a1, (u32)g_00a839cc);
        return 1;
    default:
        fn_0066f4e0(a1, (u32)g_00a839c0);
        return 1;
    }
}

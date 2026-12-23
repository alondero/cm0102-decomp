#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd0a0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u8 fn_005c74d0(s8);
};

u8 T::fn_005c74d0(s8 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    switch (a1) {
    case 1:
    case 10:
        return 2;
    case 2:
        return 3;
    default:
        fn_00944cff((u32)g_009cd0a0, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 3864);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        break;
    case 0:
    case 3:
    case 4:
    case 11:
        break;
    }
    return 1;
}

#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099c15c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

s8 fn_0049eb80(s8 a1, s32 a2)
{
    u8 local_200[256];
    u8 local_100[256];
    u32 v1;
    v1 = a1 - 1;
    switch ((s32)v1) {
    case 5:
    case 6:
    case 7:
        if (a2 != 0) {
            *(s32 *)a2 = 11;
            return 3;
        }
        break;
    case 8:
    case 9:
        if (a2 != 0) {
            *(s32 *)a2 = 14;
        }
        return 4;
    case 10:
    case 11:
    case 12:
    case 13:
        if (a2 != 0) {
            *(s32 *)a2 = 17;
        }
        return 5;
    case 0:
        return -1;
    case 1:
    case 2:
    case 3:
    case 4:
        if (a2 != 0) {
            *(s32 *)a2 = 20;
        }
        return 6;
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
        if (a2 != 0) {
            *(s32 *)a2 = 23;
        }
        return 7;
    default:
        fn_00944cff((u32)g_0099c15c, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x232b);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        break;
    }
    return 3;
}

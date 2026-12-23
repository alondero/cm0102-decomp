#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098e598[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

s8 fn_00483920(s8 a1, s32 a2)
{
    u8 local_200[256];
    u8 local_100[256];
    u32 v1;
    v1 = a1 - 1;
    switch ((s32)v1) {
    case 0:
    case 1:
        if (a2 != 0) {
            *(s32 *)a2 = 7;
            return 4;
        }
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        if (a2 != 0) {
            *(s32 *)a2 = 10;
        }
        return 5;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        if (a2 != 0) {
            *(s32 *)a2 = 13;
        }
        return 6;
    case 11:
    case 12:
    case 13:
    case 14:
        if (a2 != 0) {
            *(s32 *)a2 = 16;
        }
        return 7;
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 31:
        if (a2 != 0) {
            *(s32 *)a2 = 19;
        }
        return 8;
    case 27:
    case 28:
    case 29:
    case 30:
        if (a2 != 0) {
            *(s32 *)a2 = 22;
        }
        return 9;
    default:
        fn_00944cff((u32)g_0098e598, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x4eab);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        break;
    }
    return 4;
}

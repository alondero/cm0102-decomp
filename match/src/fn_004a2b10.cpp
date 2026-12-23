#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098e9cc[];
extern "C" u8 g_00990eb8[];
extern "C" u8 g_0099c04c[];
extern "C" u8 g_0099c06c[];
extern "C" u8 g_0099ca94[];
extern "C" u8 g_0099cae8[];
extern "C" u8 g_0099caf4[];
extern "C" u8 g_0099cb38[];
extern "C" u8 g_0099cb44[];
extern "C" u8 g_0099cbc8[];
extern "C" u8 g_0099cbd8[];
extern "C" u8 g_0099cbe8[];
extern "C" u8 g_0099cbf8[];
extern "C" u8 g_0099cc08[];
extern "C" u8 g_0099cc18[];
extern "C" u8 g_0099cc24[];
extern "C" u8 g_0099cc34[];
extern "C" u8 g_0099cc40[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_004a2b10(s8, s32, s32);
};

u32 T::fn_004a2b10(s8 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u32 v1;
    if (a2 == 0 || a3 < 51) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_0099ca94, 0, 0, (u32)local_200, (u32)local_100);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200, (u32)local_100, 2123);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v1 = a1 - 1;
    *(s8 *)a2 = 0;
    switch ((s32)v1) {
    case 0:
        fn_0066f4e0(a2, (u32)g_0099cc40);
        return 1;
    case 1:
        fn_0066f4e0(a2, (u32)g_0098e9cc);
        return 1;
    case 2:
        fn_0066f4e0(a2, (u32)g_0099cb44);
        return 1;
    case 3:
        fn_0066f4e0(a2, (u32)g_0099cb38);
        return 1;
    case 4:
        fn_0066f4e0(a2, (u32)g_0099c06c);
        return 1;
    case 5:
        fn_0066f4e0(a2, (u32)g_0099cc34);
        return 1;
    case 6:
        fn_0066f4e0(a2, (u32)g_0099cc24);
        return 1;
    case 7:
        fn_0066f4e0(a2, (u32)g_00990eb8);
        return 1;
    case 8:
        fn_0066f4e0(a2, (u32)g_0099cc18);
        return 1;
    case 9:
        fn_0066f4e0(a2, (u32)g_0099caf4);
        return 1;
    case 10:
        fn_0066f4e0(a2, (u32)g_0099cae8);
        return 1;
    case 11:
        fn_0066f4e0(a2, (u32)g_0099c04c);
        return 1;
    case 16:
        fn_0066f4e0(a2, (u32)g_0099cc08);
        return 1;
    case 12:
        fn_0066f4e0(a2, (u32)g_0099cbf8);
        return 1;
    case 13:
        fn_0066f4e0(a2, (u32)g_0099cbe8);
        return 1;
    case 14:
        fn_0066f4e0(a2, (u32)g_0099cbd8);
        return 1;
    case 15:
        fn_0066f4e0(a2, (u32)g_0099cbc8);
        return 1;
    default:
        {
            u8 local_200_1[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_0099ca94, 0, 0, (u32)local_100_2, (u32)local_200_1);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100_2, (u32)local_200_1, 2254);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
}

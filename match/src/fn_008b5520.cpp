#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8cec0[];
extern "C" u8 g_00a8cef4[];
extern "C" u8 g_00a8cf1c[];
extern "C" u8 g_00a8cf48[];
extern "C" u8 g_00a8cf74[];
extern "C" u8 g_00a8cfa0[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

u32 fn_008b5520(s8 a1, s32 a2, s32 a3)
{
    if (a3 < 20) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_00a8cfa0, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 606);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
    } else {
        if (a1 == 0) {
            fn_0066f4e0(a2, (u32)g_00a8cf74, (u32)g_00ad9c64);
            return 1;
        }
        if (a1 == 1) {
            fn_0066f4e0(a2, (u32)g_00a8cf48, (u32)g_00ad9c64);
            return 1;
        }
        if (a1 == 2) {
            fn_0066f4e0(a2, (u32)g_00a8cf1c, (u32)g_00ad9c64);
            return 1;
        }
        if (a1 == 3) {
            fn_0066f4e0(a2, (u32)g_00a8cef4, (u32)g_00ad9c64);
            return 1;
        }
        if (a1 == 4) {
            fn_0066f4e0(a2, (u32)g_00a8cec0, (u32)g_00ad9c64);
            return 1;
        }
        {
            u8 local_200_1[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_00a8cfa0, 0, 0, (u32)local_200_1, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 638);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
    }
    *(s32 *)g_00b67a34 = 0;
    return 0;
}

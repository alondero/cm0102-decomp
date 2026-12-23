#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098f868[];
extern "C" u8 g_0098f880[];
extern "C" u8 g_00990b98[];
extern "C" u8 g_00a7a088[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

u32 fn_007e4ca0(s8 a1, s32 a2, s32 a3)
{
    u8 local_200[256];
    u8 local_100[256];
    if (a2 == 0 || a3 < 5) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7a088, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 300);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    *(s8 *)a2 = 0;
    switch (a1) {
    default:
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a7a088, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 333);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    case 3:
        fn_0066f4e0(a2, (u32)g_00990b98, (u32)g_00ad9c64);
        return 1;
    case 2:
        fn_0066f4e0(a2, (u32)g_0098f868, (u32)g_00ad9c64);
        return 1;
    case 1:
        fn_0066f4e0(a2, (u32)g_0098f880, (u32)g_00ad9c64);
        return 1;
    }
    *(s32 *)g_00b67a34 = 0;
    return 0;
}

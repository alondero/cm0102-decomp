#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b55ac[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);

void fn_00521f10(s32 a1, s16 a2, s16 a3, s16 a4, s8 a5, s8 a6, s32 a7)
{
    if (a3 >= 0 && a3 < 8) {
        if (a4 >= -1 && a4 <= 6) {
            if (a5 >= -1 && a5 < 3) {
                if (a6 >= -1 && a6 <= 3) {
                    *(s8 *)(a3 * 7 + a2 * 104 + a1 + 39) = a4;
                    *(s8 *)(a3 * 7 + a2 * 104 + a1 + 40) = a5;
                    *(s8 *)(a3 * 7 + a2 * 104 + a1 + 41) = a6;
                    *(s32 *)(a3 * 7 + a2 * 104 + a1 + 35) = a7;
                    return;
                }
                {
                    u8 local_200[256];
                    {
                        u8 local_100[256];
                        fn_00944cff((u32)g_009b55ac, 0, 0, (u32)local_100, (u32)local_200);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x16f7);
                    }
                }
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
                fn_005cc7d0();
                fn_005a8f60();
                fn_00945934(-1);
            }
            {
                u8 local_200_1[256];
                {
                    u8 local_100_2[256];
                    fn_00944cff((u32)g_009b55ac, 0, 0, (u32)local_200_1, (u32)local_100_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 0x16f3);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        {
            u8 local_200_3[256];
            {
                u8 local_100_4[256];
                fn_00944cff((u32)g_009b55ac, 0, 0, (u32)local_200_3, (u32)local_100_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_3, (u32)local_100_4, 0x16ef);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    {
        u8 local_200_5[256];
        {
            u8 local_100_6[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (u32)local_200_5, (u32)local_100_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_5, (u32)local_100_6, 0x16eb);
        }
    }
    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
    *(s32 *)g_00b67a34 = 0;
    fn_005cc7d0();
    fn_005a8f60();
    fn_00945934(-1);
}

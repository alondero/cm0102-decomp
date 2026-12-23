#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7b094[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_007f6cd0(s8, s32);
};

u32 T::fn_007f6cd0(s8 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    if (a1 >= 0 && a1 <= 9) {
        if (a2 == 0) {
            a2 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
            if (a2 == 0) {
                {
                    u8 local_200[256];
                    {
                        u8 local_100[256];
                        fn_00944cff((u32)g_00a7b094, a2, a2, (u32)local_100, (u32)local_200);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 265);
                    }
                }
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
                return 0;
            }
        }
        v1 = a1 + *(s32 *)a2 * 10 - *(s32 *)g_00ae2364 * 10 + 160;
        if (v1 >= 0 && v1 <= *(s32 *)(self + 8) - 1) {
            return v1 * 688 + *(s32 *)self;
        }
        {
            u8 local_200_1[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_00a7b094, 0, 0, (u32)local_200_1, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 275);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    {
        u8 local_200_3[256];
        {
            u8 local_100_4[256];
            fn_00944cff((u32)g_00a7b094, 0, 0, (u32)local_200_3, (u32)local_100_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_3, (u32)local_100_4, 255);
        }
    }
    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
    *(s32 *)g_00b67a34 = 0;
    return 0;
}

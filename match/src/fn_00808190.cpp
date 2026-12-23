#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7df38[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s8 fn_00808190(s8, s32);
};

s8 T::fn_00808190(s8 a1, s32 a2)
{
    s32 self = (s32)this;
    if (a2 != 0) {
        if (a1 >= 1 && a1 <= 12) {
            return *(s8 *)(a1 + self + 100);
        }
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_00a7df38, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 966);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 1;
    }
    if (a1 >= 1 && a1 <= 31) {
        return *(s8 *)(a1 + self + 36);
    }
    {
        u8 local_200_2[256];
        {
            u8 local_100_2[256];
            fn_00944cff((u32)g_00a7df38, 0, 0, (u32)local_200_2, (u32)local_100_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_2, (u32)local_100_2, 978);
        }
    }
    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
    *(s32 *)g_00b67a34 = 0;
    return 1;
}

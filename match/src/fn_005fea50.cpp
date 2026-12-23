#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf11c[];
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
    s8 fn_005fea50(s8, s32);
};

s8 T::fn_005fea50(s8 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    if (a2 == 0) {
        a2 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
        if (a2 == 0) {
            {
                u8 local_200[256];
                {
                    u8 local_100[256];
                    fn_00944cff((u32)g_009cf11c, a2, a2, (u32)local_100, (u32)local_200);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 1937);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            return 0;
        }
    }
    v1 = *(s32 *)a2 - *(s32 *)g_00ae2364 + 16;
    if (v1 >= 0 && v1 <= *(s32 *)(self + 4) - 1) {
        return *(s8 *)(v1 * 0xa6ef + a1 + *(s32 *)self + 0x9b23);
    }
    {
        u8 local_200_1[256];
        {
            u8 local_100_2[256];
            fn_00944cff((u32)g_009cf11c, 0, 0, (u32)local_200_1, (u32)local_100_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 1949);
        }
    }
    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
    *(s32 *)g_00b67a34 = 0;
    return 0;
}

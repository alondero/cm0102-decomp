#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ec20[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_004bfa30(s32, s16, s16, s8, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

s32 fn_004bf930(s32 a1, s8 a2, s32 a3, s32 a4)
{
    s32 v1;
    if (a1 != 0 && a3 != 0 && a4 >= 103) {
        v1 = *(s32 *)(a1 + 20);
        if (v1 == 0) {
            {
                u8 local_200[256];
                {
                    u8 local_100[256];
                    fn_00944cff((u32)g_0099ec20, 0, 0, (u32)local_100, (u32)local_200);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x258f);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            return 0;
        }
        return fn_004bfa30(v1, *(s16 *)(a1 + 50), *(s16 *)(a1 + 48), a2, a3, a4);
    }
    {
        u8 local_200_2[256];
        {
            u8 local_100_2[256];
            fn_00944cff((u32)g_0099ec20, 0, 0, (u32)local_200_2, (u32)local_100_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_2, (u32)local_100_2, 0x2587);
        }
    }
    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
    *(s32 *)g_00b67a34 = 0;
    return 0;
}

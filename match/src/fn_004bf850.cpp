#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ec20[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

s8 fn_004bf850(s8 a1, s8 a2, s16 a3, s16 a4)
{
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    if (a4 == 1) {
        v1 = (a1 + a2) / 2;
    } else {
        v1 = (a2 - a1) * a3 / (a4 - 1);
    }
    if (v1 < 0 || v1 > 100) {
        fn_00944cff((u32)g_0099ec20, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x256e);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        if (v1 < 0) {
            return 0;
        }
        if (v1 > 100) {
            return 100;
        }
    }
    return v1;
}

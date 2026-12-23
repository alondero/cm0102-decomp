#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7a088[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

u32 fn_007e4b00(s32 a1, s32 a2)
{
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    if (a1 != 0 && a2 != 0) {
        v5 = *(s8 *)(a1 + 25);
        v2 = *(s8 *)(a1 + 26);
        if (v5 < v2) {
            v1 = *(s8 *)(a2 + 26);
            v4 = v2 - v5;
            v3 = v1 - *(s8 *)(a2 + 25);
            if (v4 > v3) {
                return 1;
            }
            if (v4 == v3 && v2 > v1) {
                return 1;
            }
        }
    } else {
        fn_00944cff((u32)g_00a7a088, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 216);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return 0;
}

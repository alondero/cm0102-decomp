#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a693ec[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_00785d40(s32, s32, s32);
    s32 fn_00786780(s32);
};

s32 T::fn_00786780(s32 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    if (a1 == 0) {
        fn_00944cff((u32)g_00a693ec, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x219b);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        *(s8 *)(a1 + 222) = 4;
        v1 = 0;
        while (1) {
            v2 = *(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 + v1 * 110 - 1760;
            if (*(s8 *)(v2 + 95) == 1 && ((T *)self)->fn_00785d40(a1, v2, 0) == 0) {
                break;
            }
            v1 = v1 + 1;
            if (v1 >= 16) {
                return 1;
            }
        }
    }
    return 0;
}

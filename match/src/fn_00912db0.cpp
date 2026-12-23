#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad4680[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s16 fn_00912db0(s8);
};

s16 T::fn_00912db0(s8 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    v1 = *(s8 *)(self + 238);
    switch (v1) {
    case 1:
        return a1 != 1 ? 4 : 3;
    case 2:
        if (a1 == 3 || a1 == 6) {
            return 3;
        }
        break;
    case 3:
        if (a1 == 1 || a1 == 3 || a1 == 5) {
            return 3;
        }
        break;
    default:
        fn_00944cff((u32)g_00ad4680, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 895);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        break;
    case 0:
        break;
    }
    return 4;
}

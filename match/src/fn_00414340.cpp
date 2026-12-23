#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987e24[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_00414340(s32);
};

s32 T::fn_00414340(s32 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s8 v2;
    s32 v3;
    if (a1 == 0) {
        fn_00944cff((u32)g_00987e24, a1, a1, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 691);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
        *(s32 *)g_00b67a34 = a1;
        return 0;
    }
    v2 = 0;
    do {
        v1 = *(s32 *)(*(s32 *)(self + 8) + v2 * 4);
        if (v1 != 0 && *(s8 *)(v1 + 18) == 1 && *(s32 *)(v1 + 14) == a1) {
            return v1;
        }
        v2 = v2 + 1;
    } while (v2 < 30);
    return 0;
}

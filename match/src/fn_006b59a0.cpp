#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a15708[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_006b59a0(s32, s32);
};

u32 T::fn_006b59a0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    if (a1 == 0) {
        fn_00944cff((u32)g_00a15708, a1, a1, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 1630);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
        *(s32 *)g_00b67a34 = a1;
    } else {
        v1 = *(s32 *)(self + 33);
        v2 = 0;
        if (v1 > 0) {
            v3 = *(s32 *)(self + 25) + 32;
            do {
                if ((a2 == 0 || *(s32 *)(v3 + 59) != 0) && (*(s32 *)v3 == a1 || *(s32 *)(v3 + 4) == a1)) {
                    return 1;
                }
                v2 = v2 + 1;
                v3 = v3 + 105;
            } while (v2 < v1);
            return 0;
        }
    }
    return 0;
}

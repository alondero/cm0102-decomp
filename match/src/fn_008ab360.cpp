#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b94c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_008ab360(s8, s32);
};

u32 T::fn_008ab360(s8 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    if (a1 >= 0 && a1 <= 19) {
        if (a2 == 0 || *(s32 *)(self + 3557) != 0) {
            v1 = *(s32 *)(self + 4);
            if (v1 != 0) {
                if (a2 != 0) {
                    v3 = v1 + a1 * 446 + *(s8 *)(self + 3562) * 0x22d8 + 0x4796;
                } else {
                    v3 = self + a1 * 446 + 0x2735;
                }
                if (*(s8 *)(v3 + 25) != -5) {
                    v2 = *(s32 *)(v3 + 105);
                    if (v2 != 0 && *(s32 *)v2 == *(s32 *)(v1 + 0x477a)) {
                        return 1;
                    }
                }
            }
        }
    } else {
        fn_00944cff((u32)g_00a8b94c, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x1da3);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return 0;
}

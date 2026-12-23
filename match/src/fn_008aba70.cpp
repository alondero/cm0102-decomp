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
    s8 fn_006d4330(u8, u8);
    u8 fn_008aba70(s8, s32);
};

u8 T::fn_008aba70(s8 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    if (a1 >= 0 && a1 <= 19) {
        if (a2 == 0 || *(s32 *)(self + 3557) != 0) {
            v1 = *(s32 *)(self + 4);
            if (v1 != 0) {
                if (a2 != 0) {
                    return ((T *)v1)->fn_006d4330(*(s8 *)(self + 3562), a1);
                }
                return ((T *)v1)->fn_006d4330(*(s8 *)(self + 3561), a1);
            }
        }
    } else {
        fn_00944cff((u32)g_00a8b94c, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x1ee5);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return -1;
}

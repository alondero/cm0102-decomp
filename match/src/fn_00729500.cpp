#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a17ba0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_00729500(s32, s32, s32, s16, s16);
};

u32 T::fn_00729500(s32 a1, s32 a2, s32 a3, s16 a4, s16 a5)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    if (a1 >= -1 && a1 <= *(s32 *)(self + 28) - 1) {
        if (a1 != -1) {
            v1 = *(s32 *)self + a1 * 12;
            v2 = *(s32 *)v1;
            if ((v2 == a2 && *(s32 *)(v1 + 4) == a3 || v2 == a3 && *(s32 *)(v1 + 4) == a2) && *(s16 *)(v1 + 8) == a4 && *(s16 *)(v1 + 10) == a5) {
                return 1;
            }
        }
    } else {
        fn_00944cff((u32)g_00a17ba0, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 234);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return 0;
}

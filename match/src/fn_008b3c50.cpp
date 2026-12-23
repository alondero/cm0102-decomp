#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8ccd0[];
extern "C" u8 g_00ae236c[];
extern "C" u8 g_00ae23c4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
struct T {
    u32 fn_008b3c50();
};

u32 T::fn_008b3c50()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v4 = fn_00945501(*(s32 *)g_00ae236c, 6);
    *(s32 *)(self + 0x651d) = v4;
    if (v4 == 0) {
        fn_00944cff((u32)g_00a8ccd0, v4, v4, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 1763);
        v3 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return v3;
    }
    v1 = *(s32 *)g_00ae23c4;
    v2 = 0;
    if (*(s32 *)g_00ae236c > 0) {
        do {
            *(s8 *)(*(s32 *)(self + 0x651d) + *(s32 *)v1 * 6 + 5) = *(s8 *)(*(s32 *)(self + 0x651d) + *(s32 *)v1 * 6 + 5) & 223;
            if (*(s8 *)(v1 + 15) >= 15) {
                *(s8 *)(*(s32 *)(self + 0x651d) + *(s32 *)v1 * 6) = 6;
            } else {
                *(s8 *)(*(s32 *)(self + 0x651d) + *(s32 *)v1 * 6) = 1;
            }
            v2 = v2 + 1;
            v1 = v1 + 70;
        } while (v2 < *(s32 *)g_00ae236c);
    }
    return v1;
}

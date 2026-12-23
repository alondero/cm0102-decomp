#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7853c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_00952f5b(s32);
struct T {
    u32 fn_007c7100(s32, s16, s32);
};

u32 T::fn_007c7100(s32 a1, s16 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (*(s32 *)(self + 20) >= *(s32 *)(self + 24)) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_00a7853c, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 86);
            }
        }
        v4 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return v4;
    }
    *(s32 *)(*(s32 *)self + *(s32 *)(self + 20) * 18) = fn_00944e46(a1 * 8);
    v2 = *(s32 *)self + *(s32 *)(self + 20) * 18;
    if (*(s32 *)v2 == 0 && a1 > 0) {
        {
            u8 local_200_1[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_00a7853c, 0, 0, (u32)local_200_1, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 94);
            }
        }
        v3 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return v3;
    }
    *(s32 *)(v2 + 4) = a1;
    *(s32 *)(*(s32 *)self + *(s32 *)(self + 20) * 18 + 8) = 0;
    *(s16 *)(*(s32 *)self + *(s32 *)(self + 20) * 18 + 12) = a2;
    *(s32 *)(*(s32 *)self + *(s32 *)(self + 20) * 18 + 14) = fn_00952f5b(a3);
    v1 = *(s32 *)(self + 20) += 1;
    return v1;
}

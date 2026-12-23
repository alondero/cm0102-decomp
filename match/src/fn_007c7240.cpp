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
struct T {
    s32 fn_007c7240(s32, s32, s32);
};

s32 T::fn_007c7240(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    if (a1 >= *(s32 *)(self + 24)) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_00a7853c, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 117);
            }
        }
        v3 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return v3;
    }
    if (*(s32 *)(*(s32 *)self + a1 * 18 + 8) >= *(s32 *)(*(s32 *)self + a1 * 18 + 4)) {
        {
            u8 local_200_2[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_00a7853c, 0, 0, (u32)local_200_2, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_2, (u32)local_100_2, 123);
            }
        }
        v2 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return v2;
    }
    *(s32 *)(*(s32 *)(*(s32 *)self + a1 * 18) + *(s32 *)(*(s32 *)self + a1 * 18 + 8) * 8) = a2;
    *(s32 *)(*(s32 *)(*(s32 *)self + a1 * 18) + *(s32 *)(*(s32 *)self + a1 * 18 + 8) * 8 + 4) = a3;
    v1 = *(s32 *)self;
    *(s32 *)(a1 * 18 + v1 + 8) += 1;
    return a1 * 18 + v1 + 8;
}

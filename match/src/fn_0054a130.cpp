#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b8448[];
extern "C" u8 g_009b8460[];
extern "C" u8 g_009b8478[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_0054a130(s16, s8, u16, s32);
    s32 fn_0054a2d0(s32, s32);
};

s32 T::fn_0054a130(s16 a1, s8 a2, u16 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 v1;
    if (a1 < 1 || a1 > 31) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_009b8478, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 114);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        a1 = 1;
    }
    if (a2 < 0 || a2 > 11) {
        {
            u8 local_200_2[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_009b8478, 0, 0, (u32)local_200_2, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_2, (u32)local_100_2, 121);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        a2 = 0;
    }
    *(s16 *)(self + 2) = a3;
    if (a3 % 2 != 1 && a3 % 4 == 0 && (a3 % 100 != 0 || a3 % 400 == 0)) {
        *(s32 *)(self + 4) = 1;
        *(s16 *)self = *(s16 *)((u32)g_009b8460 + a2 * 2) + a1;
    } else {
        *(s32 *)(self + 4) = 0;
        *(s16 *)self = *(s16 *)((u32)g_009b8448 + a2 * 2) + a1;
    }
    if ((s16)a4 != -1) {
        v1 = ((T *)self)->fn_0054a2d0(a4, self);
        return v1;
    }
    return a4;
}

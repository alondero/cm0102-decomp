#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098b6a0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_007e4920(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_00448cb0(s32, s32, s16, s16);
    s32 fn_00449590(s8, s32, u8);
    s32 fn_00452710(s32, s32);
};

u32 T::fn_00448cb0(s32 a1, s32 a2, s16 a3, s16 a4)
{
    s32 self = (s32)this;
    s32 v1;
    s16 v2;
    s16 v3;
    if (a1 != 0 && a2 != 0) {
        v1 = ((T *)self)->fn_00452710(a2, 1);
        if (v1 == 0) {
            {
                u8 local_200[256];
                {
                    u8 local_100[256];
                    fn_00944cff((u32)g_0098b6a0, v1, v1, (u32)local_100, (u32)local_200);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 1794);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            return 0;
        }
        if (((T *)self)->fn_00449590(23, a2, 1) != 0) {
            v3 = *(s16 *)(v1 + 583);
            if (v3 == -1 || a3 > v3) {
                *(s16 *)(v1 + 583) = a3;
                fn_007e4920(a1, v1 + 585);
            }
        }
        if (((T *)self)->fn_00449590(24, a2, 1) != 0) {
            v2 = *(s16 *)(v1 + 609);
            if (v2 == -1 || a4 > v2) {
                *(s16 *)(v1 + 609) = a4;
                fn_007e4920(a1, v1 + 611);
            }
        }
        return 1;
    }
    {
        u8 local_200_1[256];
        {
            u8 local_100_2[256];
            fn_00944cff((u32)g_0098b6a0, 0, 0, (u32)local_200_1, (u32)local_100_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 1786);
        }
    }
    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
    *(s32 *)g_00b67a34 = 0;
    return 0;
}

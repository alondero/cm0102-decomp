#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00989ccc[];
extern "C" u8 g_009cf59c[];
extern "C" u8 g_009cf700[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_004afd80(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_004212f0();
};

u32 T::fn_004212f0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    *(s16 *)(self + 62) = 2;
    v5 = fn_00944e46(12);
    *(s32 *)(self + 167) = v5;
    if (v5 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_00989ccc, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 198);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return -1;
    }
    *(s32 *)*(s32 *)(self + 167) = fn_004afd80(*(s32 *)g_009cf59c * 107 + *(s32 *)g_00ae23d0, 0);
    if (*(s32 *)*(s32 *)(self + 167) == 0) {
        {
            u8 local_200_1[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_00989ccc, 0, 0, (u32)local_200_1, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 207);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    *(s32 *)(*(s32 *)(self + 167) + 6) = fn_004afd80(*(s32 *)g_009cf700 * 107 + *(s32 *)g_00ae23d0, 0);
    v3 = *(s32 *)(self + 167);
    v4 = *(s32 *)(v3 + 6);
    if (v4 == 0) {
        {
            u8 local_200_3[256];
            {
                u8 local_100_4[256];
                fn_00944cff((u32)g_00989ccc, 0, 0, (u32)local_200_3, (u32)local_100_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_3, (u32)local_100_4, 216);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    if (*(s32 *)v3 == v4) {
        *(s32 *)(*(s32 *)(self + 167) + 6) = fn_004afd80(*(s32 *)g_009cf59c * 107 + *(s32 *)g_00ae23d0, 1);
        v3 = *(s32 *)(self + 167);
        if (*(s32 *)(v3 + 6) == 0) {
            {
                u8 local_200_5[256];
                {
                    u8 local_100_6[256];
                    fn_00944cff((u32)g_00989ccc, 0, 0, (u32)local_200_5, (u32)local_100_6);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_5, (u32)local_100_6, 228);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            return 0;
        }
    }
    *(s8 *)(v3 + 4) = 2;
    *(s8 *)(*(s32 *)(self + 167) + 5) = 0;
    *(s8 *)(*(s32 *)(self + 167) + 10) = 1;
    *(s8 *)(*(s32 *)(self + 167) + 11) = 0;
    if (*(s16 *)(self + 64) == 2001) {
        v2 = *(s32 *)(self + 167);
        v1 = *(s32 *)v2;
        *(s32 *)v2 = *(s32 *)(v2 + 6);
        *(s32 *)(*(s32 *)(self + 167) + 6) = v1;
    }
    return 1;
}

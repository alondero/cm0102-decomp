#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf60c[];
extern "C" u8 g_009cf73c[];
extern "C" u8 g_00a787d4[];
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
    u32 fn_007d3260();
};

u32 T::fn_007d3260()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    *(s16 *)(self + 62) = 2;
    v3 = fn_00944e46(12);
    *(s32 *)(self + 167) = v3;
    if (v3 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_00a787d4, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 202);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return -1;
    }
    *(s32 *)*(s32 *)(self + 167) = fn_004afd80(*(s32 *)g_009cf60c * 107 + *(s32 *)g_00ae23d0, 0);
    if (*(s32 *)*(s32 *)(self + 167) == 0) {
        {
            u8 local_200_1[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_00a787d4, 0, 0, (u32)local_200_1, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 211);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    *(s32 *)(*(s32 *)(self + 167) + 6) = fn_004afd80(*(s32 *)g_009cf73c * 107 + *(s32 *)g_00ae23d0, 0);
    v1 = *(s32 *)(self + 167);
    v2 = *(s32 *)(v1 + 6);
    if (v2 == 0) {
        {
            u8 local_200_3[256];
            {
                u8 local_100_4[256];
                fn_00944cff((u32)g_00a787d4, 0, 0, (u32)local_200_3, (u32)local_100_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_3, (u32)local_100_4, 220);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    if (*(s32 *)v1 == v2) {
        *(s32 *)(*(s32 *)(self + 167) + 6) = fn_004afd80(*(s32 *)g_009cf73c * 107 + *(s32 *)g_00ae23d0, 1);
        v1 = *(s32 *)(self + 167);
        if (*(s32 *)(v1 + 6) == 0) {
            {
                u8 local_200_5[256];
                {
                    u8 local_100_6[256];
                    fn_00944cff((u32)g_00a787d4, 0, 0, (u32)local_200_5, (u32)local_100_6);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_5, (u32)local_100_6, 232);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            return 0;
        }
    }
    *(s8 *)(v1 + 4) = 0;
    *(s8 *)(*(s32 *)(self + 167) + 5) = 0;
    *(s8 *)(*(s32 *)(self + 167) + 10) = 0;
    *(s8 *)(*(s32 *)(self + 167) + 11) = 0;
    return 1;
}

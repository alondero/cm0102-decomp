#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7a088[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00417c10(s32, s32);
};

u32 fn_007e4920(s32 a1, s32 a2)
{
    u8 local_208[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    if (a1 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_00a7a088, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 128);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    if (a2 == 0) {
        {
            u8 local_200_1[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_00a7a088, 0, 0, (u32)local_200_1, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 136);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v6 = *(s32 *)(a1 + 4);
    if (v6 != 0) {
        v5 = *(s32 *)(v6 + 51);
    } else {
        v5 = -1;
    }
    *(s32 *)a2 = v5;
    v4 = *(s32 *)(a1 + 8);
    if (v4 != 0) {
        v3 = *(s32 *)(v4 + 51);
    } else {
        v3 = -1;
    }
    *(s32 *)(a2 + 4) = v3;
    v2 = *(s32 *)(a1 + 12);
    if (v2 != 0) {
        v1 = *(s32 *)(v2 + 51);
    } else {
        v1 = -1;
    }
    *(s32 *)(a2 + 8) = v1;
    *(s32 *)(a2 + 12) = *(s32 *)a1;
    ((T *)(a2 + 16))->fn_00417c10((u32)local_208, a1 + 16);
    return 1;
}

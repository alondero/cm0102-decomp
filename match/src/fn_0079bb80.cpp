#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a6a22c[];
extern "C" u8 g_00a6a260[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae2390[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932e10(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u8 fn_0079bb80(s32);
};

u8 T::fn_0079bb80(s32 a1)
{
    s32 self = (s32)this;
    s32 local_204;
    s32 v1;
    s32 v2;
    if (a1 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_00a6a22c, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 322);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v2 = fn_009326e0(a1, (u32)g_00a6a260, 1, 22, 4);
    *&local_204 = v2;
    if (v2 == 0) {
        {
            u8 local_200_1[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_00a6a22c, 0, 0, (u32)local_200_1, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 330);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    if (fn_00932e10((u32)g_00ae2390, 4, 1, v2) != 1) {
        {
            u8 local_200_3[256];
            {
                u8 local_100_4[256];
                fn_00944cff((u32)g_00a6a22c, 0, 0, (u32)local_200_3, (u32)local_100_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_3, (u32)local_100_4, 336);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        fn_00932b00((u32)&local_204);
        return 0;
    }
    v1 = *(s32 *)g_00ae2390;
    if (v1 == 0) {
        {
            u8 local_200_5[256];
            {
                u8 local_100_6[256];
                fn_00944cff((u32)g_00a6a22c, 0, 0, (u32)local_200_5, (u32)local_100_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_5, (u32)local_100_6, 342);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        fn_00932b00((u32)&local_204);
        return 0;
    }
    if (fn_00932e10(*(s32 *)self, 17, v1, *&local_204) != *(s32 *)g_00ae2390) {
        {
            u8 local_200_7[256];
            {
                u8 local_100_8[256];
                fn_00944cff((u32)g_00a6a22c, 0, 0, (u32)local_200_7, (u32)local_100_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_7, (u32)local_100_8, 348);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        fn_00932b00((u32)&local_204);
        return 0;
    }
    if (fn_00932e10((u32)g_00ae2350, 4, 1, *&local_204) != 1) {
        {
            u8 local_200_9[256];
            {
                u8 local_100_10[256];
                fn_00944cff((u32)g_00a6a22c, 0, 0, (u32)local_200_9, (u32)local_100_10);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_9, (u32)local_100_10, 356);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        fn_00932b00((u32)&local_204);
        return 0;
    }
    if (fn_00932e10(*(s32 *)(self + 12), 258, *(s32 *)g_00ae2350, *&local_204) != *(s32 *)g_00ae2350) {
        {
            u8 local_200_11[256];
            {
                u8 local_100_12[256];
                fn_00944cff((u32)g_00a6a22c, 0, 0, (u32)local_200_11, (u32)local_100_12);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_11, (u32)local_100_12, 364);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        fn_00932b00((u32)&local_204);
        return 0;
    }
    if (fn_00932e10(*(s32 *)(self + 8), 1, *(s32 *)g_00ae2390, *&local_204) != *(s32 *)g_00ae2390) {
        {
            u8 local_200_13[256];
            {
                u8 local_100_14[256];
                fn_00944cff((u32)g_00a6a22c, 0, 0, (u32)local_200_13, (u32)local_100_14);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_13, (u32)local_100_14, 372);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        fn_00932b00((u32)&local_204);
        return 0;
    }
    fn_00932b00((u32)&local_204);
    return 1;
}

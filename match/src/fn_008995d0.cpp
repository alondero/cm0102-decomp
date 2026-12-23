#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b908[];
extern "C" u8 g_00a8b940[];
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
    u32 fn_008995d0(s32);
};

u32 T::fn_008995d0(s32 a1)
{
    s32 self = (s32)this;
    s32 local_204;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if (a1 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_00a8b908, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 2412);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v5 = fn_009326e0(a1, (u32)g_00a8b940, 1, 22, 4);
    *&local_204 = v5;
    if (v5 == 0) {
        {
            u8 local_200_1[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_00a8b908, 0, 0, (u32)local_200_1, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 2420);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v4 = self + 1525;
    if (fn_00932e10(v4, 4, 1, v5) != 1) {
        {
            u8 local_200_3[256];
            {
                u8 local_100_4[256];
                fn_00944cff((u32)g_00a8b908, 0, 0, (u32)local_200_3, (u32)local_100_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_3, (u32)local_100_4, 2427);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        fn_00932b00((u32)&local_204);
        return 0;
    }
    if (fn_00932e10(*(s32 *)(self + 1521), 0x18e3, *(s32 *)v4, *&local_204) != *(s32 *)v4) {
        {
            u8 local_200_5[256];
            {
                u8 local_100_6[256];
                fn_00944cff((u32)g_00a8b908, 0, 0, (u32)local_200_5, (u32)local_100_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_5, (u32)local_100_6, 2435);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        fn_00932b00((u32)&local_204);
        return 0;
    }
    v3 = self + 1533;
    if (fn_00932e10(v3, 4, 1, *&local_204) != 1) {
        {
            u8 local_200_7[256];
            {
                u8 local_100_8[256];
                fn_00944cff((u32)g_00a8b908, 0, 0, (u32)local_200_7, (u32)local_100_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_7, (u32)local_100_8, 2443);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        fn_00932b00((u32)&local_204);
        return 0;
    }
    if (fn_00932e10(*(s32 *)(self + 1529), 0x18e3, *(s32 *)v3, *&local_204) != *(s32 *)v3) {
        {
            u8 local_200_9[256];
            {
                u8 local_100_10[256];
                fn_00944cff((u32)g_00a8b908, 0, 0, (u32)local_200_9, (u32)local_100_10);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_9, (u32)local_100_10, 2451);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        fn_00932b00((u32)&local_204);
        return 0;
    }
    v2 = self + 1541;
    if (fn_00932e10(v2, 4, 1, *&local_204) != 1) {
        {
            u8 local_200_11[256];
            {
                u8 local_100_12[256];
                fn_00944cff((u32)g_00a8b908, 0, 0, (u32)local_200_11, (u32)local_100_12);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_11, (u32)local_100_12, 2459);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        fn_00932b00((u32)&local_204);
        return 0;
    }
    if (fn_00932e10(*(s32 *)(self + 1537), 145, *(s32 *)v2, *&local_204) != *(s32 *)v2) {
        {
            u8 local_200_13[256];
            {
                u8 local_100_14[256];
                fn_00944cff((u32)g_00a8b908, 0, 0, (u32)local_200_13, (u32)local_100_14);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_13, (u32)local_100_14, 2467);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        fn_00932b00((u32)&local_204);
        return 0;
    }
    v1 = self + 4;
    if (fn_00932e10(v1, 4, 1, *&local_204) != 1) {
        {
            u8 local_200_15[256];
            {
                u8 local_100_16[256];
                fn_00944cff((u32)g_00a8b908, 0, 0, (u32)local_200_15, (u32)local_100_16);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_15, (u32)local_100_16, 2475);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        fn_00932b00((u32)&local_204);
        return 0;
    }
    if (fn_00932e10(*(s32 *)self, 40, *(s32 *)v1, *&local_204) != *(s32 *)v1) {
        {
            u8 local_200_17[256];
            {
                u8 local_100_18[256];
                fn_00944cff((u32)g_00a8b908, 0, 0, (u32)local_200_17, (u32)local_100_18);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_17, (u32)local_100_18, 2483);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        fn_00932b00((u32)&local_204);
        return 0;
    }
    if (fn_00932e10(self + 8, 4, 10, *&local_204) != 10) {
        {
            u8 local_200_19[256];
            {
                u8 local_100_20[256];
                fn_00944cff((u32)g_00a8b908, 0, 0, (u32)local_200_19, (u32)local_100_20);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_19, (u32)local_100_20, 2491);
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

#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8ccc0[];
extern "C" u8 g_00a8ccd0[];
extern "C" u8 g_00ae236c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_008b10d0(s32);
};

u32 T::fn_008b10d0(s32 a1)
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
                fn_00944cff((u32)g_00a8ccd0, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 127);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v5 = fn_009326e0(a1, (u32)g_00a8ccc0, 0, 22, 4);
    *&local_204 = v5;
    if (v5 == 0) {
        {
            u8 local_200_1[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_00a8ccd0, 0, 0, (u32)local_200_1, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 135);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v4 = fn_00944e46(*(s32 *)g_00ae236c * 6);
    *(s32 *)(self + 0x651d) = v4;
    if (v4 == 0) {
        {
            u8 local_200_3[256];
            {
                u8 local_100_4[256];
                fn_00944cff((u32)g_00a8ccd0, 0, 0, (u32)local_200_3, (u32)local_100_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_3, (u32)local_100_4, 143);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    if (fn_00932c30(v4, 6, *(s32 *)g_00ae236c, *&local_204) != *(s32 *)g_00ae236c) {
        {
            u8 local_200_5[256];
            {
                u8 local_100_6[256];
                fn_00944cff((u32)g_00a8ccd0, 0, 0, (u32)local_200_5, (u32)local_100_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_5, (u32)local_100_6, 150);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    if (fn_00932c30(self + 0x688d, 2, 1, *&local_204) != 1) {
        {
            u8 local_200_7[256];
            {
                u8 local_100_8[256];
                fn_00944cff((u32)g_00a8ccd0, 0, 0, (u32)local_200_7, (u32)local_100_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_7, (u32)local_100_8, 157);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    if (fn_00932c30(self, 155, 167, *&local_204) != 167) {
        {
            u8 local_200_9[256];
            {
                u8 local_100_10[256];
                fn_00944cff((u32)g_00a8ccd0, 0, 0, (u32)local_200_9, (u32)local_100_10);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_9, (u32)local_100_10, 164);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v1 = self + 0x6529;
    if (fn_00932c30(v1, 4, 1, *&local_204) != 1) {
        {
            u8 local_200_11[256];
            {
                u8 local_100_12[256];
                fn_00944cff((u32)g_00a8ccd0, 0, 0, (u32)local_200_11, (u32)local_100_12);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_11, (u32)local_100_12, 171);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v3 = *(s32 *)v1;
    *(s32 *)(self + 0x6525) = v3;
    if (v3 != 0) {
        v2 = fn_00944e46(v3 * 8);
        *(s32 *)(self + 0x6521) = v2;
        if (v2 == 0) {
            {
                u8 local_200_13[256];
                {
                    u8 local_100_14[256];
                    fn_00944cff((u32)g_00a8ccd0, 0, 0, (u32)local_200_13, (u32)local_100_14);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_13, (u32)local_100_14, 185);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            return 0;
        }
        if (fn_00932c30(v2, 8, *(s32 *)v1, *&local_204) != *(s32 *)v1) {
            {
                u8 local_200_15[256];
                {
                    u8 local_100_16[256];
                    fn_00944cff((u32)g_00a8ccd0, 0, 0, (u32)local_200_15, (u32)local_100_16);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_15, (u32)local_100_16, 192);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            return 0;
        }
    }
    if (fn_00932c30(self + 0x652d, 9, 96, *&local_204) != 96) {
        {
            u8 local_200_17[256];
            {
                u8 local_100_18[256];
                fn_00944cff((u32)g_00a8ccd0, 0, 0, (u32)local_200_17, (u32)local_100_18);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_17, (u32)local_100_18, 200);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    fn_00932b00((u32)&local_204);
    return 1;
}

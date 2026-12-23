#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_009a7f28[];
extern "C" u8 g_00aa1a1c[];
extern "C" u8 g_00aa1a50[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945ce6(s32, s32, s32, s32);
struct T {
    void fn_00905510();
};

void T::fn_00905510()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    v1 = fn_00945b00(fn_0090bde0((u32)g_00987da0, (u32)g_00aa1a50), (u32)g_009a7f28);
    if (v1 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_00aa1a1c, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 1615);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return;
    }
    v4 = self + 1080;
    if (fn_00945ce6(v4, 1, 1, v1) != 1) {
        {
            u8 local_200_1[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_00aa1a1c, 0, 0, (u32)local_200_1, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 1623);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return;
    }
    if (fn_00945ce6(self, 18, *(s8 *)v4, v1) != *(s8 *)v4) {
        {
            u8 local_200_3[256];
            {
                u8 local_100_4[256];
                fn_00944cff((u32)g_00aa1a1c, 0, 0, (u32)local_200_3, (u32)local_100_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_3, (u32)local_100_4, 1632);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return;
    }
    if (fn_00945ce6(self + 1081, 2, 1, v1) != 1) {
        {
            u8 local_200_5[256];
            {
                u8 local_100_6[256];
                fn_00944cff((u32)g_00aa1a1c, 0, 0, (u32)local_200_5, (u32)local_100_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_5, (u32)local_100_6, 1640);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return;
    }
    v2 = self + 1087;
    if (fn_00945ce6(v2, 1, 1, v1) != 1) {
        {
            u8 local_200_7[256];
            {
                u8 local_100_8[256];
                fn_00944cff((u32)g_00aa1a1c, 0, 0, (u32)local_200_7, (u32)local_100_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_7, (u32)local_100_8, 1647);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return;
    }
    v3 = *(s8 *)v2;
    if (v3 != 0 && fn_00945ce6(*(s32 *)(self + 1083), 4, v3, v1) != *(s8 *)v2) {
        {
            u8 local_200_9[256];
            {
                u8 local_100_10[256];
                fn_00944cff((u32)g_00aa1a1c, 0, 0, (u32)local_200_9, (u32)local_100_10);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_9, (u32)local_100_10, 1657);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return;
    }
    if (fn_00945ce6(self + 1088, 12, 50, v1) != 50) {
        {
            u8 local_200_11[256];
            {
                u8 local_100_12[256];
                fn_00944cff((u32)g_00aa1a1c, 0, 0, (u32)local_200_11, (u32)local_100_12);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_11, (u32)local_100_12, 1666);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return;
    }
    fn_00945a09(v1);
}

#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7b094[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
void fn_007fc270();
struct T {
    void fn_00417c10(s32, s32);
    void fn_007f9290(s32, s32);
};

void T::fn_007f9290(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_208[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (a1 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_00a7b094, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 1754);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return;
    }
    if (a2 == 0) {
        a2 = *(s32 *)(*(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768) + 57);
        if (a2 == 0) {
            {
                u8 local_200_1[256];
                {
                    u8 local_100_2[256];
                    fn_00944cff((u32)g_00a7b094, 0, 0, (u32)local_200_1, (u32)local_100_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 1768);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            return;
        }
    }
    if (*(s32 *)(self + 92) == 0) {
        v4 = fn_00944e46(170);
        *(s32 *)(self + 92) = v4;
        if (v4 == 0) {
            {
                u8 local_200_3[256];
                {
                    u8 local_100_4[256];
                    fn_00944cff((u32)g_00a7b094, 0, 0, (u32)local_200_3, (u32)local_100_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_3, (u32)local_100_4, 1778);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        *(s32 *)(self + 96) = 10;
    }
    v3 = *(s32 *)(self + 96);
    if (v3 == *(s32 *)(self + 100)) {
        v2 = fn_00945667(*(s32 *)(self + 92), v3 * 17 + 170);
        *(s32 *)(self + 92) = v2;
        if (v2 == 0) {
            {
                u8 local_200_5[256];
                {
                    u8 local_100_6[256];
                    fn_00944cff((u32)g_00a7b094, 0, 0, (u32)local_200_5, (u32)local_100_6);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_5, (u32)local_100_6, 1790);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        *(s32 *)(self + 96) += 10;
    }
    *(s32 *)(*(s32 *)(self + 100) * 17 + *(s32 *)(self + 92) + 4) = *(s32 *)a1;
    *(s32 *)(*(s32 *)(self + 100) * 17 + *(s32 *)(self + 92)) = *(s32 *)a2;
    ((T *)(*(s32 *)(self + 100) * 17 + *(s32 *)(self + 92) + 8))->fn_00417c10((u32)local_208, (u32)g_00ae2c90);
    *(s8 *)(*(s32 *)(self + 100) * 17 + *(s32 *)(self + 92) + 16) = 0;
    v1 = *(s32 *)(self + 100) += 1;
    fn_00945333(*(s32 *)(self + 92), v1, 17, (u32)fn_007fc270);
}

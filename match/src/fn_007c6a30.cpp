#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a78310[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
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
void fn_007c6d40();
struct T {
    void fn_007c6a30(s32, s8, s8, s32);
};

void T::fn_007c6a30(s32 a1, s8 a2, s8 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (*(s32 *)(self + 60) == 0) {
        v4 = fn_00944e46(600);
        *(s32 *)(self + 60) = v4;
        if (v4 == 0) {
            {
                u8 local_200[256];
                {
                    u8 local_100[256];
                    fn_00944cff((u32)g_00a78310, 0, 0, (u32)local_100, (u32)local_200);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x11fd);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        *(s32 *)(self + 64) = 100;
    }
    v3 = *(s32 *)(self + 64);
    if (v3 == *(s32 *)(self + 68)) {
        v2 = fn_00945667(*(s32 *)(self + 60), v3 * 6 + 600);
        *(s32 *)(self + 60) = v2;
        if (v2 == 0) {
            {
                u8 local_200_1[256];
                {
                    u8 local_100_2[256];
                    fn_00944cff((u32)g_00a78310, 0, 0, (u32)local_200_1, (u32)local_100_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 0x1208);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        *(s32 *)(self + 64) += 100;
    }
    *(s32 *)(*(s32 *)(self + 60) + *(s32 *)(self + 68) * 6) = *(s32 *)a1;
    *(s8 *)(*(s32 *)(self + 60) + *(s32 *)(self + 68) * 6 + 4) = a2;
    if (a3 > 10) {
        a3 = 10;
    }
    *(s8 *)(*(s32 *)(self + 60) + *(s32 *)(self + 68) * 6 + 5) = a3;
    v1 = *(s32 *)(self + 68) += 1;
    if (a4 != 0) {
        fn_00945333(*(s32 *)(self + 60), v1, 6, (u32)fn_007c6d40);
    }
}

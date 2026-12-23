#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ca94[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    s32 fn_004ad030(s32, s32);
};

s32 T::fn_004ad030(s32 a1, s32 a2)
{
    s32 self = (s32)this;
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
                fn_00944cff((u32)g_0099ca94, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x1902);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v5 = *(s32 *)(self + 29);
    if (*(s32 *)(self + 33) == v5) {
        v4 = v5 + 22;
        *(s32 *)(self + 29) = v4;
        v3 = fn_00945667(*(s32 *)(self + 25), v4 * 45);
        *(s32 *)(self + 25) = v3;
        if (v3 == 0) {
            {
                u8 local_200_2[256];
                {
                    u8 local_100_2[256];
                    fn_00944cff((u32)g_0099ca94, 0, 0, (u32)local_200_2, (u32)local_100_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_2, (u32)local_100_2, 0x1910);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
    }
    v1 = *(s32 *)(self + 33) * 45 + *(s32 *)(self + 25);
    memset((s32 *)v1, 0, 45);
    *(s32 *)v1 = *(s32 *)a1;
    *(s32 *)(v1 + 4) = a2;
    *(s8 *)(v1 + 28) = -1;
    v2 = *(s32 *)(self + 33);
    *(s8 *)(self + 37) = -2;
    *(s32 *)(self + 33) = v2 + 1;
    return v1;
}

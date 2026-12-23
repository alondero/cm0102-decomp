#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf684[];
extern "C" u8 g_00a17ba0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_007293f0(s32, s32);
    void fn_00729820(s32, s32, s32);
    void fn_00729ff0(s32, s32, s32);
};

u32 T::fn_007293f0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    if (a1 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_00a17ba0, a1, a1, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 173);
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
                fn_00944cff((u32)g_00a17ba0, a2, a2, (u32)local_200_1, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 181);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    ((T *)self)->fn_00729ff0(a1, a2, 0);
    v1 = *(s32 *)(a1 + 0x4792);
    if (*(s32 *)v1 != *(s32 *)g_009cf684 || *(s8 *)(a2 + 76) == 0) {
        ((T *)self)->fn_00729820(v1, a2, *(s32 *)(a1 + 0x8f7a));
    }
    return 1;
}

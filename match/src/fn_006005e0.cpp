#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf11c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_00601a10();
struct T {
    u32 fn_006005e0(s32, s32);
};

u32 T::fn_006005e0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_220[32];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (a1 != 0) {
        if (a2 == 0) {
            a2 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
            if (a2 == 0) {
                {
                    u8 local_200[256];
                    {
                        u8 local_100[256];
                        fn_00944cff((u32)g_009cf11c, a2, a2, (u32)local_100, (u32)local_200);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 2635);
                    }
                }
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
                goto L12_l;
            }
        }
        v3 = *(s32 *)a2 - *(s32 *)g_00ae2364 + 16;
        if (v3 >= 0 && v3 <= *(s32 *)(self + 4) - 1) {
            v2 = v3 * 0xa6ef + *(s32 *)self;
            if (*(s32 *)(v2 + 0xa6e3) != 0) {
                v4 = *(s32 *)a1;
                *(s8 *)(local_220 + 4) = 0;
                *(s32 *)local_220 = v4;
                v1 = fn_00946464((u32)local_220, *(s32 *)(v2 + 0xa6e3), *(s32 *)(v2 + 0xa6eb), 30, (u32)fn_00601a10);
                if (v1 != 0) {
                    return v1 + 4;
                }
            }
        } else {
            {
                u8 local_200_1[256];
                {
                    u8 local_100_2[256];
                    fn_00944cff((u32)g_009cf11c, 0, 0, (u32)local_200_1, (u32)local_100_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 2647);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    }
L12_l:;
    ;
    return 0;
}

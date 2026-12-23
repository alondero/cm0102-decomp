#include "match.h"

extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_009af334[];
extern "C" u8 g_009af3e0[];
extern "C" u8 g_00a5b104[];
extern "C" u8 g_00a5b140[];
extern "C" u8 g_00a5b17c[];
extern "C" u8 g_00a5b1b4[];
extern "C" u8 g_00a5b1f4[];
extern "C" u8 g_00a5b234[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_00767b20(s32);
};

u32 T::fn_00767b20(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    v1 = self + 4;
    if (fn_00932c30(v1, 4, 1, a1) != 1) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_00a5b234, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_100, (u32)local_200, 86, (u32)g_00a5b1f4);
            }
        }
    } else {
        v3 = *(s32 *)v1;
        if (v3 != 0) {
            *(s32 *)(self + 8) = v3;
            v2 = fn_00944e46(v3 * 12);
            *(s32 *)self = v2;
            if (v2 == 0) {
                {
                    u8 local_200_1[256];
                    {
                        u8 local_100_2[256];
                        fn_00944cff((u32)g_00a5b234, 0, 0, (u32)local_200_1, (u32)local_100_2);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 98, (u32)g_00a5b1b4);
                    }
                }
                fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
                fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
                fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                return 0;
            }
            if (fn_00932c30(v2, 12, *(s32 *)v1, a1) != *(s32 *)v1) {
                {
                    u8 local_200_3[256];
                    {
                        u8 local_100_4[256];
                        fn_00944cff((u32)g_00a5b234, 0, 0, (u32)local_200_3, (u32)local_100_4);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_3, (u32)local_100_4, 105, (u32)g_00a5b17c);
                    }
                }
                goto L17_l;
            }
        }
        if (fn_00932c30(self + 12, 1, 1, a1) != 1) {
            {
                u8 local_200_5[256];
                {
                    u8 local_100_6[256];
                    fn_00944cff((u32)g_00a5b234, 0, 0, (u32)local_200_5, (u32)local_100_6);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_5, (u32)local_100_6, 113, (u32)g_00a5b140);
                }
            }
        } else {
            if (fn_00932c30(self + 13, 2, 1, a1) != 1) {
                u8 local_200_7[256];
                {
                    u8 local_100_8[256];
                    fn_00944cff((u32)g_00a5b234, 0, 0, (u32)local_200_7, (u32)local_100_8);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_7, (u32)local_100_8, 120, (u32)g_00a5b104);
                }
            } else {
                return 1;
            }
        }
    }
L17_l:;
    ;
    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
    fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
    return 0;
}

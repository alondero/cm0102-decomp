#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf11c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_00601200(s8, s32, s32);
};

s32 T::fn_00601200(s8 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    if (a3 == 0) {
        a3 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
        if (a3 == 0) {
            {
                u8 local_200[256];
                {
                    u8 local_100[256];
                    fn_00944cff((u32)g_009cf11c, 0, 0, (u32)local_100, (u32)local_200);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 3126);
                }
            }
            v4 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            return v4;
        }
    }
    v8 = *(s32 *)a3 - *(s32 *)g_00ae2364 + 16;
    if (v8 >= 0 && v8 <= *(s32 *)(self + 4) - 1) {
        if (a1 >= 0 && a1 < 50) {
            if (a2 == 0) {
                {
                    u8 local_200_2[256];
                    {
                        u8 local_100_2[256];
                        fn_00944cff((u32)g_009cf11c, 0, 0, (u32)local_200_2, (u32)local_100_2);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_2, (u32)local_100_2, 3152);
                    }
                }
                v3 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
                return v3;
            }
            v7 = v8 * 0xa6ef;
            v6 = *(s8 *)(*(s32 *)self + v7 + 0x9a69);
            if (v6 == 1) {
                v6 = 0;
            }
            v5 = *(s32 *)self + v6 * 0x1ecd + a1 * 4;
            *(s32 *)(v5 + v7 + 0x1e05) = *(s32 *)a2;
            return v5;
        }
        {
            u8 local_200_3[256];
            {
                u8 local_100_3[256];
                fn_00944cff((u32)g_009cf11c, 0, 0, (u32)local_200_3, (u32)local_100_3);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_3, (u32)local_100_3, 3145);
            }
        }
        v2 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return v2;
    }
    {
        u8 local_200_4[256];
        {
            u8 local_100_4[256];
            fn_00944cff((u32)g_009cf11c, 0, 0, (u32)local_200_4, (u32)local_100_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_4, (u32)local_100_4, 3138);
        }
    }
    v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
    *(s32 *)g_00b67a34 = 0;
    return v1;
}

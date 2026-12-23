#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8ccd0[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b63d28[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_004cf5a0(s32);
    s8 fn_0062c400(s32);
    u32 fn_008b39f0(s32);
};

u32 T::fn_008b39f0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    if (a1 != 0 && *(s32 *)(a1 + 97) != 0) {
        v7 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
        *(s32 *)g_00ae1080 = v7;
        if (v7 != 0 && *(s32 *)g_00ae23b4 + *(s32 *)(v7 + 4) * 581 != 0) {
            v4 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
            *(s32 *)g_00ae1080 = v4;
            if (v4 != 0) {
                v3 = *(s32 *)g_00ae23b4 + *(s32 *)(v4 + 4) * 581;
            } else {
                v3 = 0;
            }
            v2 = *(s32 *)(v3 + 207);
            if (v2 != 0 && *(s32 *)v2 >= *(s32 *)g_00ae2364 - 16) {
                if (((T *)*(s32 *)g_00b63d28)->fn_0062c400(a1) == 2) {
                    v6 = *(s32 *)g_00ae2364 - *(s32 *)v2 - 1;
                    if (v6 >= 0 && v6 < 16) {
                        return self + v6 * 1550 + 1240;
                    }
                    {
                        u8 local_200[256];
                        {
                            u8 local_100[256];
                            fn_00944cff((u32)g_00a8ccd0, 0, 0, (u32)local_100, (u32)local_200);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 1679);
                        }
                    }
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                    return 0;
                }
                v5 = *(s8 *)(*(s32 *)(self + 0x651d) + *(s32 *)*(s32 *)(a1 + 97) * 6);
                v1 = *(s32 *)g_00ae2364 - *(s32 *)v2 - 1;
                if (v1 >= 0 && v1 < 16) {
                    if (v5 < 0 || v5 >= 10) {
                        v5 = 1;
                    }
                    return v5 * 155 + v1 * 1550 + self + 1085;
                }
                {
                    u8 local_200_1[256];
                    {
                        u8 local_100_2[256];
                        fn_00944cff((u32)g_00a8ccd0, 0, 0, (u32)local_200_1, (u32)local_100_2);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 1679);
                    }
                }
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
                return 0;
            }
        }
        if (((T *)*(s32 *)g_00b63d28)->fn_0062c400(a1) == 2) {
            return self;
        }
        return *(s8 *)(*(s32 *)(self + 0x651d) + *(s32 *)*(s32 *)(a1 + 97) * 6) * 155 + self;
    }
    {
        u8 local_200_3[256];
        {
            u8 local_100_4[256];
            fn_00944cff((u32)g_00a8ccd0, 0, 0, (u32)local_200_3, (u32)local_100_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_3, (u32)local_100_4, 1709);
        }
    }
    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
    *(s32 *)g_00b67a34 = 0;
    return 0;
}

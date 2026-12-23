#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a835b0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
void fn_0085e380();
struct T {
    void fn_00417c10(s32, s32);
    void fn_0085de20(s32, s32);
};

void T::fn_0085de20(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_208[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    if (a1 != 0 && a2 != 0) {
        v5 = *(s32 *)self;
        if (v5 == 0) {
            v6 = fn_00944e46(360);
            *(s32 *)self = v6;
            if (v6 == 0) {
                {
                    u8 local_200[256];
                    {
                        u8 local_100[256];
                        fn_00944cff((u32)g_00a835b0, 0, 0, (u32)local_100, (u32)local_200);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 2075);
                    }
                }
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
                return;
            }
            *(s32 *)(self + 8) = 30;
        } else {
            v4 = *(s32 *)(self + 8);
            if (*(s32 *)(self + 4) == v4) {
                v3 = fn_00945667(v5, v4 * 12 + 360);
                *(s32 *)self = v3;
                if (v3 == 0) {
                    {
                        u8 local_200_1[256];
                        {
                            u8 local_100_2[256];
                            fn_00944cff((u32)g_00a835b0, 0, 0, (u32)local_200_1, (u32)local_100_2);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 2091);
                        }
                    }
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                    return;
                }
                *(s32 *)(self + 8) += 30;
            }
        }
        *(s32 *)(*(s32 *)self + *(s32 *)(self + 4) * 12) = *(s32 *)a1;
        ((T *)(*(s32 *)self + *(s32 *)(self + 4) * 12 + 4))->fn_00417c10((u32)local_208, a2);
        v2 = *(s32 *)self;
        v1 = *(s32 *)(self + 4) += 1;
        fn_00945333(v2, v1, 12, (u32)fn_0085e380);
        return;
    }
    {
        u8 local_200_3[256];
        {
            u8 local_100_4[256];
            fn_00944cff((u32)g_00a835b0, 0, 0, (u32)local_200_3, (u32)local_100_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_3, (u32)local_100_4, 2064);
        }
    }
    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
    *(s32 *)g_00b67a34 = 0;
}

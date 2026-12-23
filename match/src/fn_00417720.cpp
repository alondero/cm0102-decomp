#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009880b0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_00932e10(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00417720(s32);
};

void T::fn_00417720(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s16 v2;
    v1 = self + 4;
    if (fn_00932e10(v1, 4, 1, a1) != 1) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_009880b0, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 147);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        v2 = *(s16 *)v1;
        if (v2 != 0 && fn_00932e10(*(s32 *)self, 14, v2, a1) != *(s16 *)v1) {
            {
                u8 local_200_1[256];
                {
                    u8 local_100_2[256];
                    fn_00944cff((u32)g_009880b0, 0, 0, (u32)local_200_1, (u32)local_100_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 156);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        } else {
            if (fn_00932e10(self + 8, 2, 16, a1) != 16) {
                {
                    u8 local_200_3[256];
                    {
                        u8 local_100_4[256];
                        fn_00944cff((u32)g_009880b0, 0, 0, (u32)local_200_3, (u32)local_100_4);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_3, (u32)local_100_4, 165);
                    }
                }
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            } else {
                if (fn_00932e10(self + 56, 8, 1, a1) != 1) {
                    {
                        u8 local_200_5[256];
                        {
                            u8 local_100_6[256];
                            fn_00944cff((u32)g_009880b0, 0, 0, (u32)local_200_5, (u32)local_100_6);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_5, (u32)local_100_6, 172);
                        }
                    }
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            }
        }
    }
}

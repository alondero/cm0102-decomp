#include "match.h"

extern "C" u8 g_00a8cd04[];
extern "C" u8 g_00a8cd48[];
extern "C" u8 g_00a8cd70[];
extern "C" u8 g_00a8cd9c[];
extern "C" u8 g_00a8cdc4[];
extern "C" u8 g_00a8cdf0[];
extern "C" u8 g_00a8ce1c[];
extern "C" u8 g_00a8ce64[];
extern "C" u8 g_00a8ce94[];
extern "C" u8 g_00ad9c64[];
void fn_0066f4e0(s32, s32, ...);
extern "C" void fn_009466d0(s32, s32, s32);
struct T {
    void fn_008b50f0();
};

void T::fn_008b50f0()
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    v2 = *(s8 *)(self + 21);
    if (v2 == -1) {
        {
            u8 local_64[100];
            fn_0066f4e0((u32)local_64, (u32)g_00a8ce94, (u32)g_00ad9c64);
        }
    } else {
        if (v2 == 0) {
            {
                u8 local_64_1[100];
                fn_0066f4e0((u32)local_64_1, (u32)g_00a8ce64, (u32)g_00ad9c64);
            }
            goto L23_l;
        }
        if (v2 == 1) {
            {
                u8 local_64_2[100];
                fn_0066f4e0((u32)local_64_2, (u32)g_00a8ce1c, (u32)g_00ad9c64);
            }
            goto L23_l;
        }
        if (v2 == 2) {
            {
                u8 local_64_3[100];
                fn_0066f4e0((u32)local_64_3, (u32)g_00a8cdf0, (u32)g_00ad9c64);
            }
        } else {
            if (v2 == 3) {
                {
                    u8 local_64_4[100];
                    fn_0066f4e0((u32)local_64_4, (u32)g_00a8cdc4, (u32)g_00ad9c64);
                }
                goto L23_l;
            }
            if (v2 == 4) {
                {
                    u8 local_64_5[100];
                    fn_0066f4e0((u32)local_64_5, (u32)g_00a8cd9c, (u32)g_00ad9c64);
                }
                goto L23_l;
            }
            if (v2 == 5) {
                {
                    u8 local_64_6[100];
                    fn_0066f4e0((u32)local_64_6, (u32)g_00a8cd70, (u32)g_00ad9c64);
                }
            } else {
                if (v2 == 6) {
                    {
                        u8 local_64_7[100];
                        fn_0066f4e0((u32)local_64_7, (u32)g_00a8cd48, (u32)g_00ad9c64);
                    }
                    goto L23_l;
                }
                if (v2 == 7) {
                    {
                        u8 local_64_8[100];
                        fn_0066f4e0((u32)local_64_8, (u32)g_00a8cd04, (u32)g_00ad9c64);
                    }
                    goto L23_l;
                }
                if (v2 == 8) {
                    return;
                }
            }
        }
    }
L23_l:;
    ;
    v1 = self + 9;
    *(s32 *)v1 = 0;
    *(s32 *)(v1 + 4) = 0;
    *(s32 *)(v1 + 8) = 0;
    {
        u8 local_64_9[100];
        fn_009466d0(v1, (u32)local_64_9, 11);
    }
}

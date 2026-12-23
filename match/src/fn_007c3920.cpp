#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a78310[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_007c3920(s32, s8);
};

u32 T::fn_007c3920(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    u32 v3;
    if (a1 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_00a78310, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 2661);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        v2 = *(s32 *)a1 * 39 + *(s32 *)(self + 48);
        v3 = a2 - 1;
        switch ((s32)v3) {
        case 0:
            v1 = *(s32 *)v2;
            break;
        case 1:
            v1 = *(s32 *)(v2 + 4);
            break;
        case 2:
            v1 = *(s32 *)(v2 + 8);
            break;
        case 3:
            v1 = *(s32 *)(v2 + 12);
            break;
        case 4:
            v1 = *(s32 *)(v2 + 16);
            break;
        case 5:
            v1 = *(s32 *)(v2 + 20);
            break;
        default:
            {
                u8 local_200_1[256];
                {
                    u8 local_100_2[256];
                    fn_00944cff((u32)g_00a78310, 0, 0, (u32)local_200_1, (u32)local_100_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 2727);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            goto L15_l;
        }
        if (v1 > -1) {
            return v1 * 32 + *(s32 *)(self + 4);
        }
    }
L15_l:;
    ;
    return 0;
}

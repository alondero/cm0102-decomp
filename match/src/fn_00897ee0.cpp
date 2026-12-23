#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b908[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_00897ee0(s32, s8, s32, s32);
    s32 fn_008982b0(s32, s32);
};

u32 T::fn_00897ee0(s32 a1, s8 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    if (a1 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_00a8b908, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 1653);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        if (a2 >= 0 && a2 <= 1) {
            v2 = ((T *)self)->fn_008982b0(a1, a4);
            if (v2 != -1) {
                if (a3 != 0) {
                    *(s32 *)(*(s32 *)(self + 1537) + a2 * 4 + v2 * 145 + 86) = *(s32 *)a3;
                    return 1;
                }
                v1 = v2 * 145;
                *(s32 *)(*(s32 *)(self + 1537) + a2 * 4 + v1 + 86) = -1;
                if (a2 == 0) {
                    *(s32 *)(*(s32 *)(self + 1537) + v1 + 86) = *(s32 *)(*(s32 *)(self + 1537) + v1 + 90);
                    *(s32 *)(*(s32 *)(self + 1537) + v1 + 90) = -1;
                }
                return 1;
            }
        } else {
            {
                u8 local_200_1[256];
                {
                    u8 local_100_2[256];
                    fn_00944cff((u32)g_00a8b908, 0, 0, (u32)local_200_1, (u32)local_100_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 1661);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    }
    return 0;
}

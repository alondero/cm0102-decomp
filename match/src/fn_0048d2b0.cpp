#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099b80c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_004b01d0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_0048d2b0(s32);
};

u32 T::fn_0048d2b0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (a1 >= -1 && a1 <= *(s32 *)(self + 48)) {
        if (a1 == -1) {
            v4 = self;
        } else {
            v4 = *(s32 *)(*(s32 *)(self + 12) + a1 * 4);
        }
    } else {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_0099b80c, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 878);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        v4 = 0;
    }
    v1 = fn_004b01d0(*(s16 *)(v4 + 58));
    if (v1 > -1 && a1 > -1) {
        v3 = a1 - 1;
        do {
            if (v3 >= -1 && v3 <= *(s32 *)(self + 48)) {
                if (v3 == -1) {
                    v2 = self;
                } else {
                    v2 = *(s32 *)(*(s32 *)(self + 12) + v3 * 4);
                }
            } else {
                {
                    u8 local_200_1[256];
                    {
                        u8 local_100_2[256];
                        fn_00944cff((u32)g_0099b80c, 0, 0, (u32)local_200_1, (u32)local_100_2);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 878);
                    }
                }
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                v2 = 0;
                *(s32 *)g_00b67a34 = 0;
            }
            if (fn_004b01d0(*(s16 *)(v2 + 58)) != v1) {
                break;
            }
            a1 = a1 - 1;
            v3 = v3 - 1;
        } while (a1 > -1);
    }
    return a1;
}

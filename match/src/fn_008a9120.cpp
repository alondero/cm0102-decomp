#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b94c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    u32 fn_008a9120(s8, s8);
};

u32 T::fn_008a9120(s8 a1, s8 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    if (a1 >= 0 && a1 <= 10) {
        if (a2 >= 0 && a2 <= 19) {
            if (*(s32 *)(self + 3648) == 0) {
                v1 = a1 + self + 0x4a54;
                if (a2 != *(s8 *)(a1 + self + 0x4a54)) {
                    memcpy((s32 *)(self + 0x4a63), (s32 *)(self + 3652), 0x3c1f);
                    *(s32 *)(self + 0xc4de) = 1;
                    v3 = self + 0x4a54;
                    v2 = 11;
                    do {
                        if (*(s8 *)v3 == a2) {
                            *(s8 *)v3 = *(s8 *)v1;
                        }
                        v3 = v3 + 1;
                        v2 = v2 - 1;
                    } while (v2 != 0);
                    *(s8 *)v1 = a2;
                    *(s32 *)(self + 0x4a5f) = 1;
                }
                return 1;
            }
        } else {
            {
                u8 local_200[256];
                {
                    u8 local_100[256];
                    fn_00944cff((u32)g_00a8b94c, 0, 0, (u32)local_100, (u32)local_200);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x16d7);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        {
            u8 local_200_1[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_00a8b94c, 0, 0, (u32)local_200_1, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 0x16d0);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return 0;
}

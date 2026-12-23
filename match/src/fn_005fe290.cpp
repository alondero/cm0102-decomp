#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf11c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_005fe290(s32, s32);
};

s32 T::fn_005fe290(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    if (a1 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_009cf11c, a1, a1, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 1646);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        if (a2 == 0) {
            a2 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
            if (a2 == 0) {
                goto L17_l;
            }
        }
        v2 = *(s32 *)a2 - *(s32 *)g_00ae2364 + 16;
        if (v2 >= 0 && v2 <= *(s32 *)(self + 4) - 1) {
            if (*(s8 *)(a1 + 63) == *(s8 *)(*(s32 *)self + v2 * 0xa6ef + 0x9b13) && *(s16 *)(a1 + 42) == *(s16 *)(*(s32 *)self + v2 * 0xa6ef + 0x9afe) && *(s16 *)(a1 + 40) == *(s16 *)(*(s32 *)self + v2 * 0xa6ef + 0x9afc) && *(s32 *)a1 == *(s32 *)(*(s32 *)self + v2 * 0xa6ef + 0x9ad4) && *(s16 *)(a1 + 52) == *(s16 *)(*(s32 *)self + v2 * 0xa6ef + 0x9b08) && *(s32 *)(a1 + 12) == *(s32 *)(*(s32 *)self + v2 * 0xa6ef + 0x9ae0) && *(s32 *)(a1 + 16) == *(s32 *)(*(s32 *)self + v2 * 0xa6ef + 0x9ae4)) {
                return 1;
            }
        } else {
            {
                u8 local_200_2[256];
                {
                    u8 local_100_2[256];
                    fn_00944cff((u32)g_009cf11c, 0, 0, (u32)local_200_2, (u32)local_100_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_2, (u32)local_100_2, 1668);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    }
L17_l:;
    ;
    return 0;
}

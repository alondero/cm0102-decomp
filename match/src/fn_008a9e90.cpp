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
    void fn_005b3560(s32, s8, s32, s32);
    u32 fn_008a9e90(s32, s32);
};

u32 T::fn_008a9e90(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s8 v3;
    if ((s8)a1 >= 0 && (s8)a1 <= 10) {
        if (*(s32 *)(self + 3648) == 0 && *(s8 *)(self + 0x2727) != 1) {
            v1 = self + 3652;
            memcpy((s32 *)(self + 0x4a63), (s32 *)v1, 0x3c1f);
            v2 = *(s32 *)(self + 0x2729);
            v3 = *(s8 *)(self + 0x2727);
            *(s32 *)(self + 0xc4de) = 1;
            ((T *)v1)->fn_005b3560(a1, (s8)(v3 == 2), v2, a2);
            *(s32 *)(self + 0x4a5f) = 1;
            return 1;
        }
    } else {
        fn_00944cff((u32)g_00a8b94c, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x19e7);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return 0;
}

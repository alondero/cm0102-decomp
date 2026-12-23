#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00aa1a1c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    void fn_009037b0(s32);
};

void T::fn_009037b0(s32 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s32 v2;
    if (*(s32 *)(self + 1083) == 0) {
        *(s8 *)(self + 1087) = 0;
        v2 = fn_00944e46(120);
        *(s32 *)(self + 1083) = v2;
        if (v2 == 0) {
            fn_00944cff((u32)g_00aa1a1c, 0, 0, (u32)local_100, (u32)local_200);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 249);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            return;
        }
    }
    v1 = *(s8 *)(self + 1087);
    if (v1 < 30) {
        *(s32 *)(*(s32 *)(self + 1083) + v1 * 4) = *(s32 *)a1;
        *(s8 *)(self + 1087) += 1;
    }
}

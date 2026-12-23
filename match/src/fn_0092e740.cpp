#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad5888[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_0092e740(s32);
};

void T::fn_0092e740(s32 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s16 v1;
    v1 = *(s16 *)(self + 54);
    if (v1 >= *(s16 *)(self + 56)) {
        fn_00944cff((u32)g_00ad5888, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 1110);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return;
    }
    *(s8 *)(*(s32 *)(self + 20) + v1 * 6 + 4) = 6;
    *(s32 *)(*(s32 *)(self + 20) + *(s16 *)(self + 54) * 6) = a1;
    *(s16 *)(self + 54) += 1;
}

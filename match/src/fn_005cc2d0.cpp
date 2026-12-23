#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd0a0[];
extern "C" u8 g_009cf354[];
extern "C" u8 g_009cf358[];
extern "C" u8 g_009cf404[];
extern "C" u8 g_009cf484[];
extern "C" u8 g_009cf4f8[];
extern "C" u8 g_009cf508[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    void fn_005cc2d0();
};

void T::fn_005cc2d0()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    *(s8 *)(self + 0x3506) = 4;
    v1 = fn_00944e46(32);
    *(s32 *)(self + 0x3502) = v1;
    if (v1 == 0) {
        fn_00944cff((u32)g_009cd0a0, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x1800);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        *(s8 *)(self + 0x3506) = 0;
        return;
    }
    *(s32 *)v1 = *(s32 *)g_009cf354;
    *(s32 *)(*(s32 *)(self + 0x3502) + 4) = *(s32 *)g_009cf4f8;
    *(s32 *)(*(s32 *)(self + 0x3502) + 8) = *(s32 *)g_009cf358;
    *(s32 *)(*(s32 *)(self + 0x3502) + 12) = -1;
    *(s32 *)(*(s32 *)(self + 0x3502) + 16) = *(s32 *)g_009cf508;
    *(s32 *)(*(s32 *)(self + 0x3502) + 20) = *(s32 *)g_009cf4f8;
    *(s32 *)(*(s32 *)(self + 0x3502) + 24) = *(s32 *)g_009cf404;
    *(s32 *)(*(s32 *)(self + 0x3502) + 28) = *(s32 *)g_009cf484;
}

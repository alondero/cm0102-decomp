#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098f928[];
extern "C" u8 g_00a701b0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);

u32 fn_007bcee0(s32 a1, s32 a2, s8 a3)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    memset((s32 *)a2, 0, 363);
    if (a1 == 0) {
        fn_00944cff((u32)g_00a701b0, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x1ef6);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v1 = fn_00945b00(a1, (u32)g_0098f928);
    if (v1 == 0) {
        return v1;
    }
    if (fn_00945bfe(a2, 363, 1, v1) != 1) {
        fn_00945a09(v1);
        return 0;
    }
    fn_00945a09(v1);
    if (*(s32 *)a2 != 0x24a9e) {
        return 0;
    }
    if (*(s8 *)(a2 + 4) != 1) {
        return 0;
    }
    return *(s8 *)(a2 + 5) == a3;
}

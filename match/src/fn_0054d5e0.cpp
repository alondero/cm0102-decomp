#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b8dc0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
u32 fn_005cc7d0();
void fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
u32 fn_00932c30(u32, u32, u32, u32);
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" __declspec(noreturn) void fn_00945934(u32);
extern "C" u32 fn_00945bfe(u32, u32, u32, u32);

u32 fn_0054d5e0(u32 param_1, u32 param_2, u32 param_3, u32 param_4)
{
    u8 scratch[512];
    u32 count;
    u32 got;
    count = *(u32 *)(param_4 + 0x37);
    switch (*(u32 *)(param_4 + 0x3f)) {
    case 1:
        break;
    default:
        fn_00944cff((u32)g_009b8dc0, 0, 0, (void *)(scratch + 0x100), (void *)(scratch + 0x000));
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), (void *)(scratch + 0x100), (void *)(scratch + 0x000), 0x12cu);
        fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(0xffffffffu);
        break;
    }
    if (param_2 != 0) {
        got = fn_00932c30(param_3, 0xc6, count, param_1);
    } else {
        got = fn_00945bfe(param_3, 0xc6, count, param_1);
    }
    return (u32)(got == count);
}

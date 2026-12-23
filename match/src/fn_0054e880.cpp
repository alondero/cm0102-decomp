#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b8dc0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
u32 fn_0054e9a0(u32, u32, u32, u32);
void fn_005a8f60();
u32 fn_005cc7d0();
void fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
u32 fn_00932c30(u32, u32, u32, u32);
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" __declspec(noreturn) void fn_00945934(u32);
extern "C" u32 fn_00945bfe(u32, u32, u32, u32);

u32 fn_0054e880(u32 param_1, u32 param_2, u32 param_3, u32 param_4)
{
    u8 scratch[512];
    u8 *buf_a;
    u8 *buf_b;
    u32 count;
    u32 mode;
    u32 result;
    buf_a = scratch + 0x000;
    buf_b = scratch + 0x100;
    count = *(u32 *)((u8 *)param_4 + 0x37);
    mode = *(u32 *)((u8 *)param_4 + 0x3f);
    switch (mode) {
    case 1:
        return fn_0054e9a0(param_1, param_2, param_3, count);
    case 2:
        break;
    default:
        fn_00944cff((u32)(s8 *)g_009b8dc0, 0, 0, (void *)buf_b, (void *)buf_a);
        fn_00944c9f((u32)(u8 *)g_00ae24d0, (u32)(s8 *)g_009870e8, (u32)fn_0090d130(), (u32)buf_b, (u32)buf_a, 0x3ef);
        fn_005e8290((s8 *)g_009870e0, (s8 *)(u8 *)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(0xffffffffu);
        break;
    }
    if (param_2 != 0) {
        result = fn_00932c30(param_3, 0x44, count, param_1);
    } else {
        result = fn_00945bfe(param_3, 0x44, count, param_1);
    }
    return result == count ? 1 : 0;
}

#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7b094[];
extern "C" u8 g_00a7dd5c[];
extern "C" u8 g_00a7dd74[];
extern "C" u8 g_00a7dd84[];
extern "C" u8 g_00a7dd94[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
u32 fn_005e8290(u32, u32, u32);
u32 fn_0066f4e0(u32, u32, ...);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);

u32 fn_007fc150(s8 selector, u32 destination, s32 size)
{
    u8 work[512];
    u32 version;
    if (selector < 0 || selector > 9) {
        goto diagnostic_l;
    }
    if (destination == 0 || size < 50) {
        goto diagnostic_l;
    }
    if (selector == 0) {
        fn_0066f4e0(destination, (u32)g_00a7dd94);
    } else {
        if (selector == 1) {
            fn_0066f4e0(destination, (u32)g_00a7dd84);
        } else {
            if (selector == 2) {
                fn_0066f4e0(destination, (u32)g_00a7dd74);
            } else {
                fn_0066f4e0(destination, (u32)g_00a7dd5c, (s32)selector - 2);
            }
        }
    }
    return 1;
diagnostic_l:;
    fn_00944cff((u32)g_00a7b094, 0, 0, (void *)(work + 0x100), (void *)work);
    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), work + 0x100, work, 0xd16);
    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
    *(u32 *)g_00b67a34 = 0;
    return 0;
}

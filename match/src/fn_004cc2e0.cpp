#include "match.h"

extern "C" u8 g_009a826c[];
extern "C" u8 g_009a8290[];
extern "C" u8 g_009a82b8[];
extern "C" u8 g_009a82dc[];
extern "C" u8 g_009a82fc[];
extern "C" u8 g_009a8320[];
extern "C" u8 g_00ad9c64[];
s8 *fn_0066f4e0(u32, s8 *, u8 *);

void __stdcall fn_004cc2e0(u8 *object, u32 arg2, u32 arg3)
{
    s8 level;
    level = *(s8 *)(*(u8 **)(object + 0x61) + 0x45);
    if (level < 4) {
        fn_0066f4e0(arg2, (s8 *)g_009a8320, (u8 *)g_00ad9c64);
        return;
    }
    if (level < 8) {
        fn_0066f4e0(arg2, (s8 *)g_009a82fc, (u8 *)g_00ad9c64);
        return;
    }
    if (level < 0x0c) {
        fn_0066f4e0(arg2, (s8 *)g_009a82dc, (u8 *)g_00ad9c64);
        return;
    }
    if (level < 0x0f) {
        fn_0066f4e0(arg2, (s8 *)g_009a82b8, (u8 *)g_00ad9c64);
        return;
    }
    if (level < 0x12) {
        fn_0066f4e0(arg2, (s8 *)g_009a8290, (u8 *)g_00ad9c64);
        return;
    }
    fn_0066f4e0(arg2, (s8 *)g_009a826c, (u8 *)g_00ad9c64);
}

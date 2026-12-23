#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
u8 fn_00543540(u32, u32, u8);
void fn_005e8290(s8 *, s8 *, s32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);

u8 fn_005431e0(u32 object, u32 argument)
{
    u32 raw_argument;
    s8 index;
    u32 field;
    u8 scratch[512];
    u32 result;
    if (object != 0) {
        raw_argument = argument;
        index = (s8)(u8)raw_argument;
        if (index >= 1 && index <= 0x1f) {
            field = *(u32 *)(object + 0x61);
            return fn_00543540(object, field, (u8)raw_argument);
        }
    }
    fn_00944cff((u32)g_009b5ac8, 0, 0, (void *)(scratch + 0x100), (void *)scratch);
    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), scratch + 0x100, scratch, 0x4816);
    fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
    *(u32 *)g_00b67a34 = 0;
    return 0xff;
}

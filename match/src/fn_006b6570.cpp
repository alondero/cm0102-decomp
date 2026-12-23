#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a15708[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
u32 fn_005e8290(s8 *, s8 *, u32);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);

u32 fn_006b6570(s16 code, u8 flag)
{
    u8 scratch[512];
    u32 eax;
    s8 *version;
    switch (code) {
    case 0:
        return flag == 1 ? 5 : 4;
    case 1:
        return flag == 1 ? 11 : 10;
    case 0x1ef:
        return flag == 1;
    case 0x3de:
        return flag == 1 ? 3 : 2;
    case 0x483:
        return flag == 1 ? 7 : 6;
    case 0x528:
        return flag == 1 ? 9 : 8;
    default:
        break;
    }
    fn_00944cff((u32)g_00a15708, 0, 0, (void *)(scratch + 256), (void *)scratch);
    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), scratch + 256, scratch, 0x913);
    eax = fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
    *(u32 *)g_00b67a34 = 0;
    return eax | 0xff;
}

#include "match.h"

extern "C" u8 g_009b8cb8[];
extern "C" u8 g_009b8ce0[];
extern "C" u8 g_009b8ce4[];
extern "C" u8 g_009b8ce8[];
extern "C" u8 g_009b8cec[];
extern "C" u8 g_009b8cf0[];
extern "C" u8 g_009b8cf4[];
extern "C" u8 g_009b8cf8[];
extern "C" u8 g_009b8cfc[];
extern "C" u8 g_009b8d00[];
extern "C" u8 g_009b8d28[];
extern "C" u8 g_009b8d2c[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24a0[];
void fn_0066f4e0(s32, s32, ...);
extern "C" s8 *strcpy(s8 *, s8 *);

s32 fn_0054d210(s8 a1)
{
    switch (a1) {
    case 0:
        fn_0066f4e0((u32)g_00ae24a0, (u32)g_009b8d2c);
        return (u32)g_00ae24a0;
    case 1:
        fn_0066f4e0((u32)g_00ae24a0, (u32)g_009b8d28);
        return (u32)g_00ae24a0;
    case 2:
        fn_0066f4e0((u32)g_00ae24a0, (u32)g_009b8d00, (u32)g_00ad9c64);
        return (u32)g_00ae24a0;
    case 3:
        fn_0066f4e0((u32)g_00ae24a0, (u32)g_009b8cfc);
        return (u32)g_00ae24a0;
    case 4:
        fn_0066f4e0((u32)g_00ae24a0, (u32)g_009b8cf8);
        return (u32)g_00ae24a0;
    case 5:
        fn_0066f4e0((u32)g_00ae24a0, (u32)g_009b8cf4);
        return (u32)g_00ae24a0;
    case 6:
        fn_0066f4e0((u32)g_00ae24a0, (u32)g_009b8cf0);
        return (u32)g_00ae24a0;
    case 7:
        fn_0066f4e0((u32)g_00ae24a0, (u32)g_009b8cec);
        return (u32)g_00ae24a0;
    case 8:
        fn_0066f4e0((u32)g_00ae24a0, (u32)g_009b8ce8);
        return (u32)g_00ae24a0;
    case 9:
        fn_0066f4e0((u32)g_00ae24a0, (u32)g_009b8ce4);
        return (u32)g_00ae24a0;
    case 10:
        fn_0066f4e0((u32)g_00ae24a0, (u32)g_009b8ce0);
        return (u32)g_00ae24a0;
    case 11:
        fn_0066f4e0((u32)g_00ae24a0, (u32)g_009b8cb8, (u32)g_00ad9c64);
        return (u32)g_00ae24a0;
    default:
        strcpy((s8 *)g_00ae24a0, (s8 *)g_00ad9c64);
        return (u32)g_00ae24a0;
    }
}

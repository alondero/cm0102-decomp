#include "match.h"

extern "C" u8 g_009b875c[];
extern "C" u8 g_009b8768[];
extern "C" u8 g_009b8770[];
extern "C" u8 g_009b877c[];
extern "C" u8 g_009b8788[];
extern "C" u8 g_009b8790[];
extern "C" u8 g_009b8798[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae2434[];
void fn_0066f4e0(s32, s32, ...);
extern "C" s8 *strcpy(s8 *, s8 *);

s32 fn_0054d170(s16 a1)
{
    switch (a1) {
    case 6:
        fn_0066f4e0((u32)g_00ae2434, (u32)g_009b8798);
        break;
    case 0:
        fn_0066f4e0((u32)g_00ae2434, (u32)g_009b8790);
        break;
    case 1:
        fn_0066f4e0((u32)g_00ae2434, (u32)g_009b8788);
        break;
    case 2:
        fn_0066f4e0((u32)g_00ae2434, (u32)g_009b877c);
        break;
    case 3:
        fn_0066f4e0((u32)g_00ae2434, (u32)g_009b8770);
        break;
    case 4:
        fn_0066f4e0((u32)g_00ae2434, (u32)g_009b8768);
        break;
    case 5:
        fn_0066f4e0((u32)g_00ae2434, (u32)g_009b875c);
        break;
    default:
        strcpy((s8 *)g_00ae2434, (s8 *)g_00ad9c64);
        break;
    }
    return (u32)g_00ae2434;
}

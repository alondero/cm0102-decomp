#include "match.h"

extern "C" u8 g_009b8a84[];
extern "C" u8 g_009b8a8c[];
extern "C" u8 g_009b8a98[];
extern "C" u8 g_009b8c9c[];
extern "C" u8 g_009b8ca4[];
extern "C" u8 g_009b8cb0[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae2484[];
void fn_0066f4e0(s32, s32, ...);
extern "C" s8 *strcpy(s8 *, s8 *);

s32 fn_0054d040(u8 a1, s32 a2)
{
    switch (a1) {
    default:
        strcpy((s8 *)g_00ae2484, (s8 *)g_00ad9c64);
        return (u32)g_00ae2484;
    case 2:
        if (a2 != 0) {
            fn_0066f4e0((u32)g_00ae2484, (u32)g_009b8a98);
            return (u32)g_00ae2484;
        }
        fn_0066f4e0((u32)g_00ae2484, (u32)g_009b8cb0);
        return (u32)g_00ae2484;
    case 1:
        if (a2 != 0) {
            fn_0066f4e0((u32)g_00ae2484, (u32)g_009b8a8c);
            return (u32)g_00ae2484;
        }
        fn_0066f4e0((u32)g_00ae2484, (u32)g_009b8ca4);
        return (u32)g_00ae2484;
    case 0:
        if (a2 != 0) {
            fn_0066f4e0((u32)g_00ae2484, (u32)g_009b8a84);
            return (u32)g_00ae2484;
        }
        fn_0066f4e0((u32)g_00ae2484, (u32)g_009b8c9c);
        return (u32)g_00ae2484;
    }
}

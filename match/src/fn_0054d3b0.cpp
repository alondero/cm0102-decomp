#include "match.h"

extern "C" u8 g_009b8d30[];
extern "C" u8 g_009b8d3c[];
extern "C" u8 g_009b8d48[];
extern "C" u8 g_009b8d50[];
extern "C" u8 g_009b8d5c[];
extern "C" u8 g_009b8d64[];
extern "C" u8 g_009b8d6c[];
extern "C" u8 g_009b8d74[];
extern "C" u8 g_009b8d9c[];
extern "C" u8 g_009b8da4[];
extern "C" u8 g_009b8dac[];
extern "C" u8 g_009b8db8[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae2450[];
void fn_0066f4e0(s32, s32, ...);
extern "C" s8 *strcpy(s8 *, s8 *);

s32 fn_0054d3b0(s8 a1)
{
    switch (a1) {
    case 0:
        fn_0066f4e0((u32)g_00ae2450, (u32)g_009b8db8);
        return (u32)g_00ae2450;
    case 1:
        fn_0066f4e0((u32)g_00ae2450, (u32)g_009b8dac);
        return (u32)g_00ae2450;
    case 2:
        fn_0066f4e0((u32)g_00ae2450, (u32)g_009b8da4);
        return (u32)g_00ae2450;
    case 3:
        fn_0066f4e0((u32)g_00ae2450, (u32)g_009b8d9c);
        return (u32)g_00ae2450;
    case 4:
        fn_0066f4e0((u32)g_00ae2450, (u32)g_009b8d74, (u32)g_00ad9c64);
        return (u32)g_00ae2450;
    case 5:
        fn_0066f4e0((u32)g_00ae2450, (u32)g_009b8d6c);
        return (u32)g_00ae2450;
    case 6:
        fn_0066f4e0((u32)g_00ae2450, (u32)g_009b8d64);
        return (u32)g_00ae2450;
    case 7:
        fn_0066f4e0((u32)g_00ae2450, (u32)g_009b8d5c);
        return (u32)g_00ae2450;
    case 8:
        fn_0066f4e0((u32)g_00ae2450, (u32)g_009b8d50);
        return (u32)g_00ae2450;
    case 9:
        fn_0066f4e0((u32)g_00ae2450, (u32)g_009b8d48);
        return (u32)g_00ae2450;
    case 10:
        fn_0066f4e0((u32)g_00ae2450, (u32)g_009b8d3c);
        return (u32)g_00ae2450;
    case 11:
        fn_0066f4e0((u32)g_00ae2450, (u32)g_009b8d30);
        return (u32)g_00ae2450;
    default:
        strcpy((s8 *)g_00ae2450, (s8 *)g_00ad9c64);
        return (u32)g_00ae2450;
    }
}

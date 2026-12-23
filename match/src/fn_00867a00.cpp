#include "match.h"

extern "C" u8 g_00a83788[];
extern "C" u8 g_00a8379c[];
extern "C" u8 g_00a837b8[];
extern "C" u8 g_00a837d4[];
extern "C" u8 g_00a837f0[];
extern "C" u8 g_00a8380c[];
s32 fn_0066f4e0(s32, s32);

s32 fn_00867a00(s8 a1, s32 a2)
{
    switch (a1) {
    case 0:
        return fn_0066f4e0(a2, (u32)g_00a8380c);
    case 1:
        return fn_0066f4e0(a2, (u32)g_00a837f0);
    case 2:
        return fn_0066f4e0(a2, (u32)g_00a837d4);
    case 3:
        return fn_0066f4e0(a2, (u32)g_00a837b8);
    case 4:
        return fn_0066f4e0(a2, (u32)g_00a8379c);
    default:
        return fn_0066f4e0(a2, (u32)g_00a83788);
    }
}

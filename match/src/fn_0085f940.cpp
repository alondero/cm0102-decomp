#include "match.h"

extern "C" u8 g_00a83788[];
extern "C" u8 g_00a8379c[];
extern "C" u8 g_00a837b8[];
extern "C" u8 g_00a837d4[];
extern "C" u8 g_00a837f0[];
extern "C" u8 g_00a8380c[];
s8 *format_text(s32, s8 *);  // fn_0066f4e0

s8 *__stdcall fn_0085f940(s8 sel, s32 val, u32 unused_a, u32 unused_b)
{
    switch (sel) {
    case 0:
        return format_text(val, (s8 *)g_00a8380c);
    case 1:
        return format_text(val, (s8 *)g_00a837f0);
    case 2:
        return format_text(val, (s8 *)g_00a837d4);
    case 3:
        return format_text(val, (s8 *)g_00a837b8);
    case 4:
        return format_text(val, (s8 *)g_00a8379c);
    default:
        return format_text(val, (s8 *)g_00a83788);
    }
}

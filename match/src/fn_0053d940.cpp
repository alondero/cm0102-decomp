#include "match.h"

extern "C" u8 g_009cf2a4[];
extern "C" u8 g_009cf4b4[];
extern "C" u8 g_009cf4d0[];
extern "C" u8 g_009cf514[];
extern "C" u8 g_009cf52c[];

u32 fn_0053d940(u32 argument)
{
    u32 first;
    u32 value;
    first = *(u32 *)g_009cf4d0;
    value = *(u32 *)argument;
    if (value == first || value == *(u32 *)g_009cf52c || value == *(u32 *)g_009cf4b4 || value == *(u32 *)g_009cf2a4 || value == *(u32 *)g_009cf514) {
        return 1;
    }
    return 0;
}

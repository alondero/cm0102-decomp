#include "match.h"

extern "C" u8 g_009cf2dc[];
extern "C" u8 g_009cf2e4[];
extern "C" u8 g_009cf3e4[];
extern "C" u8 g_009cf45c[];
extern "C" u8 g_009cf510[];

u32 fn_005446d0(u32 argument)
{
    u32 first;
    u32 value;
    first = *(u32 *)g_009cf2e4;
    value = *(u32 *)argument;
    if (value == first || value == *(u32 *)g_009cf45c || value == *(u32 *)g_009cf2dc || value == *(u32 *)g_009cf510 || value == *(u32 *)g_009cf3e4) {
        return 1;
    }
    return 0;
}

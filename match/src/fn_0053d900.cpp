#include "match.h"

extern "C" u8 g_009cf2f8[];
extern "C" u8 g_009cf41c[];
extern "C" u8 g_009cf478[];
extern "C" u8 g_009cf500[];
extern "C" u8 g_009cf530[];

u32 fn_0053d900(u32 argument)
{
    u32 first;
    u32 value;
    first = *(u32 *)g_009cf41c;
    value = *(u32 *)argument;
    if (value == first || value == *(u32 *)g_009cf478 || value == *(u32 *)g_009cf530 || value == *(u32 *)g_009cf2f8 || value == *(u32 *)g_009cf500) {
        return 1;
    }
    return 0;
}

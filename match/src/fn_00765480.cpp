#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00b73390[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];

u32 fn_00765480(u32 input)
{
    u32 index;
    u32 value;
    u32 limit;
    if (!input) {
        index = (u32)(s32)*(s16 *)g_00b77c7a;
        input = *(u32 *)((u32)g_00b74c26 + index * 768);
        if (!input) {
            return 0;
        }
    }
    value = *(u32 *)input;
    limit = *(u32 *)g_00ae2364;
    index = value - limit + 16;
    if ((s32)index < 0 || (s32)index >= 16) {
        return 0;
    }
    return (u32)g_00b73390 + index * 246;
}

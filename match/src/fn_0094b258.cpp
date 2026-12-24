#include "match.h"
#pragma optimize("s", on)

extern "C" s32 g_00de441c;
extern "C" u8 g_00de4520[];

extern "C" u8 *fn_0094b258(u8 *start, u8 *current)
{
    u8 *p;
    if (start >= current) {
        return 0;
    }
    if (g_00de441c == 0) {
        return current - 1;
    }
    p = current - 1;
    if (g_00de4520[*p + 1] & 4) {
        return p - 1;
    }
    while (start <= --p && (g_00de4520[*p + 1] & 4)) {
    }
    return current - 1 - ((current - p) & 1);
}

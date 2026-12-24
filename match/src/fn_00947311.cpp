#include "match.h"
#pragma optimize("s", on)

extern "C" s32 g_00ad91dc;
extern "C" u16 *g_00ad8fd0;
extern "C" s32 fn_0094c322(s32, s32);
#define ISX(c, m) (g_00ad91dc > 1 ? fn_0094c322(c, m) : *(u8 *)&g_00ad8fd0[c] & (m))

extern "C" s32 fn_00947311(u8 *p)
{
    s32 c;
    s32 sign;
    s32 total;
    while (ISX(*p, 8)) {
        ++p;
    }
    c = *p++;
    sign = c;
    if (c == 45 || c == 43) {
        c = *p++;
    }
    total = 0;
    while (ISX(c, 4)) {
        total = 10 * total + (c - 48);
        c = *p++;
    }
    if (sign == 45) {
        return -total;
    }
    return total;
}

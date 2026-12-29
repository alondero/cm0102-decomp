#include "match.h"
#pragma optimize("s", on)

extern "C" s32 max_char_bytes;  // g_00ad91dc
extern "C" u16 *char_type_table;  // g_00ad8fd0
extern "C" s32 fn_0094c322(s32, s32);
#define ISX(c, m) (max_char_bytes > 1 ? fn_0094c322(c, m) : *(u8 *)&char_type_table[c] & (m))

extern "C" s32 fn_00947311(u8 *p)
{
    while (ISX(*p, 8)) {
        ++p;
    }
    s32 c = *p++;
    s32 sign = c;
    if (c == 45 || c == 43) {
        c = *p++;
    }
    s32 total = 0;
    while (ISX(c, 4)) {
        total = 10 * total + (c - 48);
        c = *p++;
    }
    if (sign == 45) {
        return -total;
    }
    return total;
}

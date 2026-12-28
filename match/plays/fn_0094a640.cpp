#include "match.h"
/* memset */
extern "C" u8 *fn_0094a640(u8 *to, s32 value, u32 count)
{
    u8 *p = to;
    if (count >= 4) {
        u32 four = (u8)value * 0x01010101;
        while (((u32)p & 3) != 0) {
            *p++ = (u8)value;
            count--;
        }
        for (; count >= 4; count -= 4, p += 4) {
            *(u32 *)p = four;
        }
    }
    while (count-- != 0) {
        *p++ = (u8)value;
    }
    return to;
}

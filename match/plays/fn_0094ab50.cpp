#include "match.h"
/* memcpy, which the library makes the same as memmove: the two places may overlap. */
extern "C" u8 *fn_0094ab50(u8 *to, const u8 *from, u32 count)
{
    if (to <= from || to >= from + count) {
        u8 *p = to;
        for (; count >= 4; count -= 4, p += 4, from += 4) {
            *(u32 *)p = *(const u32 *)from;
        }
        while (count-- != 0) {
            *p++ = *from++;
        }
        return to;
    }
    for (; count >= 4; count -= 4) {
        *(u32 *)(to + count - 4) = *(const u32 *)(from + count - 4);
    }
    while (count-- != 0) {
        to[count] = from[count];
    }
    return to;
}

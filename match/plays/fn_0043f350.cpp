#include "match.h"

/* Turns the byte order of `count` numbers of eight bytes around. */
void fn_0043f350(s64 *number, s32 count)
{
    while (count-- != 0) {
        s64 v = *number;
        s64 low = ((((v << 16 | (v & 0xff00)) << 16 | (v & 0xff0000)) << 16) | (v & 0xff000000)) << 8;
        s64 high = ((v >> 16 & 0xff000000) | (v & 0xff00000000)) >> 8;
        *number++ = low | high | (v >> 40 & 0xff00) | (v >> 56 & 0xff);
    }
}

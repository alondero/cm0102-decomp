#include "match.h"


void fn_0043f300(u32 *a1, s32 a2)
{
    while (a2--) {
        *a1 = (*a1 & 0xff0000 | *a1 >> 16) >> 8 | (*a1 * 0x10000 | *a1 & 0xff00) * 256;
        a1++;
    }
}

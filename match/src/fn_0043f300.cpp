#include "match.h"


void fn_0043f300(u32 *count, s32 count_2)
{
    while (count_2--) {
        *count = (*count & 0xff0000 | *count >> 16) >> 8 | (*count * 0x10000 | *count & 0xff00) * 256;
        count++;
    }
}

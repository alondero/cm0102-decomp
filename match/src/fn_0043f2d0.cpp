#include "match.h"


void fn_0043f2d0(u16 *count, s32 count_2)
{
    while (count_2--) {
        *count = (*count >> 8) | (*count << 8);
        count++;
    }
}

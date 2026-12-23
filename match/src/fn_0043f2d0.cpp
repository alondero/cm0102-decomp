#include "match.h"


void fn_0043f2d0(u16 *a1, s32 a2)
{
    while (a2--) {
        *a1 = (*a1 >> 8) | (*a1 << 8);
        a1++;
    }
}

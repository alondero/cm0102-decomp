#include "match.h"
#pragma optimize("s", on)

extern "C" s32 fn_0094f6e1(u32 *man, s32 bit)
{
    s32 ind = bit / 32;
    s32 rest = 31 - bit % 32;
    if (man[ind] & ~(0xffffffff << rest)) {
        return 0;
    }
    for (ind++; ind < 3; ind++) {
        if (man[ind] != 0) {
            return 0;
        }
    }
    return 1;
}

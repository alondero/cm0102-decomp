#include "match.h"
#pragma optimize("s", on)

extern "C" s32 fn_00951f87(u32, u32, u32 *);

extern "C" void fn_0094f72a(u32 *man, s32 bit)
{
    s32 ind = bit / 32;
    s32 rest = 31 - bit % 32;
    s32 carry = fn_00951f87(man[ind], 1 << rest, &man[ind]);
    for (ind--; ind >= 0 && carry; ind--) {
        carry = fn_00951f87(man[ind], 1, &man[ind]);
    }
}

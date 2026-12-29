#include "game.h"
#pragma optimize("s", on)

extern "C" double fn_00950f9b(double x, s32 exp)
{
    s32 biased = exp + 0x3fe;
    double retval = x;
    ((u16 *)&retval)[3] = (u16)((*(u16 *)((u8 *)&x + 6) & 0x800f) | (biased << 4));
    return retval;
}

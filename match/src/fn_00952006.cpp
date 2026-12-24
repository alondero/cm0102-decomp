#include "match.h"
#pragma optimize("s", on)

extern "C" void fn_00952006(u32 *p)
{
    u32 c0 = p[0] >> 31;
    u32 c1 = p[1] >> 31;
    p[0] <<= 1;
    p[1] = (p[1] << 1) | c0;
    p[2] = (p[2] << 1) | c1;
}

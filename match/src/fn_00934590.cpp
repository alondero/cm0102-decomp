#include "match.h"


u32 fn_00934590(u32 unused, u32 object, u32 first, u32 dest, u32 last)
{
    u32 xs;
    u32 ys;
    s32 x0;
    s32 x1;
    s32 xd;
    u32 y0;
    s32 dx;
    u32 dy;
    u32 numerator;
    u32 result;
    xs = *(u32 *)(object + 0x10);
    x0 = *(s16 *)(xs + first * 2);
    x1 = *(s16 *)(xs + last * 2);
    xd = *(s16 *)(xs + dest * 2);
    dx = x1 - x0;
    dy = *(u32 *)(*(u32 *)(object + 0x1c) + last * 4) - *(u32 *)(*(u32 *)(object + 0x1c) + first * 4);
    numerator = (u32)(xd - x0) * dy + (u32)(dx >> 1);
    result = (u32)((s32)numerator / dx) + *(u32 *)(*(u32 *)(object + 0x1c) + first * 4);
    *(u32 *)(*(u32 *)(object + 0x1c) + dest * 4) = result;
    return result;
}

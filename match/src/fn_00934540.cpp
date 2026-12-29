#include "game.h"

u32 interpolate_point(u32 unused, u32 object, u32 first, u32 dest, u32 last)
{
    u32 xs = *(u32 *)(object + 0x0c);
    s32 from_original = ((s16 *)xs)[first];
    s32 to_original = ((s16 *)xs)[last];
    s32 xd = ((s16 *)xs)[dest];
    s32 dx = to_original - from_original;
    u32 dy = ((u32 *)*(u32 *)(object + 0x18))[last] - ((u32 *)*(u32 *)(object + 0x18))[first];
    u32 numerator = (u32)(xd - from_original) * dy + (u32)(dx >> 1);
    u32 result = (u32)((s32)numerator / dx) + ((u32 *)*(u32 *)(object + 0x18))[first];
    ((u32 *)*(u32 *)(object + 0x18))[dest] = result;
    return result;
}

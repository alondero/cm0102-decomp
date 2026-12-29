#include "game.h"

u32 interpolate_point_alt(u32 unused, Preferences *object, u32 first, u32 dest, u32 last)
{
    Club *xs;
    xs = object->disliked_clubs[0];
    s32 from_original = ((s16 *)xs)[first];
    s32 to_original = ((s16 *)xs)[last];
    s32 xd = ((s16 *)xs)[dest];
    s32 dx = to_original - from_original;
    u32 dy = ((u32 *)object->favourite_staff[0])[last] - ((u32 *)object->favourite_staff[0])[first];
    u32 numerator = (u32)(xd - from_original) * dy + (u32)(dx >> 1);
    u32 result = (u32)((s32)numerator / dx) + ((u32 *)object->favourite_staff[0])[first];
    ((u32 *)object->favourite_staff[0])[dest] = result;
    return result;
}

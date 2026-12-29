#include "game.h"

u32 keep_point_above(u32 value, Preferences *outline, s16 is_x, s16 floor_point, s16 point)
{
    s32 coords;
    if (is_x != 0) {
        coords = (s32)outline->disliked_clubs[2];
    } else {
        coords = (s32)outline->favourite_staff[0];
    }
    s32 slot = coords + point * 4;
    s32 limit = ((s32 *)coords)[floor_point];
    if (*(s32 *)slot < limit) {
        *(s32 *)slot = limit;
    }
    return slot;
}

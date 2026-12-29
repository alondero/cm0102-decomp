#include "game.h"

u32 keep_point_below(u32 value, Preferences *outline, s16 is_x, s16 ceiling_point, s16 point)
{
    Person *coords;
    if (is_x != 0) {
        coords = (Person *)outline->disliked_clubs[2];
    } else {
        coords = outline->favourite_staff[0];
    }
    s32 slot = (s32)coords + point * 4;
    s32 limit = ((s32 *)coords)[ceiling_point];
    if (*(s32 *)slot > limit) {
        *(s32 *)slot = limit;
    }
    return slot;
}

#include "game.h"

u32 shift_points_down(u32 value, Preferences *outline, s16 is_x, s16 limit_point, s16 point, s16 other_point)
{
    Person *coords;
    if (is_x != 0) {
        coords = (Person *)outline->disliked_clubs[2];
    } else {
        coords = outline->favourite_staff[0];
    }
    if (((s32 *)coords)[point] > ((s32 *)coords)[limit_point]) {
        s16 excess = (s16)(((s32 *)coords)[point] - *(s16 *)((s32)coords + limit_point * 4));
        ((s32 *)coords)[point] = ((s32 *)coords)[point] - excess;
        s32 slot = (s32)coords + other_point * 4;
        *(s32 *)slot -= excess;
        return slot;
    }
    return ((s32 *)coords)[point];
}

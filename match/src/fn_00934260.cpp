#include "game.h"

u32 shift_points_down(u32 value, Preferences *outline, s16 is_x, s16 limit_point, s16 point, s16 other_point)
{
    s32 coords;
    if (is_x != 0) {
        coords = (s32)outline->disliked_clubs[2];
    } else {
        coords = (s32)outline->favourite_staff[0];
    }
    if (((s32 *)coords)[point] > ((s32 *)coords)[limit_point]) {
        s16 excess = (s16)(((s32 *)coords)[point] - *(s16 *)(coords + limit_point * 4));
        ((s32 *)coords)[point] = ((s32 *)coords)[point] - excess;
        s32 slot = coords + other_point * 4;
        *(s32 *)slot -= excess;
        return slot;
    }
    return ((s32 *)coords)[point];
}

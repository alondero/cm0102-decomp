#include "game.h"

u32 call_stem_width(s32 hinter, s32 outline, s32 width_index, s32 first_point, s32 second_point, s16 is_x)
{
    s32 action = (u32)set_stem_width_x;
    if (is_x == 0) {
        action = (u32)set_stem_width_y;
    }
    return ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))action)(hinter, outline, width_index, 0, 1, 1, 71, 114, first_point, second_point);
}

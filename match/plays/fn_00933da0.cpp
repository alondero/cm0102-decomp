#include "game.h"

void link_stem(s32 hinter, s32 outline, s32 coords, s32 is_x, s32 is_y, s32 first_delta, s32 second_delta, s32 third_delta, s32 fourth_delta, s32 first_point, s32 second_point)
{
    s32 is_forward;
    s32 width = ((s16 *)coords)[second_point] - ((s16 *)coords)[first_point];
    if (width >= 0) {
        is_forward = 1;
    } else {
        width = -width;
        is_forward = 0;
    }
    s32 width_index = find_standard_width(hinter, is_x, is_y, 0, width);
    if ((s16)width_index >= 0) {
        s32 action = (u32)call_stem_width;
        if (is_forward == 0) {
            action = (u32)call_stem_width;
        }
        ((void (*)(s32, s32, s32, s32, s32, s32))action)(hinter, outline, width_index, first_point, second_point, is_x);
        return;
    }
    s32 fallback = (u32)set_stem_width_x;
    if ((s16)is_x == 0) {
        fallback = (u32)set_stem_width_y;
    }
    ((void (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))fallback)(hinter, outline, -1, 1, first_delta, second_delta, third_delta, fourth_delta, first_point, second_point);
}

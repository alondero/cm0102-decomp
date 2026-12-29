#include "game.h"

void set_rounding_mode(s32 context)
{
    u32 variant = *(s32 *)(context + 4) - 24;
    s32 round_slot = *(s32 *)(context + 40) + 112;
    switch ((s32)variant) {
    case 0:
        *(s32 *)round_slot = (u32)round_up_to_grid_zipdir;
        return;
    case 1:
        *(s32 *)round_slot = (u32)round_to_pixel_center;
        return;
    case 37:
        *(s32 *)round_slot = (u32)round_to_half_grid;
        return;
    case 98:
        *(s32 *)round_slot = (u32)round_nothing;
        return;
    case 101:
        *(s32 *)round_slot = (u32)round_down_to_grid;
        return;
    case 100:
        *(s32 *)round_slot = (u32)round_up_to_grid;
        break;
    }
}

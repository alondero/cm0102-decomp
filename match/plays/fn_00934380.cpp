#include "game.h"

u32 set_stem_width_y(s32 hinter, s32 outline, s16 width_index, u32 value, s16 force_visible, u32 value_2, u32 value_3, u32 value_4, s32 first_point, s32 second_point)
{
    s32 start;
    s32 coords_ptr;
    s32 width;
    s32 adjusted;
    s32 standard;
    s32 sign;
    sign = 1;
    width = ((((s16 *)*(s32 *)(hinter + 22))[second_point] - ((s16 *)*(s32 *)(hinter + 22))[first_point]) * *(s32 *)(hinter + 674) * 64 + (*(s16 *)(hinter + 668) >> 1)) / *(s16 *)(hinter + 668);
    if (width < 0) {
        width = -width;
        sign = -1;
    }
    coords_ptr = outline + 28;
    adjusted = width;
    if (width_index >= 0) {
        standard = ((s32 *)hinter)[width_index + 23];
        if (width > standard) {
            adjusted = width - 42;
            if (standard > adjusted) {
            } else {
                goto L8_l;
            }
        } else {
            adjusted = width + 42;
            if (standard >= adjusted) {
                goto L8_l;
            }
        }
        adjusted = standard;
    }
L8_l:;
    ;
    if (*(s32 *)(hinter + 1096) != 0) {
        if (adjusted >= 36 && *(s32 *)(hinter + 678) != 2) {
            width = adjusted + 32 & 0xffffffc0u;
        }
    } else {
        width = adjusted + 32 & 0xffffffc0u;
        if (width == 0 && force_visible != 0) {
            width = 64;
        }
    }
    start = ((s32 *)*(s32 *)coords_ptr)[first_point];
    ((s32 *)*(s32 *)coords_ptr)[second_point] = (s16)sign * width + start;
    return start;
}

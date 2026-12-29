#include "game.h"

u32 set_stem_width_x(s32 hinter, s32 outline, s16 width_index, u32 value, s16 force_visible, u32 value_2, u32 value_3, u32 value_4, s32 first_point, s32 second_point)
{
    s32 start;
    s32 coords;
    s32 width;
    s32 standard;
    s32 sign;
    width = ((((s16 *)*(s32 *)(hinter + 18))[second_point] - ((s16 *)*(s32 *)(hinter + 18))[first_point]) * *(s32 *)(hinter + 670) * 64 + (*(s16 *)(hinter + 668) >> 1)) / *(s16 *)(hinter + 668);
    sign = 1;
    if (width < 0) {
        width = -width;
        sign = -1;
    }
    if (*(s32 *)(hinter + 1096) != 0) {
        if (width < 32 && force_visible != 0) {
            width = width * 2;
            if (width > 32) {
                width = 32;
            }
        }
    } else {
        if (width_index >= 0) {
            standard = ((s32 *)hinter)[width_index + 23];
            if (width > standard) {
                width -= 42;
                if (standard > width) {
                } else {
                    goto L13_l;
                }
            } else {
                width += 42;
                if (standard >= width) {
                    goto L13_l;
                }
            }
            width = standard;
        }
    L13_l:;
        ;
        width = width + 32 & 0xffffffc0u;
        if (width == 0 && force_visible != 0) {
            width = 64;
        }
    }
    coords = *(s32 *)(outline + 24);
    start = ((s32 *)coords)[first_point];
    ((s32 *)coords)[second_point] = (s16)sign * width + start;
    return start;
}

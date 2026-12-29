#include "game.h"

s32 find_standard_width(s32 hinter, s16 want_x, s16 want_y, s16 value, s32 width)
{
    s32 best;
    s16 *other_widths;
    s16 *widths;
    s32 best_x_distance = 0x7fff;
    s32 best_y_distance = 0x7fff;
    if (want_x != 0) {
        s32 i = 0;
        widths = (s16 *)(hinter + 906);
        best = -1;
        do {
            s16 standard = *widths;
            if (standard != 0) {
                s16 half = standard >> 1;
                s16 low = standard - half;
                s16 high = half + standard;
                s16 value_2 = standard - width;
                s32 distance = value_2;
                if (distance < 0) {
                    distance = -value_2;
                }
                if (distance < best_y_distance && width >= low && width <= high) {
                    best_y_distance = distance;
                    best = i;
                }
            }
            i++;
            widths++;
        } while (i < 12);
        if (best >= 0) {
            return best + 72;
        }
    } else if (want_y != 0) {
        s32 j = 0;
        other_widths = (s16 *)(hinter + 930);
        best = -1;
        do {
            s16 other_standard = *other_widths;
            if (other_standard != 0) {
                s16 other_half = other_standard >> 1;
                s16 other_low = other_standard - other_half;
                s16 other_high = other_half + other_standard;
                s16 value_3 = other_standard - width;
                s32 other_distance = value_3;
                if (other_distance < 0) {
                    other_distance = -value_3;
                }
                if (other_distance < best_x_distance && width >= other_low && width <= other_high) {
                    best_x_distance = other_distance;
                    best = j;
                }
            }
            j++;
            other_widths++;
        } while (j < 12);
        if (best >= 0) {
            return best + 84;
        }
    } else {
        return -1;
    }
    return 0xffff;
}

#include "game.h"

u32 scale_hinter_values(s32 hinter, s32 apply, s32 out_is_small)
{
    s32 *scaled_table;
    s16 *x_widths;
    s16 *y_widths;
    s32 is_unordered;
    s32 *scale_ptr;
    s16 *word_ptr;
    s32 *scaled_ptr;
    s32 left = 96;
    s16 units = *(s16 *)(hinter + 668);
    scaled_ptr = (s32 *)(hinter + 92);
    s32 x_scale = *(s32 *)(hinter + 670) * 64;
    *(s8 *)(hinter + 1090) = 1;
    s32 y_scale = *(s32 *)(hinter + 674) * 64;
    word_ptr = (s16 *)(hinter + 476);
    do {
        *scaled_ptr = 0;
        *word_ptr = 0;
        word_ptr = word_ptr + 1;
        scaled_ptr = scaled_ptr + 1;
        left = left - 1;
    } while (left != 0);
    s16 x_height = *(s16 *)(hinter + 864);
    *(s16 *)(hinter + 488) = x_height;
    s32 half_units = units >> 1;
    s32 scaled_height = (x_height * y_scale + half_units) / units;
    s32 rounded_height = scaled_height;
    if (*(s32 *)(hinter + 678) == 1) {
        rounded_height = scaled_height + 9;
    }
    s32 snapped_height = rounded_height + 32 & 0xffffffc0u;
    *(s32 *)(hinter + 116) = snapped_height;
    s32 height_shift = snapped_height - scaled_height;
    s32 i = 9;
    do {
        s32 zone = *(s16 *)(hinter + i * 6 + 846);
        if (i == 2 && *(s32 *)(hinter + 678) == 1) {
            s32 zone_delta = *(s16 *)(hinter + 852) - *(s16 *)(hinter + 858);
            if (zone_delta < 0) {
                zone_delta = -zone_delta;
            }
            if ((zone_delta * y_scale + half_units) / units <= 32) {
                zone = *(s16 *)(hinter + 852);
            }
        }
        *(s16 *)(hinter + i * 4 + 476) = zone;
        if (apply != 0) {
            s32 scaled_zone = (zone * y_scale + half_units) / units;
            if (i == 3) {
                if (*(s32 *)(hinter + 678) == 1) {
                    scaled_zone = scaled_zone + 9;
                }
            } else if (i < 3 || i == 8) {
                scaled_zone = scaled_zone + height_shift;
            }
            *(s32 *)(hinter + i * 8 + 92) = scaled_zone + 32 & 0xffffffc0u;
        }
        s16 overshoot = *(s16 *)(hinter + i * 6 + 850);
        s32 overshoot_abs = overshoot;
        *(s16 *)(hinter + i * 4 + 478) = overshoot;
        if (apply != 0) {
            s32 sign = 1;
            if (overshoot_abs < 0) {
                overshoot_abs = -overshoot_abs;
                sign = -1;
            }
            *(s32 *)(hinter + i * 8 + 96) = ((overshoot_abs * y_scale + half_units) / units + 16 & 0xffffffc0u) * sign + *(s32 *)(hinter + i * 8 + 92);
        }
        i = i - 1;
    } while (i >= 0);
    s16 top_value = *(s16 *)(hinter + 480);
    scale_ptr = (s32 *)(hinter + 738);
    *(s16 *)(hinter + 730) = top_value;
    s32 n = 5;
    s32 top_scaled = top_value * y_scale / units;
    *(s32 *)(hinter + 682) = top_scaled;
    s32 top_rounded = *(s32 *)(hinter + 100);
    *(s32 *)(hinter + 686) = top_rounded;
    *(s32 *)(hinter + 690) = top_rounded - top_scaled;
    s16 upper_value = *(s16 *)(hinter + 488);
    *(s16 *)(hinter + 732) = upper_value;
    s32 upper_scaled = upper_value * y_scale / units;
    *(s32 *)(hinter + 694) = upper_scaled;
    s32 upper_rounded = *(s32 *)(hinter + 116);
    *(s32 *)(hinter + 698) = upper_rounded;
    *(s32 *)(hinter + 702) = upper_rounded - upper_scaled;
    s16 lower_value = *(s16 *)(hinter + 496);
    *(s16 *)(hinter + 734) = lower_value;
    s32 lower_scaled = lower_value * y_scale / units;
    *(s32 *)(hinter + 706) = lower_scaled;
    s32 lower_rounded = *(s32 *)(hinter + 132);
    *(s32 *)(hinter + 710) = lower_rounded;
    *(s32 *)(hinter + 714) = lower_rounded - lower_scaled;
    s16 bottom_value = *(s16 *)(hinter + 504);
    *(s16 *)(hinter + 736) = bottom_value;
    s32 bottom_scaled = bottom_value * y_scale / units;
    *(s32 *)(hinter + 718) = bottom_scaled;
    s32 bottom_rounded = *(s32 *)(hinter + 148);
    *(s32 *)(hinter + 722) = bottom_rounded;
    s32 bottom_shift = bottom_rounded - bottom_scaled;
    *(s32 *)(hinter + 758) = units;
    *(s32 *)(hinter + 726) = bottom_shift;
    *scale_ptr = y_scale;
    *(s32 *)(hinter + 778) = *(s32 *)(hinter + 690);
    s32 upper_target = *(s32 *)(hinter + 698);
    s32 top_gap = *(s32 *)(hinter + 686) - upper_target;
    *(s32 *)(hinter + 794) = *(s32 *)(hinter + 726);
    s32 upper_height = *(s16 *)(hinter + 732);
    *(s32 *)(hinter + 742) = top_gap;
    *(s32 *)(hinter + 754) = y_scale;
    s32 top_upper_span = *(s16 *)(hinter + 730) - upper_height;
    *(s32 *)(hinter + 774) = units;
    *(s32 *)(hinter + 762) = top_upper_span;
    s32 lower_target = *(s32 *)(hinter + 710);
    *(s32 *)(hinter + 746) = upper_target - lower_target;
    s32 lower_height = *(s16 *)(hinter + 734);
    *(s32 *)(hinter + 766) = upper_height - lower_height;
    s32 low_span = lower_height - *(s16 *)(hinter + 736);
    *(s32 *)(hinter + 750) = lower_target - *(s32 *)(hinter + 722);
    *(s32 *)(hinter + 770) = low_span;
    do {
        scale_ptr[15] = divide_fixed(*scale_ptr, scale_ptr[5]);
        scale_ptr = scale_ptr + 1;
        n = n - 1;
    } while (n != 0);
    *(s32 *)(hinter + 782) = *(s32 *)(hinter + 698) + *(s32 *)(hinter + 686) - multiply_fixed(*(s32 *)(hinter + 802), *(s16 *)(hinter + 732) + *(s16 *)(hinter + 730)) + 1 >> 1;
    *(s32 *)(hinter + 786) = *(s32 *)(hinter + 710) + *(s32 *)(hinter + 698) - multiply_fixed(*(s32 *)(hinter + 806), *(s16 *)(hinter + 734) + *(s16 *)(hinter + 732)) + 1 >> 1;
    s32 middle_value = multiply_fixed(*(s32 *)(hinter + 810), *(s16 *)(hinter + 734) + *(s16 *)(hinter + 736));
    s16 upper_word = *(s16 *)(hinter + 732);
    *(s32 *)(hinter + 790) = *(s32 *)(hinter + 710) + *(s32 *)(hinter + 722) - middle_value + 1 >> 1;
    *(s32 *)(hinter + 822) = *(s16 *)(hinter + 730);
    *(s32 *)(hinter + 826) = upper_word;
    s16 lower_word = *(s16 *)(hinter + 734);
    *(s32 *)(hinter + 830) = lower_word;
    s16 bottom_word = *(s16 *)(hinter + 736);
    *(s32 *)(hinter + 834) = bottom_word;
    if (bottom_word <= lower_word && lower_word <= upper_word && upper_word <= *(s16 *)(hinter + 730)) {
        is_unordered = 0;
    } else {
        is_unordered = 1;
    }
    y_widths = (s16 *)(hinter + 906);
    *(s32 *)(hinter + 838) = is_unordered;
    s32 j = 0;
    do {
        s32 y_slot = (s16)(j + 72);
        s16 y_width = *y_widths;
        ((s16 *)hinter)[y_slot + 238] = y_width;
        if (apply != 0 && y_width != 0) {
            s32 y_scaled = (y_width * x_scale + half_units) / units;
            if (y_scaled < 33) {
                y_scaled = 33;
            }
            ((s32 *)hinter)[y_slot + 23] = y_scaled;
        }
        j = j + 1;
        y_widths = y_widths + 1;
    } while (j < 12);
    s32 y_standard = *(s32 *)(hinter + 380);
    s32 scaled_base = hinter + 92;
    s32 k = 1;
    do {
        s32 y_index = (s16)(k + 72);
        s32 y_value = ((s32 *)scaled_base)[y_index];
        if (y_value != 0) {
            s32 y_gap = y_standard - y_value;
            if (y_gap < 0) {
                y_gap = -y_gap;
            }
            if (y_gap <= 32) {
                y_value = y_standard;
            }
            ((s32 *)scaled_base)[y_index] = y_value;
        }
        k = k + 1;
    } while (k < 12);
    x_widths = (s16 *)(hinter + 930);
    s32 m = 0;
    do {
        s32 x_slot = (s16)(m + 84);
        s16 x_width = *x_widths;
        ((s16 *)hinter)[x_slot + 238] = x_width;
        if (apply != 0 && x_width != 0) {
            s32 x_scaled = (x_width * y_scale + half_units) / units;
            if (x_scaled < 33) {
                x_scaled = 33;
            }
            ((s32 *)hinter)[x_slot + 23] = x_scaled;
        }
        m = m + 1;
        x_widths = x_widths + 1;
    } while (m < 12);
    s32 x_standard = *(s32 *)(hinter + 428);
    scaled_table = (s32 *)(hinter + 92);
    s32 n2 = 1;
    do {
        s32 x_index = (s16)(n2 + 84);
        s32 x_value = scaled_table[x_index];
        if (x_value != 0) {
            s32 x_gap = x_standard - x_value;
            if (x_gap < 0) {
                x_gap = -x_gap;
            }
            if (x_gap <= 32) {
                x_value = x_standard;
            }
            scaled_table[x_index] = x_value;
        }
        n2 = n2 + 1;
    } while (n2 < 12);
    *(s8 *)out_is_small = scaled_table[72] < 96;
    if (*(s32 *)(hinter + 1096) != 0) {
        *(s8 *)out_is_small = 0;
    }
    return 0;
}

#include "game.h"

void plot_curve_points(s32 pixels, s32 x_offset, s32 y_offset, s32 left, s32 top, s32 right, s32 bottom, s16 colour, char *spans)
{
    s32 value = (s16)(y_offset + 1);
    s32 value_2 = (s16)(x_offset + 1);
    s32 value_3 = (right - left + 1) / 2 + left;
    s32 value_4 = (bottom - top + 1) / 2 + top;
    if (x_offset < value_2) {
        s32 value_5 = value_4 + y_offset;
        s32 value_6 = value_4 - y_offset;
        s32 count = x_offset + value_3;
        s32 count_2 = value_3 - x_offset;
        s32 count_3 = x_offset;
        do {
            if (value_5 >= top - 1 && value_5 <= bottom + 1 && count >= left - 1 && count <= right + 1) {
                if (spans != 0) {
                    s32 value_7 = y_offset + value_4 - top;
                    if (count < *(s32 *)((s32)spans + value_7 * 8 + 8)) {
                        *(s32 *)((s32)spans + value_7 * 8 + 8) = count;
                    }
                    if (count > *(s32 *)((s32)spans + value_7 * 8 + 12)) {
                        *(s32 *)((s32)spans + value_7 * 8 + 12) = count;
                    }
                }
                *(s16 *)(pixels + value_5 * 1600 + count_3 * 2 + value_3 * 2) = colour;
            }
            if (value_6 >= top - 1) {
                if (value_6 <= bottom + 1 && count >= left - 1 && count <= right + 1) {
                    if (spans != 0) {
                        s32 value_8 = value_6 - top;
                        if (count < *(s32 *)((s32)spans + value_8 * 8 + 8)) {
                            *(s32 *)((s32)spans + value_8 * 8 + 8) = count;
                        }
                        if (count > *(s32 *)((s32)spans + value_8 * 8 + 12)) {
                            *(s32 *)((s32)spans + value_8 * 8 + 12) = count;
                        }
                    }
                    *(s16 *)(pixels + value_6 * 1600 + count_3 * 2 + value_3 * 2) = colour;
                }
                if (value_6 <= bottom + 1 && count_2 >= left - 1 && count_2 <= right + 1) {
                    if (spans != 0) {
                        s32 value_9 = value_6 - top;
                        if (count_2 < *(s32 *)((s32)spans + value_9 * 8 + 8)) {
                            *(s32 *)((s32)spans + value_9 * 8 + 8) = count_2;
                        }
                        if (count_2 > *(s32 *)((s32)spans + value_9 * 8 + 12)) {
                            *(s32 *)((s32)spans + value_9 * 8 + 12) = count_2;
                        }
                    }
                    *(s16 *)(pixels + value_6 * 1600 + value_3 * 2 - count_3 * 2) = colour;
                }
            }
            if (value_5 >= top - 1 && value_5 <= bottom + 1 && count_2 >= left - 1 && count_2 <= right + 1) {
                if (spans != 0) {
                    s32 value_10 = y_offset + value_4 - top;
                    if (count_2 < *(s32 *)((s32)spans + value_10 * 8 + 8)) {
                        *(s32 *)((s32)spans + value_10 * 8 + 8) = count_2;
                    }
                    if (count_2 > *(s32 *)((s32)spans + value_10 * 8 + 12)) {
                        *(s32 *)((s32)spans + value_10 * 8 + 12) = count_2;
                    }
                }
                *(s16 *)(pixels + value_5 * 1600 + value_3 * 2 - count_3 * 2) = colour;
            }
            count_3++;
            count++;
            count_2--;
        } while (count_3 < value_2);
    }
    if (y_offset < value) {
        s32 value_11 = value_4 - x_offset;
        s32 value_12 = x_offset + value_4;
        s32 count_4 = value_3 - y_offset;
        s32 count_5 = y_offset + value_3;
        do {
            if (value_12 >= top - 1 && value_12 <= bottom + 1 && count_5 >= left - 1 && count_5 <= right + 1) {
                if (spans != 0) {
                    s32 value_13 = value_4 + x_offset - top;
                    if (count_5 < *(s32 *)((s32)spans + value_13 * 8 + 8)) {
                        *(s32 *)((s32)spans + value_13 * 8 + 8) = count_5;
                    }
                    if (count_5 > *(s32 *)((s32)spans + value_13 * 8 + 12)) {
                        *(s32 *)((s32)spans + value_13 * 8 + 12) = count_5;
                    }
                }
                *(s16 *)(pixels + value_12 * 1600 + y_offset * 2 + value_3 * 2) = colour;
            }
            if (value_11 >= top - 1) {
                if (value_11 <= bottom + 1 && count_5 >= left - 1 && count_5 <= right + 1) {
                    if (spans != 0) {
                        s32 value_14 = value_11 - top;
                        if (count_5 < *(s32 *)((s32)spans + value_14 * 8 + 8)) {
                            *(s32 *)((s32)spans + value_14 * 8 + 8) = count_5;
                        }
                        if (count_5 > *(s32 *)((s32)spans + value_14 * 8 + 12)) {
                            *(s32 *)((s32)spans + value_14 * 8 + 12) = count_5;
                        }
                    }
                    *(s16 *)(pixels + value_11 * 1600 + y_offset * 2 + value_3 * 2) = colour;
                }
                if (value_11 <= bottom + 1 && count_4 >= left - 1 && count_4 <= right + 1) {
                    if (spans != 0) {
                        s32 value_15 = value_11 - top;
                        if (count_4 < *(s32 *)((s32)spans + value_15 * 8 + 8)) {
                            *(s32 *)((s32)spans + value_15 * 8 + 8) = count_4;
                        }
                        if (count_4 > *(s32 *)((s32)spans + value_15 * 8 + 12)) {
                            *(s32 *)((s32)spans + value_15 * 8 + 12) = count_4;
                        }
                    }
                    *(s16 *)(pixels + value_11 * 1600 + value_3 * 2 - y_offset * 2) = colour;
                }
            }
            if (value_12 >= top - 1 && value_12 <= bottom + 1 && count_4 >= left - 1 && count_4 <= right + 1) {
                if (spans != 0) {
                    s32 value_16 = value_4 + x_offset - top;
                    if (count_4 < *(s32 *)((s32)spans + value_16 * 8 + 8)) {
                        *(s32 *)((s32)spans + value_16 * 8 + 8) = count_4;
                    }
                    if (count_4 > *(s32 *)((s32)spans + value_16 * 8 + 12)) {
                        *(s32 *)((s32)spans + value_16 * 8 + 12) = count_4;
                    }
                }
                *(s16 *)(pixels + value_12 * 1600 + value_3 * 2 - y_offset * 2) = colour;
            }
            y_offset++;
            count_5++;
            count_4--;
        } while (y_offset < value);
    }
}

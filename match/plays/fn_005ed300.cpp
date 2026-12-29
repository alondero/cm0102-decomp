#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void before() {}

u32 draw_sorted_button_grid(s32 left, s32 top, s32 right, s32 bottom, u8 columns, s8 window_style, s16 default_colour, s32 count, s32 items, s32 selected_mask, s32 sorted)
{
    u8 frame[4];
    s32 result;
    ClubScreens *copy;
    s32 unused;
    s32 value;
    s32 count_2;
    s32 colour_a;
    s32 row_data;
    s32 top_2;
    s32 count_3;
    s32 value_2;
    s32 window;
    s32 value_3;
    s16 yellow_colour_2;
    s16 flags;
    s32 colour_c;
    s32 colour_b;
    s32 value_4;
    s32 count_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 second;
    s32 value_9;
    ClubScreens *value_10;
    s32 count_5;
    ClubScreens *value_11;
    ClubScreens *value_12;
    row_data = 0;
    if (count <= 0 || items == 0) {
        REPORT_ERROR(gui_utils_source, 193);
        result = 0;
    } else {
        copy = (ClubScreens *)new fn_004568f0_005a53c0[count];
        value_10 = copy;
        if (count > 0) {
            count_5 = count;
            value_11 = copy;
            do {
                value_12 = (ClubScreens *)((s32)value_11 + 212);
                count_5--;
                memcpy((s32 *)value_11, (s32 *)(items + (s32)value_11 - (s32)copy), 212);
                value_11 = value_12;
            } while (count_5 != 0);
            row_data = 0;
            value_10 = copy;
        }
        if (sorted != row_data && count - 1 > row_data) {
            value_9 = (s32)value_10 + 212;
            do {
                value_5 = row_data + 1;
                count_4 = value_5;
                second = value_9;
                if (value_5 < count) {
                    do {
                        if (strcmp((char *)(value_9 - 208), (char *)(second + 4)) > 0) {
                            copy_page_row(value_9 - 212, second, 212);
                            value_6 = 1 << row_data;
                            value_8 = value_6 & selected_mask;
                            if (value_8 != 0) {
                                value_7 = 1 << count_4;
                                if ((selected_mask & value_7) == 0) {
                                    selected_mask = selected_mask + value_7 - value_6;
                                    goto L22_l;
                                }
                            }
                            if (value_8 == 0) {
                                value_4 = 1 << count_4;
                                if ((selected_mask & value_4) != 0) {
                                    selected_mask = selected_mask + value_6 - value_4;
                                }
                            }
                        L22_l:;
                            ;
                        }
                        count_4++;
                        second += 212;
                    } while (count_4 < count);
                }
                value_9 += 212;
                row_data = value_5;
            } while (value_5 < count - 1);
            row_data = 0;
        }
        window = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(left, top, right, bottom, columns, row_data, window_style, row_data, 1, row_data, -1);
        value = 0;
        top_2 = 0;
        if (count > 0) {
            value_3 = (s32)&copy->field_2;
            count_2 = 0;
            colour_a = 0;
            colour_b = 0;
            count_3 = count;
            value_2 = window;
            do {
                if (count_2 % columns == 0 && count_3 < columns) {
                    value_2 = (right - columns * 2 - left + 3) / columns;
                    top_2 = (right - (value_2 + 2) * count_3 - left + 3) / 2 + left;
                    row_data = value_2 + top_2 - 1;
                }
                if ((selected_mask & 1 << count_2) != 0) {
                    yellow_colour_2 = *(s16 *)value_3;
                    if (yellow_colour_2 != 0) {
                        colour_c = 2082;
                    } else {
                        yellow_colour_2 = yellow_colour;
                        colour_c = 2082;
                    }
                } else {
                    yellow_colour_2 = *(s16 *)value_3;
                    if (yellow_colour_2 != 0) {
                        colour_c = 34;
                    } else {
                        yellow_colour_2 = light_grey_colour;
                        colour_c = 34;
                    }
                }
                flags = *(s16 *)(value_3 - 2);
                if (flags == -1) {
                    flags = default_colour;
                }
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, top_2, 0, row_data, 0, colour_a, colour_b, colour_c, navy_colour, navy_colour, 12, flags, yellow_colour_2, (char *)(value_3 + 2), 0, *(s32 *)(value_3 + 202), *(s32 *)(value_3 + 206), window);
                if (top_2 != 0 && row_data != 0) {
                    top_2 = top_2 + value_2 + 2;
                    row_data = value_2 + row_data + 2;
                }
                colour_a++;
                if (colour_a == columns) {
                    colour_a = 0;
                    colour_b++;
                }
                count_2++;
                count_3--;
                value_3 += 212;
            } while (count_2 < count);
            value = 0;
        }
        delete[] (fn_004568f0_005a53c0 *)copy;
        result = 1;
    }
    return result;
}

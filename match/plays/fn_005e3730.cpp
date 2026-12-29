#include "game.h"
extern "C" s32 abs(s32);
#pragma pack(1)

s32 draw_line(s32 value, s32 y1, s32 value_2, s32 y2, s8 style, s16 colour)
{
    struct Frame {
        s32 rect[4];
        u8 unused[12];
        s32 values[4];
        s32 values_2[27];
    } frame;
    char *result;
    char *result_2;
    char *result_3;
    char *result_4;
    char *screen_surface_2;
    char *is_display_disabled_2;
    s32 value_3;
    s32 value_4;
    s16 *pointer;
    s16 *count;
    is_display_disabled_2 = (char *)is_display_disabled;
    if (is_display_disabled_2 == 0) {
        screen_surface_2 = (char *)screen_surface;
        if (screen_surface_2 != 0) {
            result_4 = clip_rect_to_screen(value, y1, value_2, y2, (u32)frame.rect);
            if (result_4 != 0) {
                if (frame.rect[1] == frame.rect[3]) {
                    s32 screen_surface_3 = screen_surface;
                    frame.values_2[0] = 108;
                    result_3 = (char *)(((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)screen_surface_3 + 100))(screen_surface_3, (u32)frame.rect, (u32)frame.values_2, 33, 0));
                    if (result_3 == 0) {
                        s32 count_2 = frame.rect[0];
                        count = (s16 *)frame.values_2[9];
                        if (count_2 <= frame.rect[2]) {
                            do {
                                if ((s8)(style & 2) != 0 || (count_2 - frame.rect[0]) % 6 < 4) {
                                    *count = colour;
                                }
                                count++;
                                count_2++;
                            } while (count_2 <= frame.rect[2]);
                        }
                    } else {
                        return (s32)result_3;
                    }
                } else {
                    if (frame.rect[0] == frame.rect[2]) {
                        s32 screen_surface_4 = screen_surface;
                        frame.values_2[0] = 108;
                        result_2 = (char *)(((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)screen_surface_4 + 100))(screen_surface_4, (u32)frame.rect, (u32)frame.values_2, 33, 0));
                        if (result_2 == 0) {
                            s32 count_3 = frame.rect[1];
                            pointer = (s16 *)frame.values_2[9];
                            if (count_3 <= frame.rect[3]) {
                                do {
                                    if ((s8)(style & 2) != 0 || (count_3 - frame.rect[1]) % 6 < 4) {
                                        *pointer = colour;
                                    }
                                    count_3++;
                                    pointer = &pointer[frame.values_2[4] / 2];
                                } while (count_3 <= frame.rect[3]);
                            }
                            return ((s32 (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface + 128))(screen_surface, 0);
                        }
                        return (s32)result_2;
                    }
                    s32 screen_height_2 = screen_height;
                    s32 value_5 = screen_width - 1;
                    frame.values[0] = 0;
                    frame.values[1] = 0;
                    frame.values[3] = screen_height_2 - 1;
                    s32 screen_surface_5 = screen_surface;
                    frame.values[2] = value_5;
                    frame.values_2[0] = 108;
                    result = (char *)(((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)screen_surface_5 + 100))(screen_surface_5, (u32)frame.values, (u32)frame.values_2, 33, 0));
                    if (result == 0) {
                        if (abs(value_2 - value) < abs(y2 - y1)) {
                            if (y1 > y2) {
                                s32 value_6 = value;
                                value = value_2;
                                value_2 = value_6;
                                s32 value_7 = y1;
                                y1 = y2;
                                y2 = value_7;
                            }
                            s32 value_8 = y2 - y1;
                            s32 value_9 = abs(value_2 - value);
                            s32 value_10 = value_9 * 2;
                            s32 value_11 = value_9 * 2 - value_8 * 2;
                            s32 value_12 = value_10 - value_8;
                            s32 count_4 = 0;
                            if (value >= frame.rect[0]) {
                                count_4 = 0;
                                if (value <= frame.rect[2]) {
                                    count_4 = 0;
                                    if (y1 >= frame.rect[1]) {
                                        count_4 = 0;
                                        if (y1 <= frame.rect[3]) {
                                            count_4 = 1;
                                            *(s16 *)(frame.values_2[9] + frame.values_2[4] / 2 * y1 * 2 + value * 2) = colour;
                                        }
                                    }
                                }
                            }
                            s32 count_5 = y1 + 1;
                            s32 value_13 = value;
                            if (count_5 <= y2) {
                                do {
                                    if (value_12 >= 0) {
                                        value_13 += (value_2 > value ? 1 : -1);
                                        value_4 = value_11;
                                    } else {
                                        value_4 = value_10;
                                    }
                                    value_12 += value_4;
                                    if (value_13 >= frame.rect[0] && value_13 <= frame.rect[2] && count_5 >= frame.rect[1] && count_5 <= frame.rect[3]) {
                                        if ((s8)(style & 2) != 0 || count_4 % 6 < 4) {
                                            *(s16 *)(frame.values_2[9] + frame.values_2[4] / 2 * count_5 * 2 + value_13 * 2) = colour;
                                        }
                                        count_4++;
                                    }
                                    count_5++;
                                } while (count_5 <= y2);
                            }
                        } else {
                            if (value > value_2) {
                                s32 value_14 = value;
                                value = value_2;
                                value_2 = value_14;
                                s32 value_15 = y1;
                                y1 = y2;
                                y2 = value_15;
                            }
                            s32 value_16 = value_2 - value;
                            s32 value_17 = abs(y2 - y1);
                            s32 value_18 = value_17 * 2;
                            s32 value_19 = value_17 * 2 - value_16 * 2;
                            s32 value_20 = value_18 - value_16;
                            s32 count_6 = 0;
                            if (value >= frame.rect[0]) {
                                count_6 = 0;
                                if (value <= frame.rect[2]) {
                                    count_6 = 0;
                                    if (y1 >= frame.rect[1]) {
                                        count_6 = 0;
                                        if (y1 <= frame.rect[3]) {
                                            count_6 = 1;
                                            *(s16 *)(frame.values_2[9] + frame.values_2[4] / 2 * y1 * 2 + value * 2) = colour;
                                        }
                                    }
                                }
                            }
                            s32 count_7 = value + 1;
                            s32 value_21 = y1;
                            if (count_7 <= value_2) {
                                do {
                                    if (value_20 >= 0) {
                                        value_21 += (y2 > y1 ? 1 : -1);
                                        value_3 = value_19;
                                    } else {
                                        value_3 = value_18;
                                    }
                                    value_20 += value_3;
                                    if (count_7 >= frame.rect[0] && count_7 <= frame.rect[2] && value_21 >= frame.rect[1] && value_21 <= frame.rect[3]) {
                                        if ((s8)(style & 2) != 0 || count_6 % 6 < 4) {
                                            *(s16 *)(frame.values_2[9] + frame.values_2[4] / 2 * value_21 * 2 + count_7 * 2) = colour;
                                        }
                                        count_6++;
                                    }
                                    count_7++;
                                } while (count_7 <= value_2);
                            }
                        }
                    } else {
                        return (s32)result;
                    }
                }
                return ((s32 (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface + 128))(screen_surface, 0);
            }
            return (s32)result_4;
        }
        return (s32)screen_surface_2;
    }
    return (s32)is_display_disabled_2;
}

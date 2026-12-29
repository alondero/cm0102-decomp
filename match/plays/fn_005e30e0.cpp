#include "game.h"
extern "C" s32 abs(s32);
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)

void fade_in_screen_area(s32 left, s32 top, s32 right, s32 bottom, s32 steps)
{
    struct Frame {
        u8 unused[4];
        char rect[72];
        s32 values[27];
        s32 value;
        char text_bc[262140];
    } frame;
    s32 *image;
    s32 *count;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s16 value_6;
    s16 value_7;
    s16 value_8;
    s32 step = 0;
    s32 value_9 = 0;
    if (is_display_disabled == 0) {
        frame.value = 0;
        memset((s32 *)frame.text_bc, 0, 0x3fffc);
        if (screen_surface != 0 && steps != 0 && clip_rect_to_screen(left, top, right, bottom, (u32)frame.rect) != 0) {
            image = (s32 *)copy_screen_area(*(s32 *)frame.rect, *(s32 *)&frame.rect[4], *(s32 *)&frame.rect[8], *(s32 *)&frame.rect[12], 0);
            if (image != 0) {
                s32 value_10 = image[1] - 1;
                *(s32 *)&frame.rect[16] = image[3];
                *(s32 *)&frame.rect[28] = 0;
                if (value_10 >= 0) {
                    while (1) {
                        s32 value_11 = *image;
                        *(s32 *)&frame.rect[24] = value_9;
                        if (value_11 - 1 >= 0) {
                            do {
                                u16 value_12 = *(u16 *)*(s32 *)&frame.rect[16];
                                if ((&frame.value)[value_12] == 0) {
                                    s32 value_13 = abs(steps);
                                    s32 allocate_2 = allocate(value_13 * 2 + 2);
                                    *(s32 *)&frame.rect[32] = allocate_2;
                                    (&frame.value)[value_12] = allocate_2;
                                    if (allocate_2 != 0) {
                                        s32 count_2 = 0;
                                        if (value_13 >= 0) {
                                            s32 value_14 = 0;
                                            *(s32 *)&frame.rect[36] = 0;
                                            *(s32 *)&frame.rect[20] = value_13 * 2;
                                            do {
                                                if (steps > 0) {
                                                    frame.rect[40] = value_14 / value_13;
                                                    if (is_display_disabled != 0) {
                                                        ((s16 *)allocate_2)[count_2] = 0;
                                                    } else {
                                                        s32 display_green_mask_2 = display_green_mask;
                                                        s32 value_15 = display_green_mask_2 + 1;
                                                        frame.rect[60] = (u32)((value_12 & display_blue_mask) * 256) / (u32)(display_blue_mask + 1);
                                                        s32 value_16 = g_00ae3170;
                                                        frame.rect[48] = (u32)((value_12 & display_green_mask_2) * 256) / (u32)value_15;
                                                        s32 value_17 = (u8)*(s32 *)&frame.rect[40];
                                                        s32 value_18 = (u8)*(s32 *)&frame.rect[60] * value_17;
                                                        frame.rect[64] = (u32)((value_12 & value_16) * 256) / (u32)(value_16 + 1);
                                                        s32 value_19 = value_18 / 100;
                                                        s32 value_20 = (u8)*(s32 *)&frame.rect[48] * value_17 / 100;
                                                        s32 value_21 = (u8)*(s32 *)&frame.rect[64] * value_17 / 100;
                                                        if (value_21 >= 255) {
                                                            value_21 = 255;
                                                        }
                                                        if (value_20 >= 255) {
                                                            value_20 = 255;
                                                        }
                                                        if (value_19 >= 255) {
                                                            value_19 = 255;
                                                        }
                                                        if (display_green_mask_2 == 2016) {
                                                            value_8 = ((u8)(value_19 & 248) * 32 | (u8)value_20 & 0xfffc) * 8;
                                                        } else {
                                                            value_8 = (((u8)value_19 & 0xfff8) * 32 | (u8)value_20 & 0xfff8) * 4;
                                                        }
                                                        allocate_2 = *(s32 *)&frame.rect[32];
                                                        ((s16 *)allocate_2)[count_2] = value_8 | (u8)((u8)value_21 >> 3);
                                                    }
                                                } else {
                                                    frame.rect[56] = value_14 / value_13;
                                                    if (is_display_disabled != 0) {
                                                        value_6 = 0;
                                                    } else {
                                                        s32 display_green_mask_3 = display_green_mask;
                                                        s32 value_22 = display_green_mask_3 + 1;
                                                        frame.rect[68] = (u32)((value_12 & display_blue_mask) * 256) / (u32)(display_blue_mask + 1);
                                                        s32 value_23 = g_00ae3170;
                                                        frame.rect[44] = (u32)((value_12 & display_green_mask_3) * 256) / (u32)value_22;
                                                        s32 value_24 = (u8)*(s32 *)&frame.rect[56];
                                                        s32 value_25 = (u8)*(s32 *)&frame.rect[68] * value_24;
                                                        frame.rect[52] = (u32)((value_12 & value_23) * 256) / (u32)(value_23 + 1);
                                                        s32 value_26 = value_25 / 100;
                                                        s32 value_27 = (u8)*(s32 *)&frame.rect[44] * value_24 / 100;
                                                        s32 value_28 = (u8)*(s32 *)&frame.rect[52] * value_24 / 100;
                                                        if (value_28 >= 255) {
                                                            value_28 = 255;
                                                        }
                                                        if (value_27 >= 255) {
                                                            value_27 = 255;
                                                        }
                                                        if (value_26 >= 255) {
                                                            value_26 = 255;
                                                        }
                                                        if (display_green_mask_3 == 2016) {
                                                            value_7 = ((u8)(value_26 & 248) * 32 | (u8)value_27 & 0xfffc) * 8;
                                                        } else {
                                                            value_7 = (((u8)value_26 & 0xfff8) * 32 | (u8)value_27 & 0xfff8) * 4;
                                                        }
                                                        allocate_2 = *(s32 *)&frame.rect[32];
                                                        value_6 = value_7 | (u8)((u8)value_28 >> 3);
                                                    }
                                                    *(s16 *)(*(s32 *)&frame.rect[20] + allocate_2) = value_6;
                                                }
                                                count_2++;
                                                value_14 = *(s32 *)&frame.rect[36] + 100;
                                                s32 value_29 = *(s32 *)&frame.rect[20] - 2;
                                                *(s32 *)&frame.rect[36] = value_14;
                                                *(s32 *)&frame.rect[20] = value_29;
                                            } while (count_2 <= value_13);
                                        }
                                    } else {
                                        return;
                                    }
                                }
                                s32 value_30 = *image;
                                *(s32 *)&frame.rect[16] += 2;
                                value_5 = *(s32 *)&frame.rect[24] + 1;
                                value_4 = value_30 - 1;
                                *(s32 *)&frame.rect[24] = value_5;
                            } while (value_5 <= value_4);
                        }
                        s32 value_31 = *(s32 *)&frame.rect[28] + 1;
                        s32 value_32 = image[1] - 1;
                        *(s32 *)&frame.rect[28] = value_31;
                        if (value_31 > value_32) {
                            break;
                        }
                        value_9 = 0;
                    }
                    step = 0;
                }
                s32 value_33 = abs(steps);
                if (value_33 >= 0) {
                    do {
                        s32 screen_surface_2 = screen_surface;
                        frame.values[0] = 108;
                        if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)screen_surface_2 + 100))(screen_surface_2, (u32)frame.rect, (u32)frame.values, 33, 0) != 0) {
                            return;
                        }
                        s32 count_3 = *(s32 *)&frame.rect[4];
                        s32 value_34 = frame.values[9];
                        s32 value_35 = image[3];
                        if (count_3 <= *(s32 *)&frame.rect[12]) {
                            do {
                                if (*(s32 *)frame.rect <= *(s32 *)&frame.rect[8]) {
                                    s32 count_4 = *(s32 *)frame.rect;
                                    do {
                                        value_3 = value_34 + 2;
                                        value_2 = value_35 + 2;
                                        count_4++;
                                        *(s16 *)value_34 = ((s16 *)(&frame.value)[*(u16 *)value_35])[step];
                                        value_34 = value_3;
                                        value_35 = value_2;
                                    } while (count_4 <= *(s32 *)&frame.rect[8]);
                                    value_35 = value_2;
                                    value_34 = value_3;
                                }
                                value_34 = value_34 + frame.values[4] / 2 * 2 + *(s32 *)frame.rect * 2 - *(s32 *)&frame.rect[8] * 2 - 2;
                                count_3++;
                                value_35 = value_35 + *image * 2 + *(s32 *)frame.rect * 2 - *(s32 *)&frame.rect[8] * 2 - 2;
                            } while (count_3 <= *(s32 *)&frame.rect[12]);
                        }
                        ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface + 128))(screen_surface, 0);
                        present_screen_area(*(s32 *)frame.rect, *(s32 *)&frame.rect[4], *(s32 *)&frame.rect[8], *(s32 *)&frame.rect[12]);
                        step++;
                    } while (step <= value_33);
                }
                s32 count_5 = 0x10000;
                count = &frame.value;
                do {
                    s32 value_36 = *count;
                    if (value_36 != 0) {
                        free_memory(value_36);
                    }
                    count++;
                    count_5--;
                } while (count_5 != 0);
                s32 value_37 = image[3];
                if (value_37 != 0) {
                    free_memory(value_37);
                    image[3] = 0;
                }
                free_memory((s32)image);
            }
        }
    }
}

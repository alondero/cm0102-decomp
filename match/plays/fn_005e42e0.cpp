#include "game.h"
#pragma pack(1)

void dim_screen_area(s32 left, s32 top, s32 right, s32 bottom)
{
    struct Frame {
        u8 unused[4];
        char rect[32];
        s32 values[27];
    } frame;
    s32 value;
    s16 *u32_2;
    s16 value_2;
    s16 value_3;
    if (is_display_disabled == 0 && screen_surface != 0 && clip_rect_to_screen(left, top, right, bottom, (u32)frame.rect) != 0) {
        if (g_00b0be2e == 0) {
            s32 value_4 = g_00ae3170;
            s32 display_green_mask_2 = display_green_mask;
            u32_2 = (s16 *)g_00aebe30;
            s32 display_blue_mask_2 = display_blue_mask;
            u16 count = 0;
            do {
                if (is_display_disabled != 0) {
                    value_2 = 0;
                } else {
                    s32 value_5 = display_green_mask_2 + 1;
                    frame.rect[24] = (u32)((count & display_blue_mask_2) * 256) / (u32)(display_blue_mask_2 + 1);
                    frame.rect[16] = (u32)((count & display_green_mask_2) * 256) / (u32)value_5;
                    frame.rect[28] = (u32)((count & value_4) * 256) / (u32)(value_4 + 1);
                    *(s32 *)&frame.rect[20] = (u8)*(s32 *)&frame.rect[24] * 60 / 100;
                    s32 value_6 = (u8)*(s32 *)&frame.rect[16] * 60 / 100;
                    s32 value_7 = (u8)*(s32 *)&frame.rect[28] * 60 / 100;
                    if (value_7 >= 255) {
                        value_7 = 255;
                    }
                    if (value_6 >= 255) {
                        value_6 = 255;
                    }
                    s32 value_8 = *(s32 *)&frame.rect[20];
                    if (value_8 >= 255) {
                        value_8 = 255;
                    }
                    if (display_green_mask_2 == 2016) {
                        value_3 = ((u8)(value_8 & 248) * 32 | (u8)value_6 & 0xfffc) * 8;
                    } else {
                        value_3 = (((u8)value_8 & 0xfff8) * 32 | (u8)value_6 & 0xfff8) * 4;
                    }
                    value_2 = value_3 | (u8)((u8)value_7 >> 3);
                }
                *u32_2 = value_2;
                u32_2++;
                count++;
            } while ((s32)u32_2 <= (s32)(u32)&g_00b0be2e);
        }
        s32 screen_surface_2 = screen_surface;
        frame.values[0] = 108;
        if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)screen_surface_2 + 100))(screen_surface_2, (u32)frame.rect, (u32)frame.values, 33, 0) == 0) {
            s32 count_2 = *(s32 *)&frame.rect[4];
            s32 value_9 = frame.values[9];
            if (count_2 <= *(s32 *)&frame.rect[12]) {
                do {
                    if (*(s32 *)frame.rect <= *(s32 *)&frame.rect[8]) {
                        s32 count_3 = *(s32 *)frame.rect;
                        do {
                            value = value_9 + 2;
                            count_3++;
                            *(s16 *)value_9 = ((s16 *)g_00aebe30)[*(u16 *)value_9];
                            value_9 = value;
                        } while (count_3 <= *(s32 *)&frame.rect[8]);
                        value_9 = value;
                    }
                    count_2++;
                    value_9 = value_9 + frame.values[4] / 2 * 2 + *(s32 *)frame.rect * 2 - *(s32 *)&frame.rect[8] * 2 - 2;
                } while (count_2 <= *(s32 *)&frame.rect[12]);
            }
            ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface + 128))(screen_surface, 0);
        }
    }
}

#include "game.h"
#pragma pack(1)

char *grey_out_screen_area(s32 left, s32 top, s32 right, s32 bottom)
{
    struct Frame {
        u8 unused[4];
        s32 rect[4];
        s32 values[27];
    } frame;
    char *result;
    char *result_2;
    char *screen_surface_2;
    char *is_display_disabled_2;
    s16 value;
    u8 value_2;
    u8 value_3;
    u8 value_4;
    is_display_disabled_2 = (char *)is_display_disabled;
    if (is_display_disabled_2 == 0) {
        screen_surface_2 = (char *)screen_surface;
        if (screen_surface_2 != 0) {
            result_2 = clip_rect_to_screen(left, top, right, bottom, (u32)frame.rect);
            if (result_2 != 0) {
                s32 screen_surface_3 = screen_surface;
                frame.values[0] = 108;
                result = (char *)(((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)screen_surface_3 + 100))(screen_surface_3, (u32)frame.rect, (u32)frame.values, 33, 0));
                if (result == 0) {
                    s32 count = frame.rect[1];
                    s32 value_5 = frame.values[9];
                    if (count <= frame.rect[3]) {
                        do {
                            if (frame.rect[0] <= frame.rect[2]) {
                                s32 count_2 = frame.rect[0];
                                do {
                                    s32 is_display_disabled_3 = is_display_disabled;
                                    u16 value_6 = *(u16 *)value_5;
                                    s32 display_green_mask_2 = display_green_mask;
                                    if (is_display_disabled_3 == 0) {
                                        value_4 = (u32)((value_6 & display_blue_mask) * 256) / (u32)(display_blue_mask + 1);
                                        value_3 = (u32)((value_6 & display_green_mask_2) * 256) / (u32)(display_green_mask_2 + 1);
                                        value_2 = (u32)((value_6 & g_00ae3170) * 256) / (u32)(g_00ae3170 + 1);
                                    }
                                    value_2 = (value_4 + value_3 + value_2) / 3;
                                    if (is_display_disabled_3 != 0) {
                                        value = 0;
                                    } else if (display_green_mask_2 == 2016) {
                                        value = ((u8)(value_2 & 248) * 32 | value_2 & 0xfffc) * 8 | (u8)(value_2 >> 3);
                                    } else {
                                        value = ((value_2 & 0xfff8) * 32 | value_2 & 0xfff8) * 4 | (u8)(value_2 >> 3);
                                    }
                                    *(s16 *)value_5 = value;
                                    value_5 += 2;
                                    count_2++;
                                    value_3 = value_2;
                                    value_4 = value_2;
                                } while (count_2 <= frame.rect[2]);
                                value_3 = value_2;
                                value_4 = value_2;
                            }
                            value_5 = value_5 + frame.values[4] / 2 * 2 + frame.rect[0] * 2 - frame.rect[2] * 2 - 2;
                            count++;
                        } while (count <= frame.rect[3]);
                    }
                    return (char *)(((s32 (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface + 128))(screen_surface, 0));
                }
                return result;
            }
            return result_2;
        }
        return screen_surface_2;
    }
    return is_display_disabled_2;
}

#include "game.h"
namespace here {
    u16 fn_00942a40(s32, s32);
}

s16 measure_reference_height(Finance *font, char *characters, s16 want_highest)
{
    s16 whole_frame[40];
    s16 extreme;
    s16 *count;
    s16 *count_2;
    s16 *y_ptr;
    s16 *ends;
    s16 i = 0;
    s16 count_3 = 0;
    s16 total = 0;
    while (i < 32) {
        u8 character = *(u8 *)(i + (s32)characters);
        if (character == 0) {
            break;
        }
        s32 glyph = load_font_glyph(font, here::fn_00942a40((s32)font, character), 0, (u32)&whole_frame[1], (u32)whole_frame);
        if (*(s16 *)(glyph + 52) < 0) {
            u16 component = *(u16 *)(*(s32 *)(glyph + 84) + 2);
            destroy_glyph((u32 *)glyph);
            glyph = load_font_glyph(font, component, 0, (u32)&whole_frame[1], (u32)whole_frame);
        }
        s16 contours = *(s16 *)(glyph + 52);
        if (contours != 0 && *(s16 *)(glyph + 54) > 0) {
            if (want_highest != 0) {
                s32 remaining = contours;
                extreme = -0x8000;
                extreme = -0x8000;
                if (remaining > 0) {
                    ends = (s16 *)*(s32 *)(glyph + 60);
                    s32 starts_offset = *(s32 *)(glyph + 56) - (s32)ends;
                    do {
                        s32 start = *(s16 *)((s32)ends + starts_offset);
                        s32 end = *ends;
                        if (start < end) {
                            s32 points_left = end - start + 1;
                            y_ptr = (s16 *)(*(s32 *)(glyph + 68) + start * 2);
                            do {
                                s16 value = *y_ptr;
                                if (value > extreme) {
                                    extreme = value;
                                }
                                y_ptr++;
                                points_left--;
                            } while (points_left != 0);
                        }
                        ends++;
                        remaining--;
                    } while (remaining != 0);
                }
            } else {
                s32 low_remaining = contours;
                extreme = 0x7fff;
                extreme = 0x7fff;
                if (low_remaining > 0) {
                    count_2 = (s16 *)*(s32 *)(glyph + 60);
                    s32 value_2 = *(s32 *)(glyph + 56) - (s32)count_2;
                    do {
                        s32 value_3 = *(s16 *)((s32)count_2 + value_2);
                        s32 value_4 = *count_2;
                        if (value_3 < value_4) {
                            s32 count_4 = value_4 - value_3 + 1;
                            count = (s16 *)(*(s32 *)(glyph + 68) + value_3 * 2);
                            do {
                                s16 value_5 = *count;
                                if (value_5 < extreme) {
                                    extreme = value_5;
                                }
                                count++;
                                count_4--;
                            } while (count_4 != 0);
                        }
                        count_2++;
                        low_remaining--;
                    } while (low_remaining != 0);
                }
            }
            count_3 = total + 1;
            *(s16 *)((u32)*(u8 (*)[64])(s32)&whole_frame[8] + total * 2) = extreme;
            total = count_3;
        }
        destroy_glyph((u32 *)glyph);
        i++;
    }
    if (count_3 == 0) {
        return 0;
    }
    sort_shorts_ascending((u32)*(u8 (*)[64])(s32)&whole_frame[8], count_3);
    return *(s16 *)((u32)*(u8 (*)[64])(s32)&whole_frame[8] + (count_3 >> 1) * 2);
}

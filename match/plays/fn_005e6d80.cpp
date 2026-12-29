#include "game.h"
struct T {
    void append_item(s32, s32);  // fn_0068d0d0
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void before() {}

void draw_text_in_box(s32 left, s32 top, s32 right, s32 bottom, s32 style, s32 font, s32 colour, char *text, s32 marked_index)
{
    u8 whole_frame[648];
    u8 frame[4];
    s32 lines;
    char *line;
    u32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    u32 value_5;
    s32 height;
    s32 value_6;
    s32 width;
    s32 colour_2;
    s32 value_7;
    u16 value_8;
    s32 value_9;
    s32 value_10;
    s32 display_green_mask_2;
    s32 value_11;
    s32 colour_3;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 display_green_mask_3;
    s32 value_15;
    s32 screen_surface_2;
    s32 value_16;
    s32 value_17;
    s32 i;
    s32 value_18;
    s32 j;
    s32 value_19;
    s32 count;
    char *text_2;
    u8 arguments;
    u32 value_20;
    s32 value_21;
    char *empty_text_2;
    s32 unused;
    *(s8 *)&whole_frame[384] = empty_text[0];
    memset((s32 *)*(u8 (*)[251])(s32)&whole_frame[385], 0, 249);
    if (is_display_disabled == 0 && (s16)font != -1 && text != 0) {
        width = right - left + 1;
        height = bottom - top + 1;
        lines = (u32)(new fn_0068d020());
        value_20 = strlen(empty_text) + 1;
        empty_text_2 = empty_text;
        value_21 = (value_20 >> 2) * 4;
        memcpy((s32 *)&whole_frame[24], (s32 *)empty_text_2, value_21);
        memcpy((s32 *)((u32)&whole_frame[24] + value_21), (s32 *)((s32)empty_text_2 + value_21), value_20 & 3);
        value_18 = strlen(text);
        value_19 = 0;
        text_2 = (char *)(u32)(*(u8 (*)[16])(s32)&whole_frame[8] + 11);
        for (j = 1; j <= value_18; j = j + 1, text_2 = text_2 + 1) {
            arguments = *(u8 *)((s32)text + j - 1);
            if (arguments >= 32 && value_19 == 0) {
                if (arguments == 35 && j < value_18 - 4 && *(s8 *)((s32)text + j + 4) == 35) {
                    print_to_text((char *)whole_frame, g_0099ec0c, 35, *(s8 *)((s32)text + j), *(s8 *)((s32)text + j + 1), *(s8 *)((s32)text + j + 2), *(s8 *)((s32)text + j + 3), 35);
                    j += 5;
                    text_2 += 5;
                } else {
                    print_to_text((char *)whole_frame, character_format, arguments);
                }
                strcat((char *)&whole_frame[24], (char *)whole_frame);
                if (get_text_width(font, (char *)&whole_frame[24]) > width) {
                    count = j - 1;
                    if (j > 6 && *(s8 *)((u32)(*(u8 (*)[16])(s32)&whole_frame[8] + 15) + j) == 35) {
                        strcpy((char *)&whole_frame[384], text_2);
                        *text_2 = 0;
                    } else {
                        if (j > 1) {
                            do {
                                if (*(s8 *)((u32)&whole_frame[24] + count) == 32) {
                                    break;
                                }
                                count--;
                            } while (count > 0);
                        }
                        strcpy((char *)&whole_frame[384], (char *)(s8 *)((u32)*(u8 (*)[251])(s32)&whole_frame[25] + count));
                        *(s8 *)((u32)&whole_frame[24] + count) = 0;
                    }
                    value_19 = 1;
                }
            }
            if (*(s8 *)((s32)text + j - 1) == 10 || (style & 256) != 0 && value_19 != 0) {
                ((T *)lines)->append_item((u32)&whole_frame[24], (s16)(strlen((char *)&whole_frame[24]) + 1));
                value_19 = 0;
                strcpy((char *)&whole_frame[24], (char *)&whole_frame[384]);
                *(s8 *)&whole_frame[384] = 0;
            }
            if (j == strlen(text)) {
                switch (strlen((char *)&whole_frame[24]) + 1) {
                default:
                    ((T *)lines)->append_item((u32)&whole_frame[24], (s16)(strlen((char *)&whole_frame[24]) + 1));
                    break;
                case 1:
                    break;
                }
            }
        }
        if (marked_index > -1 && *(s16 *)lines == 0) {
            ((T *)lines)->append_item((u32)empty_text, 1);
        }
        if ((s8)(style & 2) != 0) {
            value_2 = top;
        } else {
            value_5 = (s16)font;
            if (current_font != -1) {
                switch ((s32)value_5) {
                case 0:
                case 1:
                    value_4 = 15;
                    break;
                case 2:
                    value_4 = 18;
                    break;
                case 3:
                    value_4 = 21;
                    break;
                case 4:
                    value_4 = 24;
                    break;
                case 5:
                    value_4 = 27;
                    break;
                case 6:
                    value_4 = 39;
                    break;
                case 7:
                    value_4 = 45;
                    break;
                default:
                    value_4 = 0;
                    break;
                }
            } else {
                value_4 = *(s32 *)((u32)font_table + value_5 * 0x1404);
            }
            value_2 = (height - *(s16 *)lines * value_4) / 2 + top;
        }
        *(s32 *)(lines + 10) = *(s32 *)(lines + 2);
        line = (char *)((LinkedList *)lines)->next_item();
        if (line != 0) {
            do {
                if ((style & 128) != 0) {
                    for (i = 0; i < (s32)strlen(line); i++) {
                        *(s8 *)(i + (s32)line) = 42;
                    }
                }
                if ((s8)(style & 1) != 0) {
                    value_6 = left;
                } else {
                    if ((s8)(style & 64) != 0) {
                        value_6 = right - get_text_width(font, line) + 1;
                    } else {
                        value_6 = (width - get_text_width(font, line)) / 2 + left;
                    }
                }
                if ((s8)(style & 32) != 0) {
                    value_16 = height / 2;
                    value_17 = width / 2;
                    if (is_display_disabled != 0) {
                        value_8 = 0;
                        goto L80_l;
                    }
                    if (screen_surface == 0) {
                        value_8 = 0;
                    } else {
                        if (clip_rect_to_screen(value_17 + left, value_16 + top, value_17 + left, value_16 + top, (u32)*(u8 (*)[16])(s32)&whole_frame[8]) == 0) {
                            value_8 = 0;
                            goto L80_l;
                        }
                        screen_surface_2 = screen_surface;
                        *(s32 *)*(u8 (*)[108])(s32)&whole_frame[276] = 108;
                        if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)screen_surface_2 + 100))(screen_surface_2, (u32)*(u8 (*)[16])(s32)&whole_frame[8], (u32)*(u8 (*)[108])(s32)&whole_frame[276], 17, 0) != 0) {
                            value_8 = 0;
                            goto L80_l;
                        }
                        value_8 = *(s16 *)*(s32 *)(*(u8 (*)[108])(s32)&whole_frame[276] + 36);
                        ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface + 128))(screen_surface, 0);
                        goto L80_l;
                    }
                L67_l:;
                    ;
                    display_green_mask_3 = display_green_mask;
                    value_15 = (u8)((u32)((value_8 & display_blue_mask) * 256) / (u32)(display_blue_mask + 1)) * 166 / 100;
                    value_14 = (u8)((u32)((value_8 & display_green_mask_3) * 256) / (u32)(display_green_mask_3 + 1)) * 166 / 100;
                    value_12 = (u8)((u32)((value_8 & g_00ae3170) * 256) / (u32)(g_00ae3170 + 1)) * 166 / 100;
                    if (value_12 >= 255) {
                        value_12 = 255;
                    }
                    if (value_14 >= 255) {
                        value_14 = 255;
                    }
                    if (value_15 >= 255) {
                        value_15 = 255;
                    }
                    if (display_green_mask_3 == 2016) {
                        value_13 = ((u8)(value_15 & 0xfffffff8u) * 32 | (u16)((u8)value_14 & 0xfffc)) * 8;
                    } else {
                        value_13 = ((u16)((u8)value_15 & 0xfff8) * 32 | (u16)((u8)value_14 & 0xfff8)) * 4;
                    }
                    colour_3 = value_13 | (u8)((u8)value_12 >> 3);
                    goto L84_l;
                L80_l:;
                    ;
                    if (is_display_disabled == 0) {
                        goto L67_l;
                    }
                    colour_3 = 0;
                L84_l:;
                    ;
                    draw_glyph_text(value_6 + 1, value_2 + 1, font, colour_3, line, marked_index);
                    if (is_display_disabled != 0) {
                        colour_2 = 0;
                    } else {
                        display_green_mask_2 = display_green_mask;
                        value_11 = (u8)((u32)((value_8 & display_blue_mask) * 256) / (u32)(display_blue_mask + 1)) * 66 / 100;
                        value_10 = (u8)((u32)((value_8 & display_green_mask_2) * 256) / (u32)(display_green_mask_2 + 1)) * 66 / 100;
                        value_7 = (u8)((u32)((value_8 & g_00ae3170) * 256) / (u32)(g_00ae3170 + 1)) * 66 / 100;
                        if (value_7 >= 255) {
                            value_7 = 255;
                        }
                        if (value_10 >= 255) {
                            value_10 = 255;
                        }
                        if (value_11 >= 255) {
                            value_11 = 255;
                        }
                        if (display_green_mask_2 == 2016) {
                            value_9 = ((u8)(value_11 & 0xfffffff8u) * 32 | (u16)((u8)value_10 & 0xfffc)) * 8;
                        } else {
                            value_9 = ((u16)((u8)value_11 & 0xfff8) * 32 | (u16)((u8)value_10 & 0xfff8)) * 4;
                        }
                        colour_2 = value_9 | (u8)((u8)value_7 >> 3);
                    }
                    draw_glyph_text(value_6, value_2, font, colour_2, line, marked_index);
                } else {
                    draw_glyph_text(value_6, value_2, font, colour, line, marked_index);
                }
                value = (s16)font;
                if (current_font != -1) {
                    switch ((s32)value) {
                    case 0:
                    case 1:
                        value_3 = 15;
                        break;
                    case 2:
                        value_3 = 18;
                        break;
                    case 3:
                        value_3 = 21;
                        break;
                    case 4:
                        value_3 = 24;
                        break;
                    case 5:
                        value_3 = 27;
                        break;
                    case 6:
                        value_3 = 39;
                        break;
                    case 7:
                        value_3 = 45;
                        break;
                    default:
                        value_3 = 0;
                        break;
                    }
                } else {
                    value_3 = *(s32 *)((u32)font_table + value * 0x1404);
                }
                value_2 += value_3;
                line = (char *)((LinkedList *)lines)->next_item();
            } while (line != 0);
        }
        if (lines != 0) {
            ((CompScreens *)lines)->delete_all_items();
            delete_object(lines);
        }
    }
}

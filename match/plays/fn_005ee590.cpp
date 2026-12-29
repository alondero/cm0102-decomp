#include "game.h"
namespace here {
    void fn_005e5df0(s32, s32, s32, s32, s32, u16, s16);
    void fn_005e6d80(s32, s32, s32, s32, s32, u16, u16, s32, s32);
}

s32 Guio::draw_widget(s32 reload)
{
    s32 self = (s32)this;
    s32 value;
    s32 value_2;
    s32 result;
    s32 result_2;
    s32 current_font_2;
    s32 value_3;
    s8 value_4;
    s16 black_colour_2;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    char *text;
    s32 value_12;
    char *text_2;
    s32 *pointer;
    s32 value_13;
    s32 value_14;
    char *text_3;
    s32 value_15;
    char *text_4;
    s16 black_colour_3;
    s16 value_16;
    s16 value_17;
    s32 value_18;
    char *image;
    char *path;
    char *text_5;
    char *image_file;
    char *text_6;
    char *text_7;
    result = -1;
    if (*(s32 *)(self + 388) != 0) {
        *(s32 *)(self + 388) = 0;
        *(s16 *)(self + 114) = scale_pixel_colour(*(s16 *)(self + 114), 110, 0);
    }
    text_7 = (char *)*(s32 *)(self + 76);
    if (text_7 != 0 && reload != 0) {
        free_image(text_7);
        *(s32 *)(self + 76) = 0;
    }
    if ((s8)(*(s8 *)(self + 56) & 16) == 0 && *(s32 *)(self + 76) == 0) {
        *(s32 *)(self + 76) = (s32)copy_screen_area(*(s32 *)(self + 16), *(s32 *)(self + 20), *(s32 *)(self + 24), *(s32 *)(self + 28), 0);
    }
    if ((*(s32 *)(self + 12) & 1024) != 0 && *(s32 *)(self + 92) == 0) {
        path = (char *)(self + 128);
        if (strcmp(loaded_image_path, path) == 0) {
            text_6 = g_00ae2a24;
            if (text_6 != 0) {
                *(s32 *)(self + 92) = (s32)text_6;
                g_00ae291c++;
                goto L20_l;
            }
        }
        image_file = load_image_file(path, 0);
        *(s32 *)(self + 92) = (s32)image_file;
        if (image_file != 0 && g_00ae291c == 0) {
            text_5 = g_00ae2a24;
            if (text_5 != 0) {
                free_image(text_5);
            }
            g_00ae2a24 = (char *)*(s32 *)(self + 92);
            strcpy(loaded_image_path, path);
            g_00ae291c = 1;
        }
    }
L20_l:;
    ;
    image = (char *)*(s32 *)(self + 92);
    if (image != 0) {
        draw_saved_image(*(s32 *)(self + 16), *(s32 *)(self + 20), image);
    }
    value_18 = *(s32 *)(self + 56);
    value_17 = *(s16 *)(self + 114);
    value_3 = 0;
    if (*(s32 *)(self + 392) != 0) {
        value_17 = *(s16 *)(self + 116);
        if ((s8)(value_18 & 32) != 0 && (s8)(*(s8 *)(self + 12) & 4) == 0) {
            value_18 = value_18 | 64;
        }
    }
    if ((s8)(value_18 & 64) != 0) {
        value_3 = 2;
    }
    here::fn_005e5df0(*(s32 *)(self + 16), *(s32 *)(self + 20), *(s32 *)(self + 24), *(s32 *)(self + 28), value_18, value_17, *(s16 *)(self + 120));
    value_16 = *(s16 *)(self + 124);
    if (value_16 != -1 && (s8)(*(s8 *)(self + 12) & 128) == 0) {
        ((Area *)(value_16 * 3057 + *(s32 *)self))->get_popup_position((u32)&value_2, (u32)&value);
        black_colour_3 = black_colour;
        if (*(s16 *)(self + 114) == black_colour_3) {
            black_colour_3 = light_grey_colour;
        }
        *(s16 *)&reload = black_colour_3;
        value_13 = *(s32 *)self;
        value_14 = *(s16 *)(self + 124) * 3057;
        pointer = (s32 *)(value_14 + value_13);
        value_15 = value;
        if (*(s32 *)(value_14 + value_13 + 12) + value_15 - pointer[1] < *(s32 *)(self + 20)) {
            text_4 = (char *)(self + 128);
            if (text_4 != 0) {
                switch (strlen(text_4) + 1) {
                default:
                    value_11 = *(s32 *)(self + 24) + value_3 - g_009cd6bc[0] - 4;
                    goto L37_l;
                case 1:
                    break;
                }
            }
            value_11 = (*(s32 *)(self + 24) - g_009cd6bc[0] - *(s32 *)(self + 16) + 1) / 2 + *(s32 *)(self + 16) + value_3;
        L37_l:;
            ;
            draw_mask(value_11, (*(s32 *)(self + 28) - g_009cd6bd - *(s32 *)(self + 20) + 1) / 2 + *(s32 *)(self + 20) + value_3, reload, (u32)g_009cd6bc);
        } else if (value_15 > *(s32 *)(self + 28)) {
            text_3 = (char *)(self + 128);
            if (text_3 != 0) {
                switch (strlen(text_3) + 1) {
                default:
                    value_10 = *(s32 *)(self + 24) + value_3 - g_009cd6dc[0] - 4;
                    goto L43_l;
                case 1:
                    break;
                }
            }
            value_10 = (*(s32 *)(self + 24) - g_009cd6dc[0] - *(s32 *)(self + 16) + 1) / 2 + *(s32 *)(self + 16) + value_3;
        L43_l:;
            ;
            draw_mask(value_10, (*(s32 *)(self + 28) - g_009cd6dd - *(s32 *)(self + 20) + 1) / 2 + *(s32 *)(self + 20) + value_3, reload, (u32)g_009cd6dc);
        } else {
            value_12 = value_2;
            if (pointer[2] + value_12 - *pointer < *(s32 *)(self + 16)) {
                text_2 = (char *)(self + 128);
                if (text_2 != 0) {
                    switch (strlen(text_2) + 1) {
                    default:
                        value_9 = *(s32 *)(self + 16) + value_3 + 4;
                        goto L49_l;
                    case 1:
                        break;
                    }
                }
                value_9 = (*(s32 *)(self + 24) - g_009cd67c[0] - *(s32 *)(self + 16) + 1) / 2 + *(s32 *)(self + 16) + value_3;
            L49_l:;
                ;
                draw_mask(value_9, (*(s32 *)(self + 28) - g_009cd67d - *(s32 *)(self + 20) + 1) / 2 + *(s32 *)(self + 20) + value_3, reload, (u32)g_009cd67c);
            } else {
                value_8 = *(s32 *)(self + 24);
                if (value_12 > value_8) {
                    text = (char *)(self + 128);
                    if (text != 0) {
                        switch (strlen(text) + 1) {
                        default:
                            value_7 = value_8 + value_3 - g_009cd69c[0] - 4;
                            goto L55_l;
                        case 1:
                            break;
                        }
                    }
                    value_7 = (value_8 - g_009cd69c[0] - *(s32 *)(self + 16) + 1) / 2 + *(s32 *)(self + 16) + value_3;
                L55_l:;
                    ;
                    draw_mask(value_7, (*(s32 *)(self + 28) - g_009cd69d - *(s32 *)(self + 20) + 1) / 2 + *(s32 *)(self + 20) + value_3, reload, (u32)g_009cd69c);
                }
            }
        }
    }
    if ((*(s32 *)(self + 12) & 0x2000) != 0) {
        value_6 = *(s32 *)(self + 16) + value_3 + 4;
        black_colour_2 = black_colour;
        value_5 = (*(s32 *)(self + 28) - g_009cd6fd - *(s32 *)(self + 20) + 1) / 2 + *(s32 *)(self + 20) + value_3;
        if (*(s16 *)(self + 114) == black_colour_2) {
            black_colour_2 = light_grey_colour;
        }
        draw_mask(value_6, value_5, black_colour_2, (u32)g_009cd6fc);
    }
    if ((*(s32 *)(self + 12) & 0x4000) != 0) {
        current_font_2 = -1;
        if (current_font != -1) {
            print_to_text((char *)&reload, character_format, 43);
            here::fn_005e6d80(*(s32 *)(self + 16) + value_3, value_3 + *(s32 *)(self + 20), *(s32 *)(self + 24) + value_3 - 4, *(s32 *)(self + 28) + value_3, 72, 0, *(s16 *)(self + 120), (u32)&reload, -1);
        } else {
            draw_mask(*(s32 *)(self + 24) + value_3 - g_009cd730[0] - 4, (*(s32 *)(self + 28) - g_009cd731 - *(s32 *)(self + 20) + 1) / 2 + *(s32 *)(self + 20) + value_3, orange_colour, (u32)g_009cd730);
        }
    } else {
        current_font_2 = -1;
    }
    if ((*(s32 *)(self + 12) & 0x20000) != 0) {
        if (current_font != current_font_2) {
            print_to_text((char *)&reload, character_format, 44);
            here::fn_005e6d80(*(s32 *)(self + 16) + value_3, value_3 + *(s32 *)(self + 20), *(s32 *)(self + 24) + value_3 - 4, *(s32 *)(self + 28) + value_3, 72, 0, *(s16 *)(self + 120), (u32)&reload, current_font_2);
        } else {
            draw_mask(*(s32 *)(self + 24) + value_3 - g_009cd774[0] - 4, (*(s32 *)(self + 28) - g_009cd775 - *(s32 *)(self + 20) + 1) / 2 + *(s32 *)(self + 20) + value_3, orange_colour, (u32)g_009cd774);
        }
    }
    if ((*(s32 *)(self + 12) & 0x40000) != 0) {
        if (current_font != current_font_2) {
            print_to_text((char *)&reload, character_format, 45);
            here::fn_005e6d80(*(s32 *)(self + 16) + value_3, value_3 + *(s32 *)(self + 20), *(s32 *)(self + 24) + value_3 - 4, *(s32 *)(self + 28) + value_3, 72, 0, *(s16 *)(self + 120), (u32)&reload, current_font_2);
        } else {
            draw_mask(*(s32 *)(self + 24) + value_3 - g_009cd7bc[0] - 4, (*(s32 *)(self + 28) - g_009cd7bd - *(s32 *)(self + 20) + 1) / 2 + *(s32 *)(self + 20) + value_3, red_colour, (u32)g_009cd7bc);
        }
    }
    result_2 = *(s32 *)(self + 12);
    if ((result_2 & 1024) == 0) {
        if ((result_2 & 2048) != 0) {
            value_4 = *(s8 *)(self + 128);
            if (value_4 != 1) {
                result = 0;
                do {
                    if (value_4 == 0) {
                        break;
                    }
                    value_4 = *(s8 *)(result + self + 129);
                    result++;
                } while (value_4 != 1);
            } else {
                result = 0;
            }
            if (*(s8 *)(result + self + 128) == 1) {
                *(s8 *)(result + self + 128) = 0;
            } else {
                result = -1;
            }
        }
        here::fn_005e6d80(*(s32 *)(self + 16) + value_3, value_3 + *(s32 *)(self + 20), *(s32 *)(self + 24) + value_3, *(s32 *)(self + 28) + value_3, *(s32 *)(self + 60), *(s16 *)(self + 118), *(s16 *)(self + 120), self + 128, *(s32 *)(self + 68));
        if (result != current_font_2) {
            *(s8 *)(result + self + 128) = 1;
        }
        return result;
    }
    return result_2;
}

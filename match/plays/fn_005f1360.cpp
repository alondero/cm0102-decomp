#include "game.h"
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s32 get_page_value(s32);  // fn_007ff010
};

void draw_history_page()
{
    u8 whole_frame[512];
    s32 page_value;
    s32 right;
    s32 page_value_2;
    s32 left;
    s32 page_value_3;
    s32 *pointer;
    s32 value;
    s32 page_value_4;
    s32 page_value_5;
    s32 i;
    s16 result;
    s32 count;
    s8 value_2;
    s32 count_2;
    s32 value_3;
    char *text;
    s8 value_4;
    s16 result_2;
    s32 value_5;
    s32 page_value_6;
    s16 result_3;
    s32 top;
    s32 left_2;
    s16 colour;
    s32 bottom;
    s32 j;
    s16 result_4;
    s32 value_6;
    s16 pixel_colour;
    s32 left_3;
    char *result_5;
    s16 light_grey_colour_2;
    s16 black_colour_2;
    s32 style;
    s32 page_value_7;
    char *page_value_8;
    s32 value_7;
    s32 page_value_9;
    s32 value_8;
    s32 value_9;
    char *text_2;
    s16 yellow_colour_2;
    s32 bottom_2;
    s32 page_value_10;
    s32 page_value_11;
    s32 page_value_12;
    page_value_3 = ((T *)&screens)->get_page_value(14);
    top = ((T *)&screens)->get_page_value(15);
    page_value_2 = ((T *)&screens)->get_page_value(16);
    page_value = ((T *)&screens)->get_page_value(17);
    page_value_6 = ((T *)&screens)->get_page_value(18);
    page_value_10 = ((T *)&screens)->get_page_value(12);
    page_value_12 = ((T *)&screens)->get_page_value(13);
    value_5 = page_value_2 - page_value_6 - page_value_3 - 52;
    set_background(0);
    if ((((T *)&screens)->get_page_value(0) < 0 || ((T *)&screens)->get_page_value(0) >= page_value_12) && (((T *)&screens)->get_page_value(0) != -1 || page_value_12 != -1)) {
        REPORT_ERROR(history_source, 180);
    } else {
        page_value_11 = ((T *)&screens)->get_page_value(1);
        if (page_value_11 == 0) {
            if (((T *)&screens)->get_page_value(page_value_11) == -1) {
                print_to_text(g_00b5dedc, history_file_format, ((T *)&screens)->get_page_value(12));
                if (load_history_file(g_00b5dedc, 0) != 0) {
                } else {
                    return;
                }
            } else if (load_history_file((char *)((s32 *)page_value_10)[((T *)&screens)->get_page_value(0)], 0) == 0) {
                return;
            }
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 799, 599, 1, 0, 1, 0, 2, black_colour, -1);
        colour = make_pixel_colour(0, 48, 112, 0);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(page_value_3, top, page_value_2, page_value, 1, 0, 1, 0, 48, colour, -1);
        left = page_value_3 + 10;
        right = page_value_2 - 10;
        top += 10;
        screens.draw_label(left, top, right, top + 45, 48, black_colour, 12, 4, light_grey_colour, (char *)((T *)&screens)->get_page_value(1), 1);
        top += 55;
        page_value_4 = ((T *)&screens)->get_page_value(6);
        page_value_5 = ((T *)&screens)->get_page_value(2);
        page_value_9 = ((T *)&screens)->get_page_value(4);
        value = page_value_4 * 108 + page_value_5;
        pointer = (s32 *)value;
        value_7 = *(s32 *)(*(s32 *)value + 4);
        screens.set_page_value(8, value_7, 0);
        yellow_colour_2 = yellow_colour;
        bottom_2 = ((T *)&screens)->get_page_value(21) + top + 2;
        screens.draw_label(left, top, ((T *)&screens)->get_page_value(20) + page_value_3 + 12, bottom_2, 97, colour, 1, 2, yellow_colour_2, empty_text, 1);
        value_8 = -1;
        value_9 = value_7;
        if (value_7 > -1) {
            text_2 = (char *)(page_value_9 + value_7 * 260);
            if (does_file_exist(build_file_path((char *)((T *)&screens)->get_page_value(19), text_2)) != 0) {
                value_8 = -1;
                value_9 = value_7;
            } else {
                goto L13_l;
            }
        }
        if (value_9 != value_8) {
            page_value_8 = (char *)(page_value_9 + value_7 * 260);
            goto L15_l;
        }
    L13_l:;
        ;
        page_value_8 = (char *)((T *)&screens)->get_page_value(7);
    L15_l:;
        ;
        result_5 = build_file_path((char *)((T *)&screens)->get_page_value(19), page_value_8);
        light_grey_colour_2 = light_grey_colour;
        black_colour_2 = black_colour;
        style = ((T *)&screens)->get_page_value(21) + top + 2;
        page_value_7 = ((T *)&screens)->get_page_value(20);
        result_3 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1024, page_value_3 + 12, top + 2, page_value_7 + page_value_3 + 12, style, 0, 0, 1, black_colour_2, black_colour_2, 12, 2, light_grey_colour_2, result_5, 1, 0, 0, -1);
        if (((T *)&screens)->get_page_value(3) > 1) {
            left_3 = page_value_6 + page_value_3;
            screens.draw_label(left_3, top, right, top + 34, 50, colour, 12, 3, yellow_colour, (char *)(pointer + 2), 1);
            pixel_colour = make_pixel_colour(0, -128, -1, 0);
            result_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 0x200030, pixel_colour, screens.draw_button(left_3 + 5, top + 5, left_3 + 20, top + 25, 32, black_colour, 12, 2, yellow_colour, empty_text, 0, 0));
            value_6 = page_value_5;
            for (j = 0; j < ((T *)&screens)->get_page_value(3); j++) {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 144, pixel_colour, yellow_colour, 1, 1, black_colour, (char *)(value_6 + 8), 0, 2, j, result_4);
                value_6 += 108;
            }
            top += 44;
        }
        bottom = page_value - 50;
        left_2 = page_value_3 + page_value_6;
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(left_2, top, right, bottom, 1, 0, 15, 0, 8, colour, -1);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(left_2, top, right, bottom, 1, 0, 15, 0, 98, colour, -1);
        result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(left_2 + 10, top + 10, right, page_value - 60, 1, 0, 15, 0, 1, grey_colour, -1);
        screens.set_page_value(9, result, 0);
        screens.set_page_value(10, result_3, 0);
        count = 0;
        for (i = 0; i < pointer[1]; i++) {
            count_2 = 0;
            text = (char *)*(s32 *)(*pointer + i * 8);
            value_2 = *text;
            if (value_2 != 0) {
                do {
                    do {
                        *(s8 *)(count_2 + (s32)text) = value_2;
                        value_2 = *(s8 *)(count_2 + (s32)text + 1);
                        count_2++;
                        *(s8 *)(count_2 + (s32)text) = 0;
                    } while (get_text_width(2, text) < value_5 && value_2 != 0);
                    *(s8 *)(count_2 + (s32)text) = value_2;
                    if (value_2 != 32) {
                        do {
                            if (value_2 == 0) {
                                break;
                            }
                            value_2 = *(s8 *)(count_2 + (s32)text - 1);
                            count_2--;
                        } while (value_2 != 32);
                    }
                    value_4 = *(s8 *)(count_2 + (s32)text);
                    *(s8 *)(count_2 + (s32)text) = 0;
                    result_2 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, count++, 1, black_colour, 0, 1, 2, light_grey_colour, text, 0, 0, *(s32 *)(*pointer + i * 8 + 4), result);
                    if (((T *)&screens)->get_page_value(11) == -1) {
                        screens.set_page_value(11, result_2, 0);
                    }
                    *(s8 *)(count_2 + (s32)text) = value_4;
                    if (value_4 == 32) {
                        while (1) {
                            value_3 = count_2 + 1;
                            if (*(s8 *)(count_2 + (s32)text + 1) != 32) {
                                break;
                            }
                            count_2 = value_3;
                        }
                        count_2 = value_3;
                    }
                    value_2 = *(s8 *)((s32)text + count_2);
                    text = (char *)((s32)text + count_2);
                    count_2 = 0;
                } while (value_2 != 0);
            }
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, count++, 1, black_colour, 0, 1, 2, light_grey_colour, empty_text, 0, 0, *(s32 *)(*pointer + i * 8 + 4), result);
        }
        format_text(g_00b5dedc, g_00990f7c);
        screens.draw_button(left, page_value - 40, right, page_value - 10, 48, grey_colour, 12, 4, light_grey_colour, g_00b5dedc, 1, 0);
        return;
    }
}

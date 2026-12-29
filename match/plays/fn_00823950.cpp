#include "match.h"
// number 0x00800000

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 text_format[];  // g_00987ff0
extern "C" u8 g_0098a1a0[];
extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 g_00990f7c[];
extern "C" u8 g_009cc318[];
extern "C" u8 g_009cc33c[];
extern "C" u8 g_009eb290[];
extern "C" u8 current_language_2[];  // g_009eb2dc
extern "C" u8 g_00a5a46c[];
extern "C" u8 g_00a7e768[];
extern "C" u8 g_00a7ffcc[];
extern "C" u8 g_00a80a78[];
extern "C" u8 g_00a80a80[];
extern "C" u8 g_00a80a88[];
extern "C" u8 g_00a80a90[];
extern "C" u8 g_00a80a9c[];
extern "C" u8 g_00a80ac4[];
extern "C" u8 g_00a80aec[];
extern "C" u8 g_00a80b18[];
extern "C" u8 g_00a80b2c[];
extern "C" u8 g_00a80b50[];
extern "C" u8 g_00a80b74[];
extern "C" u8 g_00a80b84[];
extern "C" u8 g_00a80b94[];
extern "C" u8 g_00a80ba8[];
extern "C" u8 g_00a80bb4[];
extern "C" u8 g_00a80bc8[];
extern "C" u8 g_00a80bdc[];
extern "C" u8 g_00a80be8[];
extern "C" u8 g_00a80bf8[];
extern "C" u8 g_00a80c04[];
extern "C" u8 g_00a80c0c[];
extern "C" u8 g_00a80c18[];
extern "C" u8 g_00a80c20[];
extern "C" u8 g_00a80c28[];
extern "C" u8 g_00a80c30[];
extern "C" u8 g_00a80c40[];
extern "C" u8 g_00a80c48[];
extern "C" u8 g_00a80c78[];
extern "C" u8 g_00a80ca4[];
extern "C" u8 g_00a80cb0[];
extern "C" u8 g_00a80ccc[];
extern "C" u8 g_00a80ce8[];
extern "C" u8 g_00a80cf0[];
extern "C" u8 g_00a80d18[];
extern "C" u8 g_00a80d40[];
extern "C" u8 g_00a80d54[];
extern "C" u8 g_00a80d60[];
extern "C" u8 g_00a80d88[];
extern "C" u8 g_00a80d98[];
extern "C" u8 g_00a80da0[];
extern "C" u8 g_00a80da8[];
extern "C" u8 g_00a80db0[];
extern "C" u8 g_00a80db8[];
extern "C" u8 g_00a80de0[];
extern "C" u8 g_00a80dec[];
extern "C" u8 g_00a80e04[];
extern "C" u8 g_00a80e4c[];
extern "C" u8 g_00a80e58[];
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" s32 g_00ae23a8;
extern "C" s16 silver_colour;  // g_00ae3154
extern "C" s16 grey_colour;  // g_00ae317e
extern "C" s16 light_grey_colour;  // g_00ae3184
extern "C" s16 dark_green_colour;  // g_00ae31aa
extern "C" s16 black_colour;  // g_00aebdea
extern "C" s16 yellow_colour;  // g_00aebdec
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" s16 current_page;  // g_00b77c7a
extern "C" s16 bright_green_colour;  // g_00dd6ec4
extern "C" s8 g_00dd710f;
extern "C" u8 text_buffer[];  // g_00de1f64
void set_background(s32);  // fn_0041c0d0
void get_currency_name(s32, s32, s32);  // fn_004415f0
s32 fn_00535930(s32);  // has_language_file
s32 get_font_count();  // fn_005b1fc0
void get_font_name(s32, s32, s32);  // fn_005b2040
s32 is_font_allowed(s32, s32);  // fn_005d8b80
s16 make_pixel_colour(s32, s32, s32, s32);  // fn_005e4800
s32 has_language(s32);  // fn_0066ea50
s32 get_current_language();  // fn_0066f4d0
void format_text(s32, s32, ...);  // fn_0066f4e0
void draw_pitch(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_008ac600
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s32 get_font_charset();  // fn_005d8b40
    s32 get_page_value(s32);  // fn_007ff010
    void draw_label(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00803fd0
    void draw_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804030
    s32 add_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_008040a0
    s16 add_label(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804100
};

s16 fn_00823950()
{
    u8 whole_frame[264];

    u8 frame_cols[7];
    u8 *row_data = frame_cols + 2;






    s32 row;
    s32 row_2;
    s16 table;
    s32 config;
    s32 row_count;
    s32 bottom;
    s32 bottom_2;
    s32 top;
    s32 height;
    s32 top_2;
    s16 table_2;
    s32 value;
    s16 table_3;
    s16 table_4;
    s16 area;
    s32 mode;
    s16 table_5;
    s32 font_count;
    s32 i;
    s16 area_2;
    s32 charset;
    s16 list_box;
    s8 count;
    s16 result;
    s32 param_c;
    s32 value_2;
    s16 result_2;
    s32 language;
    s32 has_language_file;
    s8 language_count;
    s32 button_box;
    s32 bottom_3;
    s16 pixel_colour;
    s32 i_2;
    s8 value_3;
    value_3 = g_00dd710f;
    if ((s8)(value_3 & 1) == 0) {
        g_00dd710f = value_3 | 1;
        bright_green_colour = make_pixel_colour(0, -64, 0, 0);
    }
    *(s8 *)frame_cols = 3;
    *(s8 *)(frame_cols + 1) = 1;
    *(s8 *)row_data = 12;
    *(s8 *)(row_data + 1) = 9;
    *(s8 *)(row_data + 2) = 1;
    *(s8 *)(row_data + 3) = 5;
    *(s8 *)(row_data + 4) = 1;
    *(s8 *)(*(u8 (*)[5])(whole_frame + 0)) = 3;
    *(s8 *)((*(u8 (*)[5])(whole_frame + 0)) + 1) = 1;
    *(s8 *)((*(u8 (*)[5])(whole_frame + 0)) + 2) = 1;
    *(s8 *)((*(u8 (*)[5])(whole_frame + 0)) + 3) = 1;
    *(s8 *)((*(u8 (*)[5])(whole_frame + 0)) + 4) = 1;
    *(s8 *)(*(u8 (*)[16])(whole_frame + 28)) = 1;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 28)) + 1) = 1;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 28)) + 2) = 1;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 28)) + 3) = 1;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 28)) + 4) = 1;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 28)) + 5) = 1;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 28)) + 6) = 1;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 28)) + 7) = 1;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 28)) + 8) = 1;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 28)) + 9) = 1;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 28)) + 10) = 1;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 28)) + 11) = 1;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 28)) + 12) = 1;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 28)) + 13) = 1;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 28)) + 14) = 1;
    row_count = 15;
    config = ((T *)(u32)screens)->get_page_value(0);
    mode = ((T *)(u32)screens)->get_page_value(1);
    language_count = 0;
    for (i_2 = 0; i_2 < 19; i_2++) {
        if (has_language(i_2) != 0) {
            language_count++;
        }
    }
    set_background(0);
    if (mode != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 799, 599, 1, 0, 1, 0, 2, 0, -1);
    }
    height = 500;
    if (language_count < 2) {
        height = 475;
    }
    top = (-height + 600) / 2;
    bottom_2 = height + top - 1;
    pixel_colour = make_pixel_colour(0, 56, 0, 0);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(145, top, 744, bottom_2, 1, 0, 1, 0, 48, pixel_colour, -1);
    top += 10;
    bottom_2 -= 10;
    format_text((u32)text_buffer, (u32)g_00a5a46c);
    ((T *)(u32)screens)->draw_label(155, top, 734, top + 45, 48, black_colour, 12, 4, light_grey_colour, (u32)text_buffer, 1);
    top += 55;
    if (get_current_language() == 0) {
        format_text((u32)text_buffer, (u32)g_00a80e04, version_text(), (u32)g_00a80e4c, (u32)g_00a80e58);
    } else {
        format_text((u32)text_buffer, (u32)g_00a80dec, version_text());
    }
    bottom_3 = top + 20;
    ((T *)(u32)screens)->draw_label(165, top, 555, bottom_3, 1, 0, 1, 1, silver_colour, (u32)text_buffer, 1);
    format_text((u32)text_buffer, (u32)g_00a7e768);
    ((T *)(u32)screens)->draw_button(609, top, 734, bottom_3, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 39, 0);
    button_box = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(155, bottom_2 - 30, 734, bottom_2, 2, (u32)frame_cols, 1, 0, 1, 0, -1);
    format_text((u32)text_buffer, (u32)g_0098a1a0);
    ((T *)(u32)screens)->add_button(button_box, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 40, 0);
    format_text((u32)text_buffer, (u32)g_00990f7c);
    ((T *)(u32)screens)->add_button(button_box, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 41, 0);
    bottom_2 -= 50;
    top += 30;
    draw_pitch(165, top, 724, bottom_2, (u32)&(*(s32 *)(whole_frame + 48)), (u32)&(*(s32 *)(whole_frame + 56)), (u32)&(*(s32 *)(whole_frame + 52)), (u32)&(*(s32 *)(whole_frame + 60)), 1, button_box, 0x40800000);
    top_2 = top + 5;
    bottom = bottom_2 - 5;
    if (language_count == 1) {
        row_count = 14;
    }
    list_box = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(170, top_2, 719, bottom, 5, (u32)row_data, row_count, (u32)(*(u8 (*)[16])(whole_frame + 28)), 1, 0, -1);
    row_2 = 0;
    if (language_count > 1) {
        format_text((u32)text_buffer, (u32)g_00a7ffcc);
        ((T *)(u32)screens)->add_label(list_box, 0, 0, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
        if (mode != 3) {
            result_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 0x100030, dark_green_colour, ((T *)(u32)screens)->add_button(list_box, 2, 0, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
        } else {
            ((T *)(u32)screens)->add_label(list_box, 2, 0, 48, black_colour, 12, 1, light_grey_colour, 0);
        }
        language = 0;
        value_2 = (u32)g_009eb290;
        while (value_2 < (s32)(u32)current_language_2) {
            if (has_language(language) != 0) {
                strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 64)), (s8 *)*(s32 *)value_2);
                if (language == *(s32 *)(config + 8)) {
                    print_to_text((u32)text_buffer, (u32)text_format, (u32)(*(u8 (*)[200])(whole_frame + 64)));
                    ((T *)(u32)screens)->add_label(list_box, 1, 0, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
                }
                if (mode != 3) {
                    if (value_2 != (u32)g_009eb290 && g_00ae23a8 != 0) {
                        has_language_file = fn_00535930(language);
                        if (has_language_file == 0) {
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)(*(u8 (*)[200])(whole_frame + 64)), has_language_file, has_language_file, has_language_file, result_2);
                            goto L32_l;
                        }
                    }
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)(*(u8 (*)[200])(whole_frame + 64)), 0, 42, language, result_2);
                }
            }
        L32_l:;
            ;
            language++;
            value_2 += 4;
        }
        row_2 = 1;
    }
    format_text((u32)text_buffer, (u32)g_00a80de0);
    ((T *)(u32)screens)->add_label(list_box, 0, row_2, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    if (mode != 3) {
        result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 0x100030, dark_green_colour, ((T *)(u32)screens)->add_button(list_box, 2, row_2, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
    } else {
        ((T *)(u32)screens)->add_label(list_box, 2, row_2, 48, black_colour, 12, 1, light_grey_colour, 0);
        result = *&(*(s32 *)(whole_frame + 48));
    }
    count = 0;
    param_c = 0;
    do {
        get_currency_name((u32)(*(u8 (*)[200])(whole_frame + 64)), 200, (value_2 & 0xffffff00) | (u8)count);
        if (count == *(s8 *)(config + 12)) {
            print_to_text((u32)text_buffer, (u32)text_format, (u32)(*(u8 (*)[200])(whole_frame + 64)));
            ((T *)(u32)screens)->add_label(list_box, 1, row_2, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
        }
        if (mode != 3) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)(*(u8 (*)[200])(whole_frame + 64)), 0, 43, param_c, result);
        }
        count++;
        param_c++;
    } while (count < 26);
    row_2++;
    format_text((u32)text_buffer, (u32)g_00a80db8, (u32)empty_text);
    ((T *)(u32)screens)->add_label(list_box, 0, row_2, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    area_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 0x100030, dark_green_colour, ((T *)(u32)screens)->add_button(list_box, 2, row_2, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
    charset = *(s32 *)(config + 8);
    get_font_name(((T *)config)->get_font_charset(), (u32)text_buffer, 2000);
    ((T *)(u32)screens)->add_label(list_box, 1, row_2, 1, yellow_colour, 1, 2, yellow_colour, (u32)text_buffer);
    if (mode != 3) {
        if (charset != 11 && charset != 12) {
            format_text((u32)text_buffer, (u32)g_009cc33c, (u32)empty_text);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 61, -1, area_2);
            format_text((u32)text_buffer, (u32)g_009cc318, (u32)empty_text);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 61, -2, area_2);
        }
        font_count = get_font_count();
        if (font_count >= 20) {
            font_count = 20;
        } else if (font_count <= 0) {
            goto L59_l;
        }
        if (charset != 11 && charset != 12) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_2);
        }
        for (i = 0; i < font_count; i++) {
            get_font_name(i, (u32)(*(u8 (*)[200])(whole_frame + 64)), 200);
            if (is_font_allowed(charset, (u32)(*(u8 (*)[200])(whole_frame + 64))) != 0) {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)(*(u8 (*)[200])(whole_frame + 64)), 0, 61, i, area_2);
            }
        }
    }
L59_l:;
    ;
    row_2++;
    table_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(170, top_2, 719, bottom, 5, (u32)(*(u8 (*)[5])(whole_frame + 0)), row_count, (u32)(*(u8 (*)[16])(whole_frame + 28)), 1, 0, -1);
    format_text((u32)text_buffer, (u32)g_00a80db0);
    ((T *)(u32)screens)->add_label(table_5, 0, row_2, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text((u32)text_buffer, (u32)g_00a80da8);
    if ((*(s32 *)(config + 4) & 0x200000) != 0) {
        ((T *)(u32)screens)->add_label(table_5, 1, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)(u32)screens)->add_button(table_5, 1, row_2, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 0x200000);
    }
    format_text((u32)text_buffer, (u32)g_00a80da0);
    if ((*(s32 *)(config + 4) & 0x400000) != 0) {
        ((T *)(u32)screens)->add_label(table_5, 2, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)(u32)screens)->add_button(table_5, 2, row_2, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 0x400000);
    }
    format_text((u32)text_buffer, (u32)g_00a80d98);
    if ((*(s32 *)(config + 4) & 0x800000) != 0) {
        ((T *)(u32)screens)->add_label(table_5, 3, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)(u32)screens)->add_button(table_5, 3, row_2, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 0x800000);
    }
    row_2++;
    format_text((u32)text_buffer, (u32)g_00a80d88);
    ((T *)(u32)screens)->add_label(table_5, 0, row_2, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text((u32)text_buffer, (u32)g_00a80d60, (u32)empty_text);
    if ((s8)(*(s8 *)(config + 4) & 8) != 0) {
        ((T *)(u32)screens)->add_label(table_5, 1, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)(u32)screens)->add_button(table_5, 1, row_2, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 8);
    }
    format_text((u32)text_buffer, (u32)g_00a80d54);
    if ((s8)(*(s8 *)(config + 4) & 16) != 0) {
        ((T *)(u32)screens)->add_label(table_5, 2, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)(u32)screens)->add_button(table_5, 2, row_2, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 16);
    }
    row_2++;
    format_text((u32)text_buffer, (u32)g_00a80d40);
    ((T *)(u32)screens)->add_label(table_5, 0, row_2, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text((u32)text_buffer, (u32)g_00a80d18, (u32)empty_text);
    if ((s8)(*(s8 *)(config + 4) & 32) != 0) {
        ((T *)(u32)screens)->add_label(table_5, 1, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)(u32)screens)->add_button(table_5, 1, row_2, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 32);
    }
    format_text((u32)text_buffer, (u32)g_00a80cf0, (u32)empty_text);
    if ((s8)(*(s8 *)(config + 4) & 64) != 0) {
        ((T *)(u32)screens)->add_label(table_5, 2, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)(u32)screens)->add_button(table_5, 2, row_2, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 64);
    }
    row_2++;
    format_text((u32)text_buffer, (u32)g_00a80ce8);
    ((T *)(u32)screens)->add_label(table_5, 0, row_2, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text((u32)text_buffer, (u32)g_00a80ccc, (u32)empty_text);
    if ((s8)(*(s8 *)(config + 4) & 128) != 0) {
        ((T *)(u32)screens)->add_label(table_5, 1, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)(u32)screens)->add_button(table_5, 1, row_2, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 128);
    }
    format_text((u32)text_buffer, (u32)g_00a80cb0, (u32)empty_text);
    if ((*(s32 *)(config + 4) & 256) != 0) {
        ((T *)(u32)screens)->add_label(table_5, 2, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)(u32)screens)->add_button(table_5, 2, row_2, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 256);
    }
    row_2++;
    format_text((u32)text_buffer, (u32)g_00a80ca4);
    ((T *)(u32)screens)->add_label(table_5, 0, row_2, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text((u32)text_buffer, (u32)g_00a80c78, (u32)empty_text);
    if (((Bits0_1 *)(config + 4))->field != 0) {
        ((T *)(u32)screens)->add_label(table_5, 1, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else if (mode != 2 && mode != 3) {
        ((T *)(u32)screens)->add_button(table_5, 1, row_2, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 1);
    } else {
        ((T *)(u32)screens)->add_label(table_5, 1, row_2, 1, 0, 44, 2, bright_green_colour, (u32)text_buffer);
    }
    format_text((u32)text_buffer, (u32)g_00a80c48, (u32)empty_text);
    if ((s8)(*(s8 *)(config + 4) & 2) != 0) {
        ((T *)(u32)screens)->add_label(table_5, 2, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else if (mode != 2 && mode != 3) {
        ((T *)(u32)screens)->add_button(table_5, 2, row_2, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 2);
    } else {
        ((T *)(u32)screens)->add_label(table_5, 2, row_2, 1, 0, 44, 2, bright_green_colour, (u32)text_buffer);
    }
    format_text((u32)text_buffer, (u32)g_00a80c40);
    if ((s8)(*(s8 *)(config + 4) & 4) != 0) {
        ((T *)(u32)screens)->add_label(table_5, 3, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else if (mode != 2 && mode != 3) {
        ((T *)(u32)screens)->add_button(table_5, 3, row_2, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 4);
    } else {
        ((T *)(u32)screens)->add_label(table_5, 3, row_2, 1, 0, 44, 2, bright_green_colour, (u32)text_buffer);
    }
    row_2++;
    format_text((u32)text_buffer, (u32)g_00a80c30);
    ((T *)(u32)screens)->add_label(table_5, 0, row_2, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    print_to_text((u32)text_buffer, (u32)g_00a80c28);
    if ((*(s32 *)(config + 4) & 512) != 0) {
        ((T *)(u32)screens)->add_label(table_5, 1, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else if (mode != 2 && mode != 3) {
        ((T *)(u32)screens)->add_button(table_5, 1, row_2, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 512);
    } else {
        ((T *)(u32)screens)->add_label(table_5, 1, row_2, 1, 0, 44, 2, bright_green_colour, (u32)text_buffer);
    }
    print_to_text((u32)text_buffer, (u32)g_00a80c20);
    if ((*(s32 *)(config + 4) & 1024) != 0) {
        ((T *)(u32)screens)->add_label(table_5, 2, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else if (mode != 2 && mode != 3) {
        ((T *)(u32)screens)->add_button(table_5, 2, row_2, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 1024);
    } else {
        ((T *)(u32)screens)->add_label(table_5, 2, row_2, 1, 0, 44, 2, bright_green_colour, (u32)text_buffer);
    }
    print_to_text((u32)text_buffer, (u32)g_00a80c18);
    if ((*(s32 *)(config + 4) & 2048) != 0) {
        ((T *)(u32)screens)->add_label(table_5, 3, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else if (mode != 2 && mode != 3) {
        ((T *)(u32)screens)->add_button(table_5, 3, row_2, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 2048);
    } else {
        ((T *)(u32)screens)->add_label(table_5, 3, row_2, 1, 0, 44, 2, bright_green_colour, (u32)text_buffer);
    }
    table_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(170, top_2, 719, bottom, 5, (u32)row_data, row_count, (u32)(*(u8 (*)[16])(whole_frame + 28)), 1, 0, -1);
    row_2++;
    format_text((u32)text_buffer, (u32)g_00a80c0c);
    ((T *)(u32)screens)->add_label(table_4, 0, row_2, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    if (mode != 3) {
        area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 0x100030, dark_green_colour, ((T *)(u32)screens)->add_button(table_4, 2, row_2, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
    } else {
        ((T *)(u32)screens)->add_label(table_4, 2, row_2, 48, black_colour, 12, 1, light_grey_colour, 0);
        area = *&(*(s32 *)(whole_frame + 48));
    }
    format_text((u32)text_buffer, (u32)g_00a80c04);
    if (mode != 3) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 44, 0x1000, area);
    }
    if ((*(s32 *)(config + 4) & 0x1000) != 0) {
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 64)), (s8 *)text_buffer);
    }
    format_text((u32)text_buffer, (u32)g_00a80bf8);
    if (mode != 3) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 45, 7, area);
    }
    if ((*(s32 *)(config + 4) & 0x2000) != 0 && *(s16 *)(config + 13) == 7) {
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 64)), (s8 *)text_buffer);
    }
    format_text((u32)text_buffer, (u32)g_00a80be8);
    if (mode != 3) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 45, 14, area);
    }
    if ((*(s32 *)(config + 4) & 0x2000) != 0 && *(s16 *)(config + 13) == 14) {
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 64)), (s8 *)text_buffer);
    }
    format_text((u32)text_buffer, (u32)g_00a80bdc);
    if (mode != 3) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 45, 30, area);
    }
    if ((*(s32 *)(config + 4) & 0x2000) != 0 && *(s16 *)(config + 13) == 30) {
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 64)), (s8 *)text_buffer);
    }
    format_text((u32)text_buffer, (u32)g_00a80bc8);
    if (mode != 3) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 45, 90, area);
    }
    if ((*(s32 *)(config + 4) & 0x2000) != 0 && *(s16 *)(config + 13) == 90) {
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 64)), (s8 *)text_buffer);
    }
    format_text((u32)text_buffer, (u32)g_00a80bb4);
    if (mode != 3) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 45, 180, area);
    }
    if ((*(s32 *)(config + 4) & 0x2000) != 0 && *(s16 *)(config + 13) == 180) {
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 64)), (s8 *)text_buffer);
    }
    format_text((u32)text_buffer, (u32)g_00a80ba8);
    if (mode != 3) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 45, 360, area);
    }
    if ((*(s32 *)(config + 4) & 0x2000) != 0 && *(s16 *)(config + 13) == 360) {
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 64)), (s8 *)text_buffer);
    }
    print_to_text((u32)text_buffer, (u32)text_format, (u32)(*(u8 (*)[200])(whole_frame + 64)));
    ((T *)(u32)screens)->add_label(table_4, 1, row_2, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
    table_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(170, top_2, 719, bottom, 5, (u32)(*(u8 (*)[5])(whole_frame + 0)), row_count, (u32)(*(u8 (*)[16])(whole_frame + 28)), 1, 0, -1);
    row_2++;
    format_text((u32)text_buffer, (u32)g_00a80b94);
    ((T *)(u32)screens)->add_label(table_3, 0, row_2, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text((u32)text_buffer, (u32)g_0098e8d0);
    if ((*(s32 *)(config + 4) & 0x4000) != 0) {
        ((T *)(u32)screens)->add_label(table_3, 1, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)(u32)screens)->add_button(table_3, 1, row_2, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 0x4000);
    }
    format_text((u32)text_buffer, (u32)g_0098e8cc);
    if ((*(s32 *)(config + 4) & 0x8000) != 0) {
        ((T *)(u32)screens)->add_label(table_3, 2, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)(u32)screens)->add_button(table_3, 2, row_2, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 0x8000);
    }
    table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(170, top_2, 719, bottom, 5, (u32)(*(u8 (*)[5])(whole_frame + 0)), row_count, (u32)(*(u8 (*)[16])(whole_frame + 28)), 1, 0, -1);
    row_2++;
    format_text((u32)text_buffer, (u32)g_00a80b84);
    ((T *)(u32)screens)->add_label(table_2, 0, row_2, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text((u32)text_buffer, (u32)g_0098e8d0);
    value = *(s32 *)(config + 4);
    if ((value & 0x20000000) == 0 && (value & 0x40000000) != 0) {
        ((T *)(u32)screens)->add_button(table_2, 1, row_2, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 0x20000000);
    } else {
        ((T *)(u32)screens)->add_label(table_2, 1, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    }
    format_text((u32)text_buffer, (u32)g_0098e8cc);
    if ((*(s32 *)(config + 4) & 0x40000000) != 0) {
        ((T *)(u32)screens)->add_label(table_2, 2, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)(u32)screens)->add_button(table_2, 2, row_2, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 0x40000000);
    }
    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(170, top_2, 719, bottom, 5, (u32)(*(u8 (*)[5])(whole_frame + 0)), row_count, (u32)(*(u8 (*)[16])(whole_frame + 28)), 1, 0, -1);
    row_2++;
    format_text((u32)text_buffer, (u32)g_00a80b74);
    ((T *)(u32)screens)->add_label(table, 0, row_2, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text((u32)text_buffer, (u32)g_00a80b50, (u32)empty_text);
    if ((*(s32 *)(config + 4) & 0x10000) != 0) {
        ((T *)(u32)screens)->add_label(table, 1, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)(u32)screens)->add_button(table, 1, row_2, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 0x10000);
    }
    format_text((u32)text_buffer, (u32)g_00a80b2c, (u32)empty_text);
    if ((*(s32 *)(config + 4) & 0x20000) != 0) {
        ((T *)(u32)screens)->add_label(table, 2, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)(u32)screens)->add_button(table, 2, row_2, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 0x20000);
    }
    row_2++;
    format_text((u32)text_buffer, (u32)g_00a80b18);
    ((T *)(u32)screens)->add_label(table, 0, row_2, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text((u32)text_buffer, (u32)g_00a80aec, (u32)empty_text);
    if ((*(s32 *)(config + 4) & 0x40000) != 0) {
        ((T *)(u32)screens)->add_label(table, 1, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)(u32)screens)->add_button(table, 1, row_2, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 0x40000);
    }
    format_text((u32)text_buffer, (u32)g_00a80ac4, (u32)empty_text);
    if ((*(s32 *)(config + 4) & 0x80000) != 0) {
        ((T *)(u32)screens)->add_label(table, 2, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)(u32)screens)->add_button(table, 2, row_2, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 0x80000);
    }
    format_text((u32)text_buffer, (u32)g_00a80a9c, (u32)empty_text);
    if ((*(s32 *)(config + 4) & 0x100000) != 0) {
        ((T *)(u32)screens)->add_label(table, 3, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)(u32)screens)->add_button(table, 3, row_2, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 0x100000);
    }
    row = row_2 + 1;
    format_text((u32)text_buffer, (u32)g_00a80a90);
    ((T *)(u32)screens)->add_label(table, 0, row, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text((u32)text_buffer, (u32)g_00a80a88);
    if ((*(s32 *)(config + 4) & 0x1000000) != 0) {
        ((T *)(u32)screens)->add_label(table, 1, row, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)(u32)screens)->add_button(table, 1, row, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 0x1000000);
    }
    format_text((u32)text_buffer, (u32)g_00a80a80);
    if ((*(s32 *)(config + 4) & 0x2000000) != 0) {
        ((T *)(u32)screens)->add_label(table, 2, row, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)(u32)screens)->add_button(table, 2, row, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 0x2000000);
    }
    format_text((u32)text_buffer, (u32)g_00a80a78);
    if ((*(s32 *)(config + 4) & 0x4000000) != 0) {
        return ((T *)(u32)screens)->add_label(table, 3, row, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    }
    return ((T *)(u32)screens)->add_button(table, 3, row, 1, 0, 12, 2, bright_green_colour, (u32)text_buffer, 44, 0x4000000);
}

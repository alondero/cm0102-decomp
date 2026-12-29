#include "game.h"
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32);  // fn_00803fd0
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s16, s32, s32, s16, s32);  // fn_00804100
};

void draw_tournament_setup()
{
    s16 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 local_c;
    s32 value_5;
    s32 value_6;
    char *is_new;
    // guard 0xadab40
    static s16 g_00ad9db6 = make_pixel_colour(0, 192, 0, 0);
    *(s8 *)&value = 3;
    *(s8 *)((u8 *)&value + 1) = 1;
    *(s8 *)&value_2 = 3;
    *(s8 *)((u8 *)&value_2 + 1) = 6;
    *(s8 *)((u8 *)&value_2 + 2) = 0;
    *(s8 *)((u8 *)&value_2 + 3) = 0;
    *(s8 *)&value_3 = 3;
    *(s8 *)((u8 *)&value_3 + 1) = 2;
    *(s8 *)((u8 *)&value_3 + 2) = 2;
    *(s8 *)((u8 *)&value_3 + 3) = 2;
    is_new = (char *)screens.get_page_value(1);
    s32 setup = screens.get_page_value(2);
    s8 type = *(s8 *)(setup + 200);
    if (type == 1 && *(s16 *)(setup + 205) == 0) {
        *(s16 *)(setup + 205) = 1;
    }
    if (*(s8 *)(setup + 200) == 1 && *(s16 *)(setup + 207) == 3) {
        *(s16 *)(setup + 207) = 4;
    }
    set_background(0);
    if (is_new == 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text((s32)is_new, (s32)is_new, 799, 599, 1, (s32)is_new, 1, (s32)is_new, 2, (s32)is_new, -1);
    }
    s32 back = make_pixel_colour(0, 56, 0, 0);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(170, 137, 719, 461, 1, 0, 1, 0, 48, back, -1);
    format_text(text_buffer, g_00990f80);
    ((T *)&screens)->draw_label(180, 147, 709, 192, 48, black_colour, 12, 4, light_grey_colour, (u32)text_buffer, 1);
    s32 result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(180, 421, 709, 451, 2, (u32)&value, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098a1a0);
    ((T *)&screens)->add_button(result, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
    format_text(text_buffer, g_00990f7c);
    ((T *)&screens)->add_button(result, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
    draw_pitch(190, 212, 699, 401, (u32)&value_6, (u32)&value_5, (u32)&local_c, (u32)&value_4, 1, result, 0x40800000);
    s32 result_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(195, 217, 694, 396, 4, (u32)&value_2, 7, 0, 1, 0, -1);
    format_text(text_buffer, g_0098ee04);
    ((T *)&screens)->add_label(result_2, 0, 0, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x80018, 0, 0, 0, 0, 1, 0, 1, 0, 0, 1, 2, g_00ad9db6, setup, 15, 0, 0, result_2);
    s32 table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(195, 217, 694, 396, 4, (u32)&value_3, 7, 0, 1, 0, -1);
    format_text(text_buffer, g_00990f54, empty_text);
    ((T *)&screens)->add_label(table, 0, 1, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_00990f4c);
    if (*(s8 *)(setup + 200) == 2) {
        ((T *)&screens)->add_label(table, 1, 1, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 1, 1, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 3, 2);
    }
    format_text(text_buffer, g_00990f48);
    if (*(s8 *)(setup + 200) == 1) {
        ((T *)&screens)->add_label(table, 2, 1, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 2, 1, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 3, 1);
    }
    format_text(text_buffer, g_00990f38);
    ((T *)&screens)->add_label(table, 0, 2, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_00990f10, empty_text);
    if (*(s8 *)(setup + 200) == 1) {
        ((T *)&screens)->add_label(table, 1, 2, 1, 0, 44, 2, g_00ad9db6, (u32)text_buffer);
    } else {
        if (*(s8 *)(setup + 201) == 3) {
            ((T *)&screens)->add_label(table, 1, 2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
        } else {
            ((T *)&screens)->add_button(table, 1, 2, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 4, 3);
        }
    }
    format_text(text_buffer, g_00990ee8, empty_text);
    if (*(s8 *)(setup + 200) == 1) {
        ((T *)&screens)->add_label(table, 2, 2, 1, 0, 44, 2, g_00ad9db6, (u32)text_buffer);
    } else {
        if (*(s8 *)(setup + 201) == 2) {
            ((T *)&screens)->add_label(table, 2, 2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
        } else {
            ((T *)&screens)->add_button(table, 2, 2, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 4, 2);
        }
    }
    format_text(text_buffer, g_00990edc);
    ((T *)&screens)->add_label(table, 0, 3, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_00990ed0);
    if (*(s8 *)(setup + 200) == 1) {
        ((T *)&screens)->add_label(table, 1, 3, 1, 0, 44, 2, g_00ad9db6, (u32)text_buffer);
    } else {
        if (*(s8 *)(setup + 202) == 1) {
            ((T *)&screens)->add_label(table, 1, 3, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
        } else {
            ((T *)&screens)->add_button(table, 1, 3, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 5, 1);
        }
    }
    format_text(text_buffer, g_00990ec4);
    if (*(s8 *)(setup + 200) == 1) {
        ((T *)&screens)->add_label(table, 2, 3, 1, 0, 44, 2, g_00ad9db6, (u32)text_buffer);
    } else {
        if (*(s8 *)(setup + 202) == 2) {
            ((T *)&screens)->add_label(table, 2, 3, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
        } else {
            ((T *)&screens)->add_button(table, 2, 3, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 5, 2);
        }
    }
    format_text(text_buffer, g_00990eb8);
    if (*(s8 *)(setup + 200) == 1) {
        ((T *)&screens)->add_label(table, 3, 3, 1, 0, 44, 2, g_00ad9db6, (u32)text_buffer);
    } else {
        if (*(s8 *)(setup + 202) == 3) {
            ((T *)&screens)->add_label(table, 3, 3, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
        } else {
            ((T *)&screens)->add_button(table, 3, 3, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 5, 3);
        }
    }
    format_text(text_buffer, g_00990eac);
    ((T *)&screens)->add_label(table, 0, 4, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_00990e88, empty_text);
    if (*(s16 *)(setup + 203) == 0) {
        ((T *)&screens)->add_label(table, 1, 4, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 1, 4, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 6, 0);
    }
    format_text(text_buffer, g_00990e80);
    if (*(s16 *)(setup + 203) == 2) {
        ((T *)&screens)->add_label(table, 2, 4, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 2, 4, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 6, 2);
    }
    format_text(text_buffer, g_00990e74);
    if (*(s16 *)(setup + 203) == 128) {
        ((T *)&screens)->add_label(table, 3, 4, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 3, 4, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 6, 128);
    }
    format_text(text_buffer, g_00990e68);
    ((T *)&screens)->add_label(table, 0, 5, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_00990e48, empty_text);
    if (*(s8 *)(setup + 200) == 1) {
        ((T *)&screens)->add_label(table, 1, 5, 1, 0, 44, 2, g_00ad9db6, (u32)text_buffer);
    } else {
        if (*(s16 *)(setup + 205) == 0) {
            ((T *)&screens)->add_label(table, 1, 5, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
        } else {
            ((T *)&screens)->add_button(table, 1, 5, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 7, 0);
        }
    }
    format_text(text_buffer, g_00990e40);
    if (*(s16 *)(setup + 205) == 1) {
        ((T *)&screens)->add_label(table, 2, 5, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 2, 5, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 7, 1);
    }
    format_text(text_buffer, g_00990e38);
    ((T *)&screens)->add_label(table, 0, 6, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_00990e10, empty_text);
    if (*(s16 *)(setup + 207) == 4) {
        ((T *)&screens)->add_label(table, 1, 6, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 1, 6, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 8, 4);
    }
    format_text(text_buffer, g_00990de8, empty_text);
    if (*(s8 *)(setup + 200) == 1) {
        ((T *)&screens)->add_label(table, 2, 6, 1, 0, 44, 2, g_00ad9db6, (u32)text_buffer);
        return;
    }
    if (*(s16 *)(setup + 207) == 3) {
        ((T *)&screens)->add_label(table, 2, 6, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
        return;
    }
    ((T *)&screens)->add_button(table, 2, 6, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 8, 3);
}

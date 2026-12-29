#include "game.h"
#pragma optimize("p", on)

u32 draw_pitch(s32 left, s32 top, s32 right, s32 bottom, s32 out_left, s32 out_top, s32 out_right, s32 out_bottom, s32 draw_background, s16 surface, float scale)
{
    s16 line_colour;
    s8 value = g_00de1e20;
    if ((s8)(value & 1) == 0) {
        g_00de1e20 = value | 1;
        pitch_fill_colour = make_pixel_colour(0, 64, 0, 0);
    }
    s8 value_2 = g_00de1e20;
    if ((s8)(value_2 & 2) == 0) {
        g_00de1e20 = value_2 | 2;
        pitch_stripe_colour = make_pixel_colour(0, 56, 0, 0);
    }
    if (surface == -1) {
        line_colour = make_pixel_colour(0, -128, 0, 0);
    } else {
        line_colour = make_pixel_colour(0, 80, 0, 0);
    }
    if (draw_background != 0) {
        if (surface == -1) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, left, top, right, bottom, 0, 0, 48, pitch_fill_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, left, top, right, bottom, 0, 0, 112, pitch_fill_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        }
        s32 height = bottom - top;
        s32 bottom_2 = right - 1;
        s32 top_2 = left + 1;
        s32 value_3 = height * 2 / 7;
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_2, height / 7 + top, bottom_2, value_3 + top, 0, 0, 16, pitch_stripe_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        s32 style = height * 4 / 7 + top;
        s32 right_2 = height * 3 / 7 + top;
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_2, right_2, bottom_2, style, 0, 0, 16, pitch_stripe_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_2, height * 5 / 7 + top, bottom_2, height * 6 / 7 + top, 0, 0, 16, pitch_stripe_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        double margin = (double)scale + scale;
        *(s32 *)out_left = (s32)((double)left + margin);
        *(s32 *)out_top = (s32)((double)top + margin);
        *(s32 *)out_right = (s32)((double)right - margin);
        s32 style_2 = (s32)((double)bottom - margin);
        *(s32 *)out_bottom = style_2;
        s32 centre_x = (*(s32 *)out_right - *(s32 *)out_left + 1) / 2 + *(s32 *)out_left;
        s32 right_3 = *(s32 *)out_top;
        s32 centre_y = (style_2 - right_3 + 1) / 2 + right_3;
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, *(s32 *)out_left, right_3, *(s32 *)out_right, style_2, 0, 0, 544, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, centre_x, *(s32 *)out_top, centre_x, *(s32 *)out_bottom, 0, 0, 1024, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        double number = scale * 10.0;
        double number_2 = (double)centre_y;
        s32 style_3 = (s32)(number_2 + number);
        s32 right_4 = (s32)(number_2 - number);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (s32)((double)centre_x - number), right_4, (s32)((double)centre_x + number), style_3, 0, 0, 0x10020, line_colour, 0, 0, 0, line_colour, 0, 0, 0, 0, surface);
        double number_3 = scale * 22.0;
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (s32)((double)*(s32 *)out_left + margin), right_4, (s32)((double)*(s32 *)out_left + number_3), style_3, 0, 0, 0x10020, line_colour, 0, 0, 0, line_colour, 0, 0, 0, 0, surface);
        double number_4 = scale * 18.0;
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (s32)((double)*(s32 *)out_left + margin), right_4, (s32)((number_4 + (double)*(s32 *)out_left) - 1.0), style_3, 0, 0, 16, pitch_fill_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (s32)((double)*(s32 *)out_left + margin), right_2, (s32)((number_4 + (double)*(s32 *)out_left) - 1.0), style, 0, 0, 16, pitch_stripe_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        double number_5 = scale * 12.0;
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (s32)((double)*(s32 *)out_left + number_5), centre_y, (s32)((double)*(s32 *)out_left + number_5), centre_y, 0, 0, 1024, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        double number_6 = scale * 6.0;
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, *(s32 *)out_left, right_4, (s32)((double)*(s32 *)out_left + number_6), style_3, 0, 0, 544, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        s32 style_4 = (s32)(number_3 + number_2);
        s32 right_5 = (s32)(number_2 - number_3);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, *(s32 *)out_left, right_5, (s32)((double)*(s32 *)out_left + number_4), style_4, 0, 0, 544, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (s32)((double)*(s32 *)out_right - number_3), right_4, (s32)((double)*(s32 *)out_right - margin), style_3, 0, 0, 0x10020, line_colour, 0, 0, 0, line_colour, 0, 0, 0, 0, surface);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (s32)(((double)*(s32 *)out_right - number_4) + 1.0), right_4, (s32)((double)*(s32 *)out_right - margin), style_3, 0, 0, 16, pitch_fill_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (s32)(((double)*(s32 *)out_right - number_4) + 1.0), right_2, (s32)((double)*(s32 *)out_right - margin), style, 0, 0, 16, pitch_stripe_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (s32)((double)*(s32 *)out_right - number_5), centre_y, (s32)((double)*(s32 *)out_right - number_5), centre_y, 0, 0, 1024, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (s32)((double)*(s32 *)out_right - number_6), right_4, *(s32 *)out_right, style_3, 0, 0, 544, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (s32)((double)*(s32 *)out_right - number_4), right_5, *(s32 *)out_right, style_4, 0, 0, 544, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        return 1;
    }
    if (surface == -1) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, left, top, right, bottom, 0, 0, 48, pitch_fill_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, left, top, right, bottom, 0, 0, 112, pitch_fill_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    }
    s32 style_5 = bottom - 1;
    s32 value_4 = right - left;
    s32 right_6 = top + 1;
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, value_4 / 7 + left, right_6, value_4 * 2 / 7 + left, style_5, 0, 0, 16, pitch_stripe_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    s32 bottom_3 = value_4 * 4 / 7 + left;
    s32 top_3 = value_4 * 3 / 7 + left;
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_3, right_6, bottom_3, style_5, 0, 0, 16, pitch_stripe_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, value_4 * 5 / 7 + left, right_6, value_4 * 6 / 7 + left, style_5, 0, 0, 16, pitch_stripe_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    double number_7 = (double)scale + scale;
    *(s32 *)out_left = (s32)((double)left + number_7);
    *(s32 *)out_top = (s32)((double)top + number_7);
    *(s32 *)out_right = (s32)((double)right - number_7);
    s32 style_6 = (s32)((double)bottom - number_7);
    *(s32 *)out_bottom = style_6;
    s32 top_4 = *(s32 *)out_left;
    s32 bottom_4 = *(s32 *)out_right;
    s32 top_5 = (bottom_4 - top_4 + 1) / 2 + top_4;
    s32 right_7 = *(s32 *)out_top;
    s32 right_8 = (style_6 - *(s32 *)out_top + 1) / 2 + right_7;
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_4, right_7, bottom_4, style_6, 0, 0, 544, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, *(s32 *)out_left, right_8, *(s32 *)out_right, right_8, 0, 0, 1024, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    double number_8 = scale * 10.0;
    double number_9 = (double)top_5;
    s32 bottom_5 = (s32)(number_9 + number_8);
    s32 top_6 = (s32)(number_9 - number_8);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_6, (s32)((double)right_8 - number_8), bottom_5, (s32)((double)right_8 + number_8), 0, 0, 0x10020, line_colour, 0, 0, 0, line_colour, 0, 0, 0, 0, surface);
    double number_10 = scale * 22.0;
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_6, (s32)((double)*(s32 *)out_top + number_7), bottom_5, (s32)((double)*(s32 *)out_top + number_10), 0, 0, 0x10020, line_colour, 0, 0, 0, line_colour, 0, 0, 0, 0, surface);
    double number_11 = scale * 18.0;
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_6, (s32)((double)*(s32 *)out_top + number_7), bottom_5, (s32)(((double)*(s32 *)out_top + number_11) - 1.0), 0, 0, 16, pitch_fill_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_3, (s32)((double)*(s32 *)out_top + number_7), bottom_3, (s32)(((double)*(s32 *)out_top + number_11) - 1.0), 0, 0, 16, pitch_stripe_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    double number_12 = scale * 12.0;
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_5, (s32)((double)*(s32 *)out_top + number_12), top_5, (s32)((double)*(s32 *)out_top + number_12), 0, 0, 1024, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    double number_13 = scale * 6.0;
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_6, *(s32 *)out_top, bottom_5, (s32)((double)*(s32 *)out_top + number_13), 0, 0, 544, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    s32 bottom_6 = (s32)(number_10 + number_9);
    s32 top_7 = (s32)(number_9 - number_10);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_7, *(s32 *)out_top, bottom_6, (s32)((double)*(s32 *)out_top + number_11), 0, 0, 544, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_6, (s32)((double)*(s32 *)out_bottom - number_10), bottom_5, (s32)((double)*(s32 *)out_bottom - number_7), 0, 0, 0x10020, line_colour, 0, 0, 0, line_colour, 0, 0, 0, 0, surface);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_6, (s32)(((double)*(s32 *)out_bottom - number_11) + 1.0), bottom_5, (s32)((double)*(s32 *)out_bottom - number_7), 0, 0, 16, pitch_fill_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_3, (s32)(((double)*(s32 *)out_bottom - number_11) + 1.0), bottom_3, (s32)((double)*(s32 *)out_bottom - number_7), 0, 0, 16, pitch_stripe_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_5, (s32)((double)*(s32 *)out_bottom - number_12), top_5, (s32)((double)*(s32 *)out_bottom - number_12), 0, 0, 1024, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_6, (s32)((double)*(s32 *)out_bottom - number_13), bottom_5, *(s32 *)out_bottom, 0, 0, 544, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_7, (s32)((double)*(s32 *)out_bottom - number_11), bottom_6, *(s32 *)out_bottom, 0, 0, 544, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    return 1;
}

#include "game.h"
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
#pragma pack(1)
namespace here {
    void fn_0053b640(s32, s32, s32, s32);
    s32 fn_005e5cd0(s32);
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
}

void draw_action_zones(s32 top, s32 bottom)
{
    struct Frame {
        char out_bottom[8];
        s32 right;
        char text_c[8];
        char out_top[12];
        s32 colour;
        s32 text_colour;
        s32 colour_2;
        s32 text_colour_2;
        char text[200];
    } frame;
    s8 value = g_00b6b7b4;
    if ((s8)(value & 1) == 0) {
        g_00b6b7b4 = value | 1;
        g_00b6b7a4 = yellow_colour;
    }
    s32 match_day_2 = screens.get_page_value(0);
    s8 period = screens.get_page_value(10);
    if (match_day_2 != 0) {
        *(s32 *)&frame.text_c[4] = *(s32 *)(match_day_2 + 95);
    } else {
        s32 page_value = screens.get_page_value(32);
        s8 value_2 = *(s8 *)(page_value + 76);
        *(s32 *)&frame.text_c[4] = page_value;
        if (value_2 != 0) {
            frame.text_c[4] = (*(s32 *)bottom - *(s32 *)top - 16) / here::fn_005e5cd0(3);
            format_text(text_buffer, g_00a16880);
            here::fn_005ed070(110, *(s32 *)top, 780, *(s32 *)bottom, 2, 0, (u8)*(s32 *)&frame.text_c[4], 3, light_grey_colour, (u32)text_buffer, 0);
            return;
        }
    }
    format_text(text_buffer, g_00988004);
    s16 view_menu = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(110, *(s32 *)top, 235, *(s32 *)top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    format_text(text_buffer, g_00a16738);
    s16 yellow_colour_2 = yellow_colour;
    s16 dark_green_colour_2 = dark_green_colour;
    *(s16 *)&frame.out_top[8] = black_colour;
    *(s16 *)&frame.out_top[4] = yellow_colour_2;
    *(s16 *)&frame.out_bottom[4] = dark_green_colour_2;
    s16 period_box = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 144, *(s32 *)&frame.out_bottom[4], *(s32 *)&frame.out_top[4], 33, 1, *(s32 *)&frame.out_top[8], text_buffer, 0, 0, 4, view_menu);
    screens.set_page_value(35, period_box, 0);
    if (period == 4) {
        strcpy(frame.text, text_buffer);
    }
    format_text(text_buffer, g_00a167ec);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 144, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, view_menu);
    if (period == 0) {
        strcpy(frame.text, text_buffer);
    }
    format_text(text_buffer, g_00a167e0);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 144, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 1, view_menu);
    if (period == 1) {
        strcpy(frame.text, text_buffer);
    }
    format_text(text_buffer, g_00a168a8);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 144, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 2, view_menu);
    if (period == 2) {
        strcpy(frame.text, text_buffer);
    }
    format_text(text_buffer, g_0098800c);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 144, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 3, view_menu);
    if (period == 3) {
        strcpy(frame.text, text_buffer);
    }
    s32 top_2 = *(s32 *)top += 25;
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top_2, 780, *(s32 *)bottom, 1, 0, 1, 0, 2, 0, -1);
    draw_pitch(185, *(s32 *)top + 10, 705, *(s32 *)bottom - 55, (u32)frame.text_c, (u32)frame.out_top, (u32)&frame.right, (u32)frame.out_bottom, 1, -1, 0x40800000);
    s32 value_3 = *(s32 *)frame.text_c;
    s32 value_4 = (frame.right - value_3) / 3;
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, value_4 + value_3, *(s32 *)frame.out_top, value_4 + value_3, *(s32 *)frame.out_bottom, 0, 0, 0x2400, g_00b6b7a4, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    s32 value_5 = *(s32 *)frame.text_c;
    s32 value_6 = (frame.right * 2 - value_5 * 2) / 3;
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, value_6 + value_5, *(s32 *)frame.out_top, value_6 + value_5, *(s32 *)frame.out_bottom, 0, 0, 0x2400, g_00b6b7a4, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    screens.draw_label((frame.right - *(s32 *)frame.text_c) / 3 + *(s32 *)frame.text_c + 10, *(s32 *)frame.out_top + 5, (frame.right * 2 - *(s32 *)frame.text_c * 2) / 3 + *(s32 *)frame.text_c - 10, *(s32 *)frame.out_top + 25, 2, 0, 12, 2, light_grey_colour, frame.text, 1);
    s16 result = screens.draw_label(*(s32 *)frame.text_c, *(s32 *)frame.out_top, (frame.right - *(s32 *)frame.text_c) / 3 + *(s32 *)frame.text_c, *(s32 *)frame.out_bottom, 1, 0, 12, 4, yellow_colour, 0, 1);
    screens.set_page_value(11, result, 0);
    screens.draw_label((frame.right - *(s32 *)frame.text_c) / 3 + *(s32 *)frame.text_c, *(s32 *)frame.out_top, (frame.right * 2 - *(s32 *)frame.text_c * 2) / 3 + *(s32 *)frame.text_c, *(s32 *)frame.out_bottom, 1, 0, 12, 4, yellow_colour, 0, 1);
    screens.draw_label((frame.right * 2 - *(s32 *)frame.text_c * 2) / 3 + *(s32 *)frame.text_c, *(s32 *)frame.out_top, frame.right, *(s32 *)frame.out_bottom, 1, 0, 12, 4, yellow_colour, 0, 1);
    screens.draw_label((frame.right * 2 - *(s32 *)frame.text_c * 2) / 3 + *(s32 *)frame.text_c + 10, *(s32 *)frame.out_top + 5, frame.right - 10, *(s32 *)frame.out_top + 25, 1, 0, 12, 1, yellow_colour, 0, 1);
    s32 value_7 = *(s32 *)&frame.text_c[4];
    here::fn_0053b640((s32)&clubs[*(s32 *)value_7], *(s8 *)(value_7 + 338), (u32)&frame.text_colour_2, (u32)&frame.colour);
    here::fn_0053b640((s32)&clubs[*(s32 *)(value_7 + 4)], *(s8 *)(value_7 + 1911), (u32)&frame.text_colour, (u32)&frame.colour_2);
    screens.draw_label(*(s32 *)frame.text_c + 5, *(s32 *)frame.out_bottom - 25, (frame.right - *(s32 *)frame.text_c) / 3 + *(s32 *)frame.text_c - 5, *(s32 *)frame.out_bottom - 5, 48, grey_colour, 12, 1, light_grey_colour, 0, 1);
    s32 left = *(s32 *)frame.text_c;
    s32 bottom_2 = *(s32 *)frame.out_bottom - 10;
    s16 light_grey_colour_2 = light_grey_colour;
    s32 right_2 = (frame.right - left) / 3 + left - 10;
    left += 10;
    s32 top_3 = *(s32 *)frame.out_bottom - 20;
    s16 grey_colour_2 = grey_colour;
    *(s32 *)&frame.out_bottom[4] = top_3;
    screens.draw_label(left, top_3, right_2, bottom_2, 96, grey_colour_2, 12, 1, light_grey_colour_2, 0, 1);
    s32 bottom_3 = bottom_2 - 2;
    s32 value_8 = right_2 - left;
    *(s32 *)&frame.out_top[8] = bottom_3;
    s32 value_9 = value_8 * 50 - 200;
    *(s32 *)&frame.out_top[4] = *(s32 *)&frame.out_bottom[4] + 2;
    s32 right_3 = value_9 / 100 + left + 2;
    *(s32 *)&frame.text_c[4] = right_3;
    screens.draw_label(left + 2, *(s32 *)&frame.out_top[4], right_3, bottom_3, 16, frame.colour, 12, 1, frame.text_colour_2, 0, 1);
    s32 top_4 = *(s32 *)&frame.out_bottom[4] + 2;
    screens.draw_label(*(s32 *)&frame.text_c[4], top_4, right_2 - 2, *(s32 *)&frame.out_top[8], 16, frame.colour_2, 12, 1, frame.text_colour, 0, 1);
    s32 value_10 = value_8 / 2;
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, left + value_10, top_4, left + value_10, *(s32 *)&frame.out_bottom[4] + 4, 0, 0, 1024, black_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    screens.draw_label((frame.right - *(s32 *)frame.text_c) / 3 + *(s32 *)frame.text_c + 5, *(s32 *)frame.out_bottom - 25, (frame.right * 2 - *(s32 *)frame.text_c * 2) / 3 + *(s32 *)frame.text_c - 5, *(s32 *)frame.out_bottom - 5, 48, grey_colour, 12, 1, light_grey_colour, 0, 1);
    s32 value_11 = *(s32 *)frame.text_c;
    s32 value_12 = frame.right - value_11;
    s32 bottom_4 = *(s32 *)frame.out_bottom - 10;
    s32 right_4 = value_12 * 2 / 3 + value_11 - 10;
    *(s32 *)&frame.out_bottom[4] = *(s32 *)frame.out_bottom - 20;
    s32 left_2 = value_12 / 3 + value_11 + 10;
    screens.draw_label(left_2, *(s32 *)&frame.out_bottom[4], right_4, bottom_4, 96, grey_colour, 12, 1, light_grey_colour, 0, 1);
    s32 bottom_5 = bottom_4 - 2;
    s32 value_13 = right_4 - left_2;
    s32 value_14 = value_13 * 3 - 12;
    *(s32 *)&frame.out_top[8] = bottom_5;
    s32 value_15 = value_13 * 2 + value_14 * 16 - 8;
    *(s32 *)&frame.out_top[4] = *(s32 *)&frame.out_bottom[4] + 2;
    s32 right_5 = value_15 / 100 + left_2 + 2;
    *(s32 *)&frame.text_c[4] = right_5;
    screens.draw_label(left_2 + 2, *(s32 *)&frame.out_top[4], right_5, bottom_5, 16, frame.colour, 12, 1, frame.text_colour_2, 0, 1);
    s32 top_5 = *(s32 *)&frame.out_bottom[4] + 2;
    screens.draw_label(*(s32 *)&frame.text_c[4], top_5, right_4 - 2, *(s32 *)&frame.out_top[8], 16, frame.colour_2, 12, 1, frame.text_colour, 0, 1);
    s32 value_16 = value_13 / 2;
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, left_2 + value_16, top_5, left_2 + value_16, *(s32 *)&frame.out_bottom[4] + 4, 0, 0, 1024, black_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    screens.draw_label((frame.right * 2 - *(s32 *)frame.text_c * 2) / 3 + *(s32 *)frame.text_c + 5, *(s32 *)frame.out_bottom - 25, frame.right - 5, *(s32 *)frame.out_bottom - 5, 48, grey_colour, 12, 1, light_grey_colour, 0, 1);
    s32 value_17 = frame.right;
    s32 value_18 = *(s32 *)frame.text_c;
    s32 value_19 = *(s32 *)frame.out_bottom;
    s32 right_6 = value_17 - 10;
    s32 value_20 = value_17 * 2 - value_18 * 2;
    s32 bottom_6 = value_19 - 10;
    s32 top_6 = value_19 - 20;
    *(s32 *)&frame.out_bottom[4] = top_6;
    s32 left_3 = value_20 / 3 + value_18 + 10;
    screens.draw_label(left_3, top_6, right_6, bottom_6, 96, grey_colour, 12, 1, light_grey_colour, 0, 1);
    s32 bottom_7 = bottom_6 - 2;
    s32 value_21 = right_6 - left_3;
    s32 value_22 = value_21 * 3 - 12;
    *(s32 *)&frame.out_top[8] = bottom_7;
    s32 value_23 = value_21 * 2 + value_22 * 16 - 8;
    *(s32 *)&frame.out_top[4] = *(s32 *)&frame.out_bottom[4] + 2;
    s32 right_7 = value_23 / 100 + left_3 + 2;
    *(s32 *)&frame.text_c[4] = right_7;
    screens.draw_label(left_3 + 2, *(s32 *)&frame.out_top[4], right_7, bottom_7, 16, frame.colour, 12, 1, frame.text_colour_2, 0, 1);
    s32 top_7 = *(s32 *)&frame.out_bottom[4] + 2;
    screens.draw_label(*(s32 *)&frame.text_c[4], top_7, right_6 - 2, *(s32 *)&frame.out_top[8], 16, frame.colour_2, 12, 1, frame.text_colour, 0, 1);
    s32 value_24 = value_21 / 2;
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, left_3 + value_24, top_7, left_3 + value_24, *(s32 *)&frame.out_bottom[4] + 4, 0, 0, 1024, black_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    screens.draw_label(185, *(s32 *)bottom - 45, 705, *(s32 *)bottom - 10, 48, grey_colour, 12, 1, light_grey_colour, 0, 1);
    s32 top_8 = *(s32 *)bottom;
    s32 bottom_8 = top_8 - 18;
    top_8 -= 37;
    screens.draw_label(210, top_8, 680, bottom_8, 96, grey_colour, 12, 1, light_grey_colour, 0, 1);
    s32 bottom_9 = bottom_8 - 2;
    s32 top_9 = top_8 + 2;
    screens.draw_label(212, top_9, 445, bottom_9, 16, frame.colour, 12, 1, frame.text_colour_2, 0, 1);
    screens.draw_label(445, top_9, 678, bottom_9, 16, frame.colour_2, 12, 1, frame.text_colour, 0, 1);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 445, top_9, 445, top_8 + 5, 0, 0, 1024, black_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    screens.set_page_value(22, *(s32 *)frame.text_c, 0);
    screens.set_page_value(23, *(s32 *)frame.out_top, 0);
    screens.set_page_value(24, frame.right, 0);
    screens.set_page_value(25, *(s32 *)frame.out_bottom, 0);
    screens.set_page_value(12, *(s32 *)bottom, 0);
    update_action_zones();
}

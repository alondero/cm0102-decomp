#include "game.h"
extern "C" s32 abs(s32);

void Plot::draw_plot_axes(s32 left, s32 top, s32 right, s32 bottom, s32 is_bar_chart, char *x_label, char *y_label)
{
    s32 value;
    s32 value_2;
    s32 min_y;
    s32 y_value;
    s32 max_y;
    s32 y_step;
    s32 value_3;
    s32 bottom_2;
    s32 value_4;
    s32 min_y_2;
    s32 min_y_3;
    s32 max_y_2;
    s32 value_5;
    s32 value_6;
    s32 max_y_3;
    s32 max_y_4;
    s32 value_7;
    s32 top_2;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 min_y_4;
    s32 max_y_5;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 x_value;
    s32 x_step;
    s32 value_14;
    s32 value_15;
    s32 right_2;
    s32 value_16;
    s32 min_x;
    s32 min_x_2;
    s32 value_17;
    s32 left_2;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 min_y_5;
    s32 max_y_6;
    s32 value_22;
    s32 min_y_6;
    s32 max_y_7;
    s32 value_23;
    if (is_bar_chart == 1) {
        min_y_6 = this->min_y;
        max_y_7 = this->max_y;
        this->max_x++;
        value_23 = min_y_6;
        if (min_y_6 <= max_y_7) {
            value_23 = max_y_7;
        }
        if (value_23 == max_y_7) {
            this->max_y = max_y_7 + 1;
        } else {
            this->min_y = min_y_6 + 1;
        }
    }
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(left, top, right, bottom, abs(this->max_x - this->min_x), 0, abs(this->max_y - this->min_y), 0, 0x80000, 0, -1);
    if (is_bar_chart == 1) {
        min_y_5 = this->min_y;
        this->max_x--;
        max_y_6 = this->max_y;
        value_22 = min_y_5;
        if (min_y_5 <= max_y_6) {
            value_22 = max_y_6;
        }
        if (value_22 == max_y_6) {
            this->max_y = max_y_6 - 1;
        } else {
            this->min_y = min_y_5 - 1;
        }
    }
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, left, top, left, bottom, 0, 0, 1024, g_00aebdf0, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, left - 1, top - 1, left - 1, bottom + 1, 0, 0, 1024, g_00aebdf0, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, left, bottom, right, bottom, 0, 0, 1024, black_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, left - 1, bottom + 1, right + 1, bottom + 1, 0, 0, 1024, black_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, right, top, right, bottom, 0, 0, 1024, black_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, right + 1, top - 1, right + 1, bottom + 1, 0, 0, 1024, black_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, left, top, right, top, 0, 0, 1024, g_00aebdf0, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, left - 1, top - 1, right + 1, top - 1, 0, 0, 1024, g_00aebdf0, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    screens.draw_label(left, bottom + 20, right, bottom + 30, 0, light_grey_colour, 12, 1, light_grey_colour, x_label, 1);
    screens.draw_label(left, top - 20, right, top, 0, light_grey_colour, 1, 1, light_grey_colour, y_label, 1);
    value_19 = this->max_x - this->min_x;
    x_step = 1;
    x_step = 1;
    if (value_19 > 1) {
        value_21 = right - left;
        value_20 = value_21;
        do {
            if (value_20 / abs(value_19) > 15) {
                break;
            }
            value_20 += value_21;
            x_step++;
        } while (x_step < value_19);
    }
    x_value = this->min_x;
    if (x_value <= this->max_x) {
        do {
            {
                char out[20];
                print_to_text(out, number_format, x_value);
                if (is_bar_chart == 1) {
                    min_x_2 = this->max_x + 1;
                    value_17 = abs(right - left);
                    value_18 = (x_value - this->min_x) * value_17 / abs(min_x_2 - this->min_x);
                    min_x = this->min_x;
                    if (min_x_2 > min_x) {
                        left_2 = abs(value_18) + left;
                    } else {
                        left_2 = right - abs(value_18);
                    }
                    value_16 = (x_value - min_x + 1) * value_17 / abs(min_x_2 - min_x);
                    if (min_x_2 > this->min_x) {
                        right_2 = abs(value_16) + left;
                    } else {
                        right_2 = right - abs(value_16);
                    }
                    screens.draw_label(left_2, bottom, right_2, bottom + 20, 0, light_grey_colour, 12, 1, light_grey_colour, out, 1);
                } else {
                    value_15 = abs(right - left) * (x_value - this->min_x) / abs(this->max_x - this->min_x);
                    if (this->max_x > this->min_x) {
                        value_14 = abs(value_15) + left;
                    } else {
                        value_14 = right - abs(value_15);
                    }
                    screens.draw_label(value_14 - 10, bottom, value_14 + 10, bottom + 20, 0, light_grey_colour, 12, 1, light_grey_colour, out, 1);
                }
            }
            x_value += x_step;
        } while (x_value <= this->max_x);
    }
    value_12 = this->max_y - this->min_y;
    value_11 = abs(value_12);
    if (value_11 > 1) {
        y_step = 1;
        do {
            if (is_bar_chart == 1) {
                value_13 = (top - bottom) * y_step / abs(value_12 + 1);
                value_3 = y_step;
            } else {
                value_13 = (top - bottom) * y_step / value_11;
                value_3 = y_step;
            }
            if (abs(value_13) > 10) {
                break;
            }
            y_step = value_3 + 1;
        } while (y_step < value_11);
    } else {
        y_step = 1;
    }
    y_value = this->min_y;
    max_y = this->max_y;
    if (y_value < max_y) {
        goto L44_l;
    }
L43_l:;
    ;
    y_value = max_y;
L44_l:;
    ;
    min_y_4 = this->min_y;
    max_y_5 = this->max_y;
    if (min_y_4 <= max_y_5) {
        min_y_4 = max_y_5;
    }
    if (y_value <= min_y_4) {
        {
            char out_2[20];
            print_to_text(out_2, number_format, y_value);
            if (is_bar_chart == 1) {
                max_y_4 = this->max_y;
                min_y_3 = this->min_y;
                if (max_y_4 > min_y_3) {
                    max_y_3 = max_y_4 + 1;
                    this->max_y = max_y_3;
                    value_7 = abs(bottom - top);
                    value_10 = (y_value - min_y_3) * value_7 / abs(max_y_3 - min_y_3);
                    if (max_y_3 > min_y_3) {
                        top_2 = abs(value_10) + top;
                    } else {
                        top_2 = bottom - abs(value_10);
                    }
                    value_6 = (y_value - min_y_3 + 1) * value_7 / abs(max_y_3 - min_y_3);
                    if (max_y_3 > min_y_3) {
                        bottom_2 = abs(value_6) + top;
                        this->max_y = max_y_4;
                    } else {
                        bottom_2 = bottom - abs(value_6);
                        this->max_y = max_y_4;
                    }
                } else {
                    min_y_2 = min_y_3 + 1;
                    value_9 = this->max_y - min_y_2;
                    value_5 = abs(bottom - top);
                    this->min_y = min_y_2;
                    value_8 = (y_value - min_y_2) * value_5 / abs(value_9);
                    max_y_2 = this->max_y;
                    if (max_y_2 > min_y_2) {
                        top_2 = abs(value_8) + top;
                    } else {
                        top_2 = bottom - abs(value_8);
                    }
                    value_4 = (y_value - min_y_2 + 1) * value_5 / abs(max_y_2 - min_y_2);
                    if (this->max_y > min_y_2) {
                        bottom_2 = abs(value_4) + top;
                    } else {
                        bottom_2 = bottom - abs(value_4);
                    }
                    this->min_y = min_y_3;
                }
                screens.draw_label(left - 20, top_2, left, bottom_2, 0, light_grey_colour, 12, 1, light_grey_colour, out_2, 1);
            } else {
                min_y = this->min_y;
                value_2 = abs(bottom - top) * (y_value - min_y) / abs(this->max_y - min_y);
                if (this->max_y > min_y) {
                    value = abs(value_2) + top;
                } else {
                    value = bottom - abs(value_2);
                }
                screens.draw_label(left - 20, value - 10, left, value + 10, 0, light_grey_colour, 12, 1, light_grey_colour, out_2, 1);
            }
        }
        max_y = y_value + abs(y_step);
        goto L43_l;
    }
}

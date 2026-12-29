#include "game.h"
extern "C" s32 abs(s32);

void Plot::draw_plot_lines(s32 left, s32 top, s32 right, s32 bottom, char *x_label, char *y_label)
{
    s32 screen_y;
    s32 *point;
    s32 screen_x;
    s32 previous_y;
    s32 previous_x;
    s32 value = left;
    if (left >= right) {
        value = right;
    }
    s32 left_2 = value + 20;
    if (left <= right) {
        left = right;
    }
    s32 value_2 = top;
    if (top >= bottom) {
        value_2 = bottom;
    }
    s32 top_2 = value_2 + 20;
    if (top > bottom) {
        bottom = top;
    }
    s32 bottom_2 = bottom - 30;
    draw_plot_axes(left_2, top_2, left, bottom_2, 0, x_label, y_label);
    for (s32 i = 0; i < this->series_count; i++) {
        s32 series = i * 18 + this->field_0;
        s32 j = 0;
        if (*(s32 *)(series + 8) > 0) {
            do {
                s32 min_x = this->min_x;
                point = (s32 *)(*(s32 *)series + j * 8);
                s32 value_3 = (*point - min_x) * (left - left_2) / abs(this->max_x - min_x);
                if (this->max_x > min_x) {
                    screen_x = abs(value_3) + left_2;
                } else {
                    screen_x = left - abs(value_3);
                }
                s32 value_4 = (point[1] - this->min_y) * (bottom_2 - top_2) / abs(this->max_y - this->min_y);
                if (this->max_y > this->min_y) {
                    screen_y = abs(value_4) + top_2;
                } else {
                    screen_y = bottom_2 - abs(value_4);
                }
                if (j == 0) {
                    previous_x = screen_x;
                    previous_y = screen_y;
                }
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, previous_x, previous_y, screen_x, screen_y, 0, 0, 1024, *(s16 *)(series + 12), 0, 0, 0, 0, 0, 0, 0, 0, -1);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, previous_x, previous_y - 1, screen_x, screen_y - 1, 0, 0, 1024, *(s16 *)(i * 18 + this->field_0 + 12), 0, 0, 0, 0, 0, 0, 0, 0, -1);
                series = this->field_0 + i * 18;
                j++;
                previous_x = screen_x;
                previous_y = screen_y;
            } while (j < *(s32 *)(series + 8));
            previous_y = screen_y;
            previous_x = screen_x;
        }
    }
}

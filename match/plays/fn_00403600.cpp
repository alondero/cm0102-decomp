#include "game.h"

s32 Area::draw_scrollbar_layout(s32 margin_x, s32 margin_y)
{
    s16 i;
    s32 bar_right = this->field_8 - margin_x;
    s32 saved_images_2 = (s32)&this->bar_left;
    this->bar_right = bar_right;
    *(s32 *)saved_images_2 = bar_right - 19;
    s32 value = this->field_c - margin_y;
    s32 value_2 = this->top + margin_y;
    this->field_b86 = value;
    s32 value_3 = value - 20;
    s32 scroll_line = this->scroll_line;
    s32 value_4 = value_2 + 20;
    this->field_b7e = value_2;
    this->field_b8a = value_4;
    this->field_b8e = value_3;
    if (scroll_line != -1) {
        s16 first_row = 0;
        if (scroll_line < 0) {
            this->scroll_line = 0;
        }
        s32 last_line = this->last_line;
        if (this->scroll_line > last_line) {
            this->scroll_line = last_line;
        }
        for (i = 0; i < this->row_count; i++) {
            first_row = i;
            if (*(s32 *)(this->rows + this->row_order[i] * 396 + 36) >= this->scroll_line) {
                break;
            }
        }
        first_row = i;
        this->first_row = first_row;
        this->field_b96 = this->scroll_line;
    } else {
        this->field_b96 = 0;
    }
    s32 visible_lines = this->visible_lines;
    s32 value_5 = this->last_line - visible_lines + 1;
    s32 value_6 = value_3 - value_4;
    this->field_b92 = value_5;
    s32 value_7 = (value_6 + 1) * visible_lines / (value_5 + visible_lines);
    this->field_b9a = value_7;
    if (value_7 <= 10) {
        value_7 = 10;
    }
    this->field_b9a = value_7;
    s32 value_8 = value_3 - value_4;
    this->field_ba6 = 0;
    s32 value_9 = value_8 - value_7;
    this->field_baa = 0;
    s32 value_10 = value_9 + 1;
    this->field_bed = 1;
    s32 value_11 = value_10 * this->field_b96 / value_5 + value_4;
    this->field_b9e = value_11;
    this->field_ba2 = value_11 + value_7 - 1;
    saved_images = (char *)saved_images_2;
    return saved_images_2;
}

#include "game.h"
struct T {
    void send_value_pair_packet(s32, s32);  // fn_00800330
};

void Area::scroll_by_lines(s32 delta)
{
    s16 row_index;
    s16 value;
    s16 row_count;
    s32 value_2;
    s32 value_3;
    s32 top;
    s32 value_4;
    s32 value_5;
    s32 rows;
    s32 *pointer;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 rows_2;
    s32 row_order;
    char *saved_image;
    if (*(s8 *)&this->visible_lines != 0 && this->row_count > 0) {
        saved_image = this->saved_image;
        if (saved_image != 0) {
            draw_saved_image(*(s32 *)this, this->top, saved_image);
        }
        row_index = this->first_row;
        rows_2 = this->rows;
        row_order = this->row_order[row_index];
        if (delta > 0) {
            if (*(s32 *)(rows_2 + this->row_order[row_index] * 396 + 36) - *(s32 *)(rows_2 + row_order * 396 + 36) < delta) {
                do {
                    row_count = row_index + 1;
                    if (row_count >= this->row_count) {
                        goto L18_l;
                    }
                    row_index = row_count;
                } while (*(s32 *)(rows_2 + this->row_order[row_count] * 396 + 36) - *(s32 *)(rows_2 + this->row_order[this->first_row] * 396 + 36) < delta);
                row_index = row_count;
            }
        } else {
            if (*(s32 *)(rows_2 + this->row_order[row_index] * 396 + 36) - *(s32 *)(rows_2 + row_order * 396 + 36) > delta) {
                do {
                    value = row_index - 1;
                    if (value < 0) {
                        goto L15_l;
                    }
                    row_index = value;
                } while (*(s32 *)(rows_2 + this->row_order[value] * 396 + 36) - *(s32 *)(rows_2 + this->row_order[this->first_row] * 396 + 36) > delta);
                row_index = value;
            }
        L15_l:;
            ;
            value_11 = row_index;
            if (value_11 - 1 != -1) {
                do {
                    if (*(s32 *)(rows_2 + ((s16 *)this)[value_11 + 264] * 396 + 36) != *(s32 *)(rows_2 + this->row_order[value_11] * 396 + 36)) {
                        break;
                    }
                    row_index--;
                    value_11 = row_index;
                } while (value_11 - 1 != -1);
            }
        }
    L18_l:;
        ;
        this->first_row = row_index;
        if (row_index != -1) {
            while (1) {
                if (row_index < this->row_count) {
                    rows = this->rows;
                    value_2 = (s32)&this->row_order[row_index];
                    pointer = (s32 *)(rows + *(s16 *)value_2 * 396);
                    value_5 = pointer[9] - *(s32 *)(rows + this->row_order[this->first_row] * 396 + 36);
                    if (value_5 <= this->visible_lines - 1) {
                        value_10 = pointer[10];
                        if (value_10 != 0) {
                            value_7 = pointer[11];
                        } else {
                            value_9 = pointer[8];
                            value_8 = *(s32 *)this;
                            value_10 = this->field_1c[value_9] + value_8;
                            value_7 = this->column_edges[value_9] + value_8;
                        }
                        value_6 = pointer[12];
                        if (value_6 != 0) {
                            value_3 = pointer[13];
                        } else {
                            top = this->top;
                            value_4 = this->field_10 + value_5;
                            value_6 = this->field_94[value_4] + top;
                            value_3 = this->column_edges[value_4 + 30] + top;
                        }
                        pointer[4] = value_10;
                        pointer[6] = value_7;
                        pointer[5] = value_6;
                        pointer[7] = value_3;
                        ((Guio *)(this->rows + *(s16 *)value_2 * 396))->draw_widget(0);
                        row_index++;
                        if (row_index == -1) {
                            break;
                        }
                    } else {
                        break;
                    }
                } else {
                    break;
                }
            }
        }
        present_screen_area(*(s32 *)this, this->top, this->field_8 - 22, this->field_c);
        ((T *)&screens)->send_value_pair_packet(this->field_b72, *(s32 *)(this->rows + this->row_order[this->first_row] * 396 + 36));
    }
}

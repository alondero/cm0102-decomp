#include "game.h"

void Area::layout_area()
{
    u8 whole_frame[512];
    s32 count;
    s32 column_edge;
    s32 margin_y;
    s32 column_weight;
    s32 inner_height;
    s32 row_weight;
    s32 count_2;
    s32 value;
    s32 value_2;
    s32 count_3;
    s32 margin_x;
    s32 inner_width;
    s32 i;
    s32 value_3;
    s32 value_4;
    u8 visible_lines;
    s32 value_5;
    u8 column_count;
    s32 value_6;
    s16 value_7;
    value_7 = this->field_20e;
    if (value_7 != -1) {
        value_6 = value_7 * 33;
        column_weight = 0;
        this->field_be9 = 0;
        *(s16 *)(this->rows + value_6 * 12 + 124) = this->field_b72;
    } else {
        column_weight = 0;
    }
    value_5 = this->field_18;
    this->first_row = column_weight;
    if ((value_5 & 0x80000) == 0) {
        column_count = this->column_count;
        if (column_count != 0) {
            if (column_count > 30) {
                REPORT_ERROR(area_source, 497);
                return;
            }
            visible_lines = this->visible_lines;
            if (visible_lines != 0) {
                if (visible_lines > 30) {
                    REPORT_ERROR(area_source, 507);
                    return;
                }
                if ((s8)(value_5 & 1) != 0) {
                    margin_x = 0;
                    margin_y = column_weight;
                } else {
                    if ((s8)(value_5 & 16) == 0) {
                        margin_y = 8;
                        margin_x = 2;
                        if (visible_lines != 1) {
                            goto L18_l;
                        }
                    }
                    margin_y = 2;
                    margin_x = 2;
                }
            L18_l:;
                ;
                inner_width = this->field_8 - margin_x * 2 - this->field_0 + 1;
                inner_height = this->field_c - margin_y * 2 - this->top + 1;
                if (this->last_line + 1 > visible_lines) {
                    draw_scrollbar_layout(margin_x, margin_y);
                    inner_width -= 22;
                }
                value_4 = this->column_count - 1;
                for (i = 0; i <= this->column_count - 1; i++) {
                    column_weight += *(u8 *)((s32)this + i + 2989);
                }
                value_3 = 0;
                count_3 = 0;
                if (value_4 >= 0) {
                    do {
                        value_3 += *(u8 *)((s32)this + count_3 + 2989);
                        if (count_3 == 0) {
                            this->field_1c[0] = margin_x;
                        } else {
                            this->field_1c[count_3] = this->field_94[count_3 + 29] + 2;
                        }
                        if (count_3 < this->column_count - 1) {
                            this->column_edges[count_3] = value_3 * inner_width / column_weight + margin_x - 1;
                        } else {
                            this->column_edges[count_3] = inner_width + margin_x - 1;
                        }
                        count_3++;
                    } while (count_3 <= this->column_count - 1);
                }
                value_2 = this->visible_lines - 1;
                count_2 = 0;
                if (value_2 >= 0) {
                    row_weight = 0;
                    do {
                        row_weight += *(u8 *)((s32)this + count_2 + 3019);
                        count_2++;
                    } while (count_2 <= value_2);
                } else {
                    row_weight = 0;
                }
                value = 0;
                count = 0;
                if (value_2 >= 0) {
                    do {
                        value += *(u8 *)((s32)this + count + 3019);
                        if (count == 0) {
                            this->field_94[0] = margin_y;
                        } else {
                            this->field_94[count] = this->column_edges[count + 29] + 2;
                        }
                        if (count < this->visible_lines - 1) {
                            column_edge = value * inner_height / row_weight + margin_y - 1;
                        } else {
                            column_edge = inner_height + margin_y - 1;
                        }
                        this->column_edges[count + 30] = column_edge;
                        count++;
                    } while (count <= this->visible_lines - 1);
                }
                return;
            }
            return;
        }
    }
}

#include "game.h"
namespace here {
    void fn_005e5df0(s32, s32, s32, s32, s32, s32, s32);
}

void Area::draw_area(s32 redraw)
{
    u8 whole_frame[512];
    Area *self = this;
    s32 *pointer;
    char *text;
    if (self->first_row == -1) {
        REPORT_ERROR(area_source, 245);
        self->layout_area();
    }
    if (redraw != 0) {
        text = self->saved_image;
        if (text != 0) {
            free_image(text);
            self->saved_image = 0;
        }
    }
    if (self->field_20e != -1 && self->saved_image == 0) {
        self->saved_image = copy_screen_area(self->field_0, self->top, self->field_8, self->field_c, 0);
    }
    here::fn_005e5df0(self->field_0, self->top, self->field_8, self->field_c, self->field_18, self->field_20c, 0);
    if ((self->field_18 & 0x80000) != 0) {
        for (s32 line = 1; line < (s16)self->visible_lines; line++) {
            s32 value = self->top;
            s32 value_2 = (self->field_c - value + 1) * (s16)line / self->visible_lines;
            draw_line(self->field_0, value_2 + value, self->field_8, value_2 + value, 2, grey_colour);
        }
        s32 column = 1;
        if (self->column_count > 1) {
            do {
                s32 value_3 = self->field_0;
                s32 value_4 = (self->field_8 - value_3 + 1) * (s16)column / self->column_count;
                draw_line(value_4 + value_3, self->top, value_4 + value_3, self->field_c, 2, grey_colour);
                column++;
            } while ((s16)column < (s16)self->column_count);
            return;
        }
    } else {
        if (self->field_bed != 0 && self->saved_image == 0) {
            self->saved_image = copy_screen_area(self->field_0, self->top, self->field_8 - 22, self->field_c, 0);
        }
        s16 first_row = self->first_row;
        s32 done = 0;
        if (first_row < self->row_count) {
            do {
                if (done != 0) {
                    break;
                }
                s32 value_5 = self->rows;
                s32 value_6 = (s32)self + first_row * 2 + 530;
                pointer = (s32 *)(value_5 + *(s16 *)value_6 * 396);
                s32 value_7 = pointer[9] - *(s32 *)(value_5 + self->row_order[self->first_row] * 396 + 36);
                if (value_7 <= self->visible_lines - 1) {
                    s32 value_8 = pointer[10];
                    s32 value_9 = pointer[13];
                    s32 value_10 = pointer[11];
                    s32 value_11 = pointer[12];
                    if (value_8 == 0) {
                        s32 value_12 = pointer[8];
                        s32 value_13 = self->field_0;
                        value_8 = self->field_1c[value_12] + value_13;
                        value_10 = self->column_edges[value_12] + value_13;
                    }
                    if (value_11 == 0) {
                        s32 value_14 = self->field_10 + value_7;
                        s32 value_15 = self->top;
                        value_11 = self->field_94[value_14] + value_15;
                        value_9 = self->column_edges[value_14 + 30] + value_15;
                    }
                    pointer[4] = value_8;
                    pointer[6] = value_10;
                    pointer[5] = value_11;
                    pointer[7] = value_9;
                    ((Guio *)(self->rows + *(s16 *)value_6 * 396))->draw_widget(redraw);
                } else {
                    done = 1;
                }
                first_row++;
            } while (first_row < self->row_count);
        }
        if (self->field_bed != 0) {
            self->draw_scrollbar();
        }
    }
}

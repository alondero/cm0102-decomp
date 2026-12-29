#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);

void AfricanNationsCup::set_up_area(s32 left_edge, s32 top_edge, s16 width_id, u32 left, u32 top, u32 right, u32 bottom, u8 flags, char *row_heights, u8 column_count, char *column_widths, u32 style, u16 font, s16 parent)
{
    AfricanNationsCup *self = this;
    u8 value;
    s32 value_2;
    u8 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s16 value_7;
    s8 value_8;
    s8 column_total;
    s32 bottom_value;
    s32 right_value;
    Competition *top_value;
    s32 left_value;
    if (*(s16 *)(&bottom + 7) != -1) {
        right_value = 0;
        memset((s32 *)((s32)self + 2989), 1, 58);
        left_value = 0;
        bottom = 0;
        top_value = 0;
        *(s8 *)(&bottom + 1) = 1;
        *(s8 *)(&bottom + 3) = 0;
        *(s32 *)(&bottom + 2) = 0;
        *(s32 *)(&bottom + 4) = 0;
        memset((s32 *)((s32)self + 3047), 1, 2);
    } else {
        if ((s32)left > (s32)right) {
            copy_page_row((u32)&left, (u32)&right, 4);
        }
        right_value = right;
        left_value = left;
        top_value = (Competition *)top;
        if ((s32)top_value > (s32)bottom) {
            copy_page_row((u32)&top, (u32)&bottom, 4);
            right_value = right;
            top_value = (Competition *)top;
            left_value = left;
        }
    }
    if (right_value >= 799) {
        right_value = 799;
    }
    if ((s32)bottom >= 599) {
        bottom = 599;
    }
    self->field_0 = left_value > 0 ? left_value : 0;
    column_total = *(s8 *)(&bottom + 3);
    self->competition = (s32)top_value > 0 ? top_value : 0;
    bottom_value = bottom;
    self->statistics = (CompStats *)right_value;
    value_8 = *(s8 *)(&bottom + 1);
    self->stages = bottom_value;
    self->field_bac = column_total;
    self->field_bab = value_8;
    self->field_10 = 0x7fffffff;
    self->field_14 = 0;
    memset((s32 *)((s32)self + 2938), 0, 49);
    value_7 = *(s16 *)(&bottom + 6);
    self->field_20e = *(s16 *)(&bottom + 7);
    self->field_204 = left_edge;
    self->field_208 = top_edge;
    self->field_b72 = width_id;
    value_6 = *(s32 *)(&bottom + 5);
    self->field_20c = value_7;
    self->field_bed = 0;
    value_5 = value_6 & 0x80000;
    self->field_200 = 0;
    self->field_ba6 = 0;
    self->field_210 = -1;
    self->field_be9 = 1;
    self->field_b76 = -1;
    self->average_table = value_6;
    self->field_1fc = -1;
    if (value_5 == 0) {
        value_4 = *(s32 *)(&bottom + 2);
        if (value_4 != 0) {
            value_3 = self->field_bab;
            if (value_3 > 0 && value_3 < 30) {
                memcpy((s32 *)((s32)self + 2989), (s32 *)value_4, value_3);
                goto L16_l;
            }
        }
        memset((s32 *)((s32)self + 2989), 1, self->field_bab);
    L16_l:;
        ;
        value_2 = *(s32 *)(&bottom + 4);
        if (value_2 != 0) {
            value = self->field_bac;
            if (value > 0 && value < 30) {
                memcpy((s32 *)((s32)self + 3019), (s32 *)value_2, value);
                return;
            }
        }
        memset((s32 *)((s32)self + 3019), 1, self->field_bac);
    }
}

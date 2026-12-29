#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);

void AfricanNationsCup::set_up_area(s32 left_edge, s32 top_edge, s16 width_id, u32 left, u32 top, u32 right, u32 bottom, u8 flags, char *row_heights, u8 column_count, char *column_widths, u32 style, u16 font, s16 parent)
{
    s32 self = (s32)this;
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
    s32 top_value;
    s32 left_value;
    if (*(s16 *)(&bottom + 7) != -1) {
        right_value = 0;
        memset((s32 *)(self + 2989), 1, 58);
        left_value = 0;
        *(s32 *)&bottom = 0;
        top_value = 0;
        *(s8 *)(&bottom + 1) = 1;
        *(s8 *)(&bottom + 3) = 0;
        *(s32 *)(&bottom + 2) = 0;
        *(s32 *)(&bottom + 4) = 0;
        memset((s32 *)(self + 3047), 1, 2);
    } else {
        if (*(s32 *)&left > *(s32 *)&right) {
            copy_page_row((u32)&left, (u32)&right, 4);
        }
        right_value = *(s32 *)&right;
        left_value = *(s32 *)&left;
        top_value = *(s32 *)&top;
        if (top_value > *(s32 *)&bottom) {
            copy_page_row((u32)&top, (u32)&bottom, 4);
            right_value = *(s32 *)&right;
            top_value = *(s32 *)&top;
            left_value = *(s32 *)&left;
        }
    }
    if (right_value >= 799) {
        right_value = 799;
    }
    if (*(s32 *)&bottom >= 599) {
        *(s32 *)&bottom = 599;
    }
    *(s32 *)self = left_value > 0 ? left_value : 0;
    column_total = *(s8 *)(&bottom + 3);
    *(s32 *)(self + 4) = top_value > 0 ? top_value : 0;
    bottom_value = *(s32 *)&bottom;
    *(s32 *)(self + 8) = right_value;
    value_8 = *(s8 *)(&bottom + 1);
    *(s32 *)(self + 12) = bottom_value;
    *(s8 *)(self + 2988) = column_total;
    *(s8 *)(self + 2987) = value_8;
    *(s32 *)(self + 16) = 0x7fffffff;
    *(s32 *)(self + 20) = 0;
    memset((s32 *)(self + 2938), 0, 49);
    value_7 = *(s16 *)(&bottom + 6);
    *(s16 *)(self + 526) = *(s16 *)(&bottom + 7);
    *(s32 *)(self + 516) = left_edge;
    *(s32 *)(self + 520) = top_edge;
    *(s16 *)(self + 2930) = width_id;
    value_6 = *(s32 *)(&bottom + 5);
    *(s16 *)(self + 524) = value_7;
    *(s32 *)(self + 3053) = 0;
    value_5 = value_6 & 0x80000;
    *(s32 *)(self + 512) = 0;
    *(s32 *)(self + 2982) = 0;
    *(s16 *)(self + 528) = -1;
    *(s32 *)(self + 3049) = 1;
    *(s16 *)(self + 2934) = -1;
    *(s32 *)(self + 24) = value_6;
    *(s32 *)(self + 508) = -1;
    if (value_5 == 0) {
        value_4 = *(s32 *)(&bottom + 2);
        if (value_4 != 0) {
            value_3 = *(u8 *)(self + 2987);
            if (value_3 > 0 && value_3 < 30) {
                memcpy((s32 *)(self + 2989), (s32 *)value_4, value_3);
                goto L16_l;
            }
        }
        memset((s32 *)(self + 2989), 1, *(u8 *)(self + 2987));
    L16_l:;
        ;
        value_2 = *(s32 *)(&bottom + 4);
        if (value_2 != 0) {
            value = *(u8 *)(self + 2988);
            if (value > 0 && value < 30) {
                memcpy((s32 *)(self + 3019), (s32 *)value_2, value);
                return;
            }
        }
        memset((s32 *)(self + 3019), 1, *(u8 *)(self + 2988));
    }
}

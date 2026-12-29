#include "game.h"

s32 compare_table_rows_by_name(s32 left, s32 right)
{
    s32 split_phase = (s32)sorting_league->split_phase;
    if (*(s32 *)left != 0 && *(s32 *)right != 0) {
        s32 custom_row_compare_2 = custom_row_compare;
        if (custom_row_compare_2 != 0 && ((s32 (*)(s32, s32))custom_row_compare_2)(left, right) != 0) {
            return ((s32 (*)(s32, s32))custom_row_compare)(left, right);
        }
        s32 value = split_phase * 14;
        s16 value_2 = *(s16 *)(value + left + 25);
        s16 value_3 = *(s16 *)(value + right + 25);
        if (value_2 != value_3) {
            return value_3 - value_2;
        }
        if (*(s8 *)(value + left + 17) != 0 || *(s8 *)(value + right + 17) != 0) {
            s32 result = *(s8 *)(right + 4) - *(s8 *)(left + 4);
            if (result == 0) {
                s32 value_4 = *(s32 *)right;
                s32 value_5 = *(s32 *)left;
                return strcmp((char *)(s8 *)(value_5 + 4), (char *)(s8 *)(value_4 + 4));
            }
            return result;
        }
        s32 value_6 = *(s32 *)left;
        if (value_6 != 0) {
            s32 value_7 = *(s32 *)right;
            if (value_7 != 0) {
                return *(s32 *)value_6 - *(s32 *)value_7;
            }
        }
    }
    return 0;
}

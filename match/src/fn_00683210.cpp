#include "game.h"

s32 compare_table_rows(s32 left, s32 right)
{
    s32 value;
    s32 value_2;
    s32 split_phase = (s32)sorting_league->split_phase;
    if (*(s32 *)left != 0 && *(s32 *)right != 0) {
        s32 custom_row_compare_2 = custom_row_compare;
        if (custom_row_compare_2 != 0) {
            if (((s32 (*)(s32, s32))custom_row_compare_2)(left, right) != 0) {
                return ((s32 (*)(s32, s32))custom_row_compare)(left, right);
            }
        }
        s32 value_3 = split_phase * 14;
        s16 value_4 = *(s16 *)(value_3 + left + 25);
        s16 value_5 = *(s16 *)(value_3 + right + 25);
        if (value_4 != value_5) {
            return value_5 - value_4;
        }
        if (*(s8 *)(value_3 + left + 17) != 0 || *(s8 *)(value_3 + right + 17) != 0) {
            s32 count = 0;
            while (count < 4) {
                if (split_phase == 0 && *(s8 *)((s32)sorting_league + count + 197) == 6) {
                    return *(s8 *)(left + 4) - *(s8 *)(right + 4);
                }
                s8 value_6 = *(s8 *)((s32)sorting_league + count + 197);
                if (value_6 == 0) {
                    break;
                }
                u32 value_7 = value_6 - 1;
                switch ((s32)value_7) {
                case 0:
                    value = *(s16 *)(value_3 + left + 21) - *(s16 *)(value_3 + left + 23);
                    value_2 = *(s16 *)(value_3 + right + 21) - *(s16 *)(value_3 + right + 23);
                    if (value != value_2) {
                        return value_2 - value;
                    }
                    break;
                case 1:
                    value = *(s16 *)(value_3 + left + 21);
                    value_2 = *(s16 *)(value_3 + right + 21);
                    if (value != value_2) {
                        return value_2 - value;
                    }
                    break;
                case 4:
                    value = *(s16 *)(left + 49);
                    value_2 = *(s16 *)(right + 49);
                    if (value != value_2) {
                        return value_2 - value;
                    }
                    break;
                case 2:
                    value = *(s8 *)(value_3 + left + 18);
                    value_2 = *(s8 *)(value_3 + right + 18);
                    if (value != value_2) {
                        return value_2 - value;
                    }
                    break;
                case 3:
                    if (*(s8 *)(right + 4) - *(s8 *)(left + 4) != 0) {
                        value = *(s8 *)(left + 4);
                        value_2 = *(s8 *)(right + 4);
                        return value_2 - value;
                    }
                    break;
                }
                count++;
            }
            if (split_phase == 0) {
                s16 matches_per_team = sorting_league->matches_per_team;
                if (*(s8 *)(left + 17) == matches_per_team && *(s8 *)(right + 17) == matches_per_team) {
                    s32 value_8 = *(s32 *)(*(s32 *)right + 105);
                    if (value_8 != 0) {
                        s32 value_9 = *(s32 *)(*(s32 *)left + 105);
                        if (value_9 != 0) {
                            s32 result = *(s32 *)value_8 - *(s32 *)value_9;
                            if (result != 0) {
                                return result;
                            }
                        }
                    }
                }
            }
            s32 value_10 = *(s32 *)left;
            if (value_10 != 0) {
                s32 value_11 = *(s32 *)right;
                if (value_11 != 0) {
                    return *(s32 *)value_10 - *(s32 *)value_11;
                }
                return 0;
            }
            return 0;
            return value_2 - value;
        }
        s32 value_12 = *(s32 *)left;
        if (value_12 != 0) {
            s32 value_13 = *(s32 *)right;
            if (value_13 != 0) {
                return *(s32 *)value_12 - *(s32 *)value_13;
            }
        }
    }
    return 0;
}

#include "game.h"

s32 compare_table_stats(s32 left, s32 right)
{
    s8 *sort_rules;
    League *sorting_league_2;
    s32 value;
    s32 value_2;
    if (*(s32 *)left != 0 && *(s32 *)right != 0) {
        s16 value_3 = *(s16 *)(left + 25);
        s16 value_4 = *(s16 *)(right + 25);
        if (value_3 != value_4) {
            value = value_4;
            value_2 = value_3;
        } else {
            sorting_league_2 = sorting_league;
            s32 value_5 = -(s32)sorting_league_2 - 197;
            sort_rules = &sorting_league_2->sort_rules;
            while (1) {
                s8 value_6 = *sort_rules;
                if (value_6 != 0) {
                    u32 value_7 = value_6 - 1;
                    switch ((s32)value_7) {
                    case 0:
                        value_2 = *(s16 *)(left + 21) - *(s16 *)(left + 23);
                        value = *(s16 *)(right + 21) - *(s16 *)(right + 23);
                        if (value_2 != value) {
                            return value - value_2;
                        }
                        break;
                    case 1:
                        value_2 = *(s16 *)(left + 21);
                        value = *(s16 *)(right + 21);
                        if (value_2 != value) {
                            return value - value_2;
                        }
                        break;
                    case 4:
                        value_2 = *(s16 *)(left + 49);
                        value = *(s16 *)(right + 49);
                        if (value_2 != value) {
                            return value - value_2;
                        }
                        break;
                    case 2:
                        value_2 = *(s8 *)(left + 18);
                        value = *(s8 *)(right + 18);
                        if (value_2 != value) {
                            return value - value_2;
                        }
                        break;
                    }
                    sort_rules++;
                    if (value_5 + (s32)sort_rules >= 4) {
                        return 0;
                    }
                } else {
                    return 0;
                }
            }
        }
        return value - value_2;
    }
    return 0;
}

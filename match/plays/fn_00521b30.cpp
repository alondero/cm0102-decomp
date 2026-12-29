#include "game.h"
SLOT(26, V68_0, s32, (s32, s32, s32, s32, s32));
SLOT(26, V68_1, s32, (s32, s8, s32, s32, s32));
SLOT(26, V68_2, s32, (s32, s8, s8, s32, s8));
SLOT(26, V68_3, s32, (s32, s8, s8, s8, s8));

s32 Cup::report_entrant_round(s16 entrant, s16 round)
{
    s32 result;
    s32 result_2;
    s32 value;
    s32 round_table;
    s32 value_2;
    s32 value_3;
    char *entrants;
    s32 value_4;
    s32 value_5;
    s16 round_count;
    s32 value_6;
    s8 value_7;
    s32 value_8;
    s8 value_9;
    s8 value_10;
    round_count = this->round_count;
    if (round_count > 0) {
        round_table = this->round_table;
        if (*(s16 *)(round_table + round_count * 104 - 97) == 140) {
            value_8 = round_count - 2;
            if (round == value_8) {
                result_2 = (s32)this->entrants + entrant * 6;
                value_10 = *(s8 *)(result_2 + 5);
                if (value_10 == 1) {
                    return ((V68_0 *)(s32)this)->call(*(s32 *)result_2, this->group_index, 1, 1, 1);
                }
                if (value_10 == 2) {
                    return ((V68_0 *)(s32)this)->call(*(s32 *)result_2, this->group_index, 2, 2, 2);
                }
                return result_2;
            }
            if (round == round_count - 1) {
                result = (s32)this->entrants + entrant * 6;
                value_9 = *(s8 *)(result + 5);
                if (value_9 == 3) {
                    return ((V68_0 *)(s32)this)->call(*(s32 *)result, this->group_index, 3, 3, 3);
                }
                if (value_9 == 4) {
                    return ((V68_0 *)(s32)this)->call(*(s32 *)result, this->group_index, 4, 4, 4);
                }
                return result;
            }
            value_2 = (s32)this->entrants + entrant * 6;
            if (*(s8 *)(value_2 + 5) == 0) {
                if (round + 1 == value_8) {
                    return ((V68_1 *)(s32)this)->call(*(s32 *)value_2, this->group_index, 4, 1, 4);
                }
                value_4 = round * 13;
            } else {
                value = round * 13;
                goto L27_l;
            }
        } else {
            goto L18_l;
        }
    } else {
        goto L18_l;
    }
L16_l:;
    ;
    return ((V68_2 *)(s32)this)->call(*(s32 *)value_2, this->group_index, *(s8 *)(round_table + value_4 * 8 + 195), 1, *(s8 *)(round_table + value_4 * 8 + 195));
L18_l:;
    ;
    value_3 = entrant * 3;
    value_5 = round_count - 1;
    if (round == value_5) {
        value_6 = (s32)this->entrants + value_3 * 2;
        value_7 = *(s8 *)(value_6 + 5);
        if (value_7 == 1) {
            return ((V68_1 *)(s32)this)->call(*(s32 *)value_6, this->group_index, 1, 1, 1);
        }
        if (value_7 == 2) {
            return ((V68_3 *)(s32)this)->call(*(s32 *)value_6, this->group_index, (s8)(*(s8 *)(this->round_table + round * 104 + 26) + 1), (s8)(*(s8 *)(this->round_table + round * 104 + 26) + 1), (s8)(*(s8 *)(this->round_table + round * 104 + 26) + 1));
        }
        return round;
    }
    entrants = this->entrants;
    value_2 = (s32)entrants + value_3 * 2;
    if (*(s8 *)((s32)entrants + value_3 * 2 + 5) == 0) {
        value_4 = round * 13;
        round_table = this->round_table;
        if (round + 1 == value_5) {
            return ((V68_2 *)(s32)this)->call(*(s32 *)value_2, this->group_index, (s8)(*(s8 *)(round_table + value_4 * 8 + 130) + 1), 1, (s8)(*(s8 *)(round_table + value_4 * 8 + 130) + 1));
        }
        goto L16_l;
    }
    value = round * 13;
    round_table = this->round_table;
L27_l:;
    ;
    return ((V68_3 *)(s32)this)->call(*(s32 *)value_2, this->group_index, *(s8 *)(round_table + value * 8 + 91), *(s8 *)(round_table + value * 8 + 91), *(s8 *)(round_table + value * 8 + 91));
}

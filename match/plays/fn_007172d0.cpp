#include "game.h"
struct T {
    s8 adjust_rating(s8);  // fn_007172d0
};
#pragma optimize("p", on)

s8 T::adjust_rating(s8 change)
{
    s8 changed;
    s8 old_rating;
    s8 new_rating;
    double floor_value;
    double number;
    s16 level;
    s8 value;
    s8 result;
    s32 result_2;
    s8 value_2;
    s32 value_3;
    if (change == 0 && ((MatchEng *)((MatchPl *)this)->match_engine)->field_477a == -1 && (((MatchPl *)this)->rating_points <= 0x1d4c || ((MatchPl *)this)->rating >= 10)) {
        return 0;
    }
    old_rating = ((MatchPl *)this)->rating;
    value_2 = change;
    if (change > 0) {
        value_3 = old_rating + change;
        if (value_3 > 10) {
            if (random_below(21) < value_3) {
                new_rating = random_below(change + 1) + old_rating;
                goto L16_l;
            }
            goto L14_l;
        }
        value_2 = change;
    }
    value = old_rating;
    if (value_2 < 0) {
        result_2 = old_rating + change;
        value = old_rating;
        if (result_2 < 10) {
            if (random_below(11) > result_2) {
                new_rating = random_below(change - 1) + old_rating;
                goto L16_l;
            }
        } else {
            goto L15_l;
        }
    } else {
        goto L15_l;
    }
L14_l:;
    ;
    value = old_rating;
L15_l:;
    ;
    new_rating = value + change;
L16_l:;
    ;
    level = ((MatchPl *)this)->rating_points;
    if (level >= 0x1d4c) {
        floor_value = (double)new_rating;
        number = (double)level * 0.004 - 20.5;
        if (floor_value <= number) {
            floor_value = number;
        }
        new_rating = (s32)floor_value;
    }
    if (new_rating < 1) {
        ((MatchPl *)this)->rating = 1;
        result = old_rating != 1;
        return result;
    }
    if (new_rating > 20) {
        new_rating = 20;
    }
    ((MatchPl *)this)->rating = new_rating;
    changed = new_rating != old_rating;
    return changed;
}

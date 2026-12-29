#include "game.h"

s32 compare_clubs_by_last_finish_ita_ser_a(s32 left_ref, s32 right_ref)
{
    s8 left_rank;
    s32 value;
    Competition *last_division;
    Club *right;
    Competition *division;
    s32 division_2;
    s8 last_position;
    s8 last_position_2;
    s32 value_2;
    s8 last_position_3;
    s32 value_3;
    Competition *last_division_2;
    Club *left;
    Competition *division_3;
    s8 last_position_4;
    s8 last_position_5;
    s32 value_4;
    s8 last_position_6;
    left = (Club *)*(s32 *)left_ref;
    division_2 = ITALIAN_SERIE_B;
    right = (Club *)*(s32 *)right_ref;
    last_division_2 = left->last_division;
    if (last_division_2 != 0) {
        value_4 = *(s32 *)last_division_2;
        if (value_4 == division_2) {
            last_position_6 = left->last_position;
            if (last_position_6 >= 3 && last_position_6 <= 6) {
                goto L6_l;
            }
        }
        if (value_4 != ITALIAN_SERIE_A || *(s32 *)left->division != division_2) {
            goto L7_l;
        }
    L6_l:;
        ;
        left_rank = 4;
        goto L21_l;
    }
L7_l:;
    ;
    if (last_division_2 != 0) {
        if (*(s32 *)last_division_2 == division_2) {
            last_position_5 = left->last_position;
            if (last_position_5 >= 7 && last_position_5 <= 14) {
                left_rank = 3;
                goto L21_l;
            }
        }
        if (last_division_2 != 0) {
            value_3 = *(s32 *)last_division_2;
            if (value_3 == division_2) {
                last_position_4 = left->last_position;
                if (last_position_4 >= 15 && last_position_4 <= 18) {
                    goto L19_l;
                }
            }
            division_3 = left->division;
            if (*(s32 *)division_3 != division_2 || last_division_2 == division_3 || value_3 == ITALIAN_SERIE_A) {
                goto L20_l;
            }
        L19_l:;
            ;
            left_rank = 2;
            goto L21_l;
        }
    }
L20_l:;
    ;
    left_rank = 1;
L21_l:;
    ;
    last_division = right->last_division;
    if (last_division != 0) {
        value_2 = *(s32 *)last_division;
        if (value_2 == division_2) {
            last_position_3 = right->last_position;
            if (last_position_3 >= 3 && last_position_3 <= 6) {
                goto L27_l;
            }
        }
        if (value_2 != ITALIAN_SERIE_A || *(s32 *)right->division != division_2) {
            if (last_division != 0) {
                if (*(s32 *)last_division == division_2) {
                    last_position_2 = right->last_position;
                    if (last_position_2 >= 7 && last_position_2 <= 14) {
                        return left_rank - 3;
                    }
                }
                if (last_division != 0) {
                    value = *(s32 *)last_division;
                    if (value == division_2) {
                        last_position = right->last_position;
                        if (last_position >= 15 && last_position <= 18) {
                            goto L40_l;
                        }
                    }
                    division = right->division;
                    if (*(s32 *)division != division_2 || last_division == division || value == ITALIAN_SERIE_A) {
                        return left_rank - 1;
                    }
                L40_l:;
                    ;
                    return left_rank - 2;
                }
            }
            return left_rank - 1;
        }
    L27_l:;
        ;
        return left_rank - 4;
    }
    return left_rank - 1;
}

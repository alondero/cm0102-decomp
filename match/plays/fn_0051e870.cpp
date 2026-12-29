#include "game.h"
SLOT(36, V90_0, s32, (s32, s32));

void Cup::swap_home_and_away(s16 round, s16 tie)
{
    s16 value;
    s16 *pointer;
    s16 *pointer_2;
    s16 *pointer_3;
    s16 *pointer_4;
    char *entrants;
    if (tie != -1) {
        value = tie + 1;
    } else {
        tie = 0;
        value = *(s16 *)(this->round_table + round * 104 + 26);
    }
    s16 value_2 = *(s16 *)(this->round_table + round * 104 + 11);
    if ((s8)(value_2 & 1) != 0) {
        if (tie < value) {
            s32 value_3 = tie * 53;
            s32 count = value - tie;
            do {
                pointer_4 = (s16 *)(((s32 *)this->round_ties)[round] + value_3);
                s16 value_4 = *pointer_4;
                if (value_4 != -1) {
                    s16 value_5 = pointer_4[1];
                    if (value_5 != -1) {
                        entrants = this->entrants;
                        s32 value_6 = *(s32 *)((s32)entrants + value_5 * 6);
                        s32 value_7 = ((V90_0 *)(s32)this)->call(*(s32 *)((s32)entrants + value_4 * 6), value_6);
                        if (value_7 != 0 && value_7 == value_6) {
                            s32 round_ty = ((s32 *)this->round_ties)[round];
                            s16 value_8 = *(s16 *)(round_ty + value_3);
                            s16 value_9 = *(s16 *)(round_ty + value_3 + 10);
                            pointer_3 = (s16 *)(round_ty + value_3);
                            s16 value_10 = pointer_3[7];
                            *pointer_3 = pointer_3[1];
                            *(s16 *)(((s32 *)this->round_ties)[round] + value_3 + 14) = *(s16 *)(((s32 *)this->round_ties)[round] + value_3 + 16);
                            *(s16 *)(((s32 *)this->round_ties)[round] + value_3 + 10) = *(s16 *)(((s32 *)this->round_ties)[round] + value_3 + 12);
                            *(s16 *)(((s32 *)this->round_ties)[round] + value_3 + 2) = value_8;
                            *(s16 *)(((s32 *)this->round_ties)[round] + value_3 + 16) = value_10;
                            *(s16 *)(((s32 *)this->round_ties)[round] + value_3 + 12) = value_9;
                        }
                    }
                }
                value_3 += 53;
                count--;
            } while (count != 0);
            return;
        }
    } else if ((s8)(value_2 & 8) != 0) {
        if (tie < value) {
            s32 value_11 = tie * 53;
            s32 count_2 = value - tie;
            do {
                s32 round_ty_2 = ((s32 *)this->round_ties)[round];
                s16 value_12 = *(s16 *)(round_ty_2 + value_11);
                pointer_2 = (s16 *)(round_ty_2 + value_11);
                if (value_12 != -1) {
                    s16 value_13 = pointer_2[1];
                    if (value_13 != -1 && *(s8 *)((s32)this->entrants + value_12 * 6 + 4) < *(s8 *)((s32)this->entrants + value_13 * 6 + 4)) {
                        s16 value_14 = pointer_2[7];
                        s16 value_15 = pointer_2[5];
                        *pointer_2 = pointer_2[1];
                        *(s16 *)(((s32 *)this->round_ties)[round] + value_11 + 14) = *(s16 *)(((s32 *)this->round_ties)[round] + value_11 + 16);
                        *(s16 *)(((s32 *)this->round_ties)[round] + value_11 + 10) = *(s16 *)(((s32 *)this->round_ties)[round] + value_11 + 12);
                        *(s16 *)(((s32 *)this->round_ties)[round] + value_11 + 2) = value_12;
                        *(s16 *)(((s32 *)this->round_ties)[round] + value_11 + 16) = value_14;
                        *(s16 *)(((s32 *)this->round_ties)[round] + value_11 + 12) = value_15;
                    }
                }
                value_11 += 53;
                count_2--;
            } while (count_2 != 0);
            return;
        }
    } else if (this->field_24 != -1 && tie < value) {
        s32 value_16 = tie * 53;
        s32 count_3 = value - tie;
        do {
            s32 round_ty_3 = ((s32 *)this->round_ties)[round];
            s16 value_17 = *(s16 *)(round_ty_3 + value_16);
            pointer = (s16 *)(round_ty_3 + value_16);
            if (value_17 != -1) {
                s16 value_18 = pointer[1];
                if (value_18 != -1) {
                    s32 value_19 = *(s32 *)((s32)this->entrants + value_18 * 6);
                    if (value_19 != 0) {
                        s32 value_20 = *(s32 *)(value_19 + 105);
                        if (value_20 != 0 && *(s32 *)value_20 == this->field_24) {
                            s16 value_21 = pointer[7];
                            s16 value_22 = pointer[5];
                            *pointer = value_18;
                            *(s16 *)(((s32 *)this->round_ties)[round] + value_16 + 14) = *(s16 *)(((s32 *)this->round_ties)[round] + value_16 + 16);
                            *(s16 *)(((s32 *)this->round_ties)[round] + value_16 + 10) = *(s16 *)(((s32 *)this->round_ties)[round] + value_16 + 12);
                            *(s16 *)(((s32 *)this->round_ties)[round] + value_16 + 2) = value_17;
                            *(s16 *)(((s32 *)this->round_ties)[round] + value_16 + 16) = value_21;
                            *(s16 *)(((s32 *)this->round_ties)[round] + value_16 + 12) = value_22;
                        }
                    }
                }
            }
            value_16 += 53;
            count_3--;
        } while (count_3 != 0);
    }
}

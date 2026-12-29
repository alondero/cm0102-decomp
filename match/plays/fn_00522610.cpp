#include "game.h"

void Cup::separate_shared_ground_ties(s16 round)
{
    s32 self = (s32)this;
    s16 tie_count;
    s32 value;
    s16 value_2;
    s16 tie;
    s16 *pointer;
    s32 value_3;
    s32 value_4;
    s16 other_tie;
    s32 value_5;
    s16 value_6;
    s16 *pointer_2;
    s32 value_7;
    s16 value_8;
    s16 value_9;
    s32 value_10;
    s16 value_11;
    s16 value_12;
    s16 *pointer_3;
    s32 value_13;
    s16 value_14;
    s16 value_15;
    s16 value_16;
    s16 value_17;
    s32 value_18;
    s16 value_19;
    s16 *pointer_4;
    char *text;
    s16 value_20;
    s32 value_21;
    s16 value_22;
    char *text_2;
    s16 value_23;
    value = round * 104;
    tie_count = *(s16 *)(value + *(s32 *)(self + 163) + 26);
    tie = 0;
    if (tie_count > 0) {
        do {
            value_2 = tie + 1;
            if (value_2 < tie_count) {
                value_10 = ((s32 *)*(s32 *)(self + 173))[round];
                pointer_4 = (s16 *)(tie * 53 + value_10);
                value_22 = *pointer_4;
                other_tie = value_2;
                do {
                    if (value_22 != -1) {
                        value_23 = *(s16 *)(other_tie * 53 + value_10);
                        if (value_23 != -1) {
                            text_2 = (char *)*(s32 *)(self + 167);
                            value_21 = *(s32 *)(*(s32 *)((s32)text_2 + value_22 * 6) + 105);
                            if (value_21 == *(s32 *)(*(s32 *)((s32)text_2 + value_23 * 6) + 105) && value_21 != 0) {
                                value_5 = other_tie * 53;
                                value_15 = *(s16 *)(value_5 + value_10 + 10);
                                value_17 = *(s16 *)(value_5 + value_10);
                                value_16 = *(s16 *)(value_5 + value_10 + 14);
                                *(s16 *)(value_5 + value_10) = *(s16 *)(value_5 + value_10 + 2);
                                *(s16 *)(((s32 *)*(s32 *)(self + 173))[round] + value_5 + 14) = *(s16 *)(((s32 *)*(s32 *)(self + 173))[round] + value_5 + 16);
                                *(s16 *)(((s32 *)*(s32 *)(self + 173))[round] + value_5 + 10) = *(s16 *)(((s32 *)*(s32 *)(self + 173))[round] + value_5 + 12);
                                *(s16 *)(((s32 *)*(s32 *)(self + 173))[round] + value_5 + 2) = value_17;
                                *(s16 *)(((s32 *)*(s32 *)(self + 173))[round] + value_5 + 16) = value_16;
                                *(s16 *)(((s32 *)*(s32 *)(self + 173))[round] + value_5 + 12) = value_15;
                                value_13 = *(s32 *)(self + 173);
                                pointer_3 = (s16 *)(((s32 *)value_13)[round] + value_5);
                                value_14 = pointer_3[7];
                                if (value_14 != -1) {
                                    *(s16 *)(((s32 *)value_13)[value_14] + pointer_3[5] * 53 + 8) = 1;
                                }
                                value_3 = *(s32 *)(self + 173);
                                pointer = (s16 *)(value_5 + ((s32 *)value_3)[round]);
                                value_6 = pointer[8];
                                if (value_6 != -1) {
                                    goto L21_l;
                                }
                                goto L22_l;
                            }
                        }
                    }
                    value_19 = pointer_4[1];
                    if (value_19 != -1) {
                        value_20 = *(s16 *)(value_10 + other_tie * 53 + 2);
                        if (value_20 != -1) {
                            text = (char *)*(s32 *)(self + 167);
                            value_18 = *(s32 *)(*(s32 *)((s32)text + value_19 * 6) + 105);
                            if (value_18 == *(s32 *)(*(s32 *)((s32)text + value_20 * 6) + 105) && value_18 != 0) {
                                value_4 = other_tie * 53;
                                value_9 = *(s16 *)(value_4 + value_10 + 10);
                                value_12 = *(s16 *)(value_4 + value_10);
                                value_11 = *(s16 *)(value_4 + value_10 + 14);
                                *(s16 *)(value_4 + value_10) = *(s16 *)(value_4 + value_10 + 2);
                                *(s16 *)(((s32 *)*(s32 *)(self + 173))[round] + value_4 + 14) = *(s16 *)(((s32 *)*(s32 *)(self + 173))[round] + value_4 + 16);
                                *(s16 *)(((s32 *)*(s32 *)(self + 173))[round] + value_4 + 10) = *(s16 *)(((s32 *)*(s32 *)(self + 173))[round] + value_4 + 12);
                                *(s16 *)(((s32 *)*(s32 *)(self + 173))[round] + value_4 + 2) = value_12;
                                *(s16 *)(((s32 *)*(s32 *)(self + 173))[round] + value_4 + 16) = value_11;
                                *(s16 *)(((s32 *)*(s32 *)(self + 173))[round] + value_4 + 12) = value_9;
                                value_7 = *(s32 *)(self + 173);
                                pointer_2 = (s16 *)(((s32 *)value_7)[round] + value_4);
                                value_8 = pointer_2[7];
                                if (value_8 != -1) {
                                    *(s16 *)(((s32 *)value_7)[value_8] + pointer_2[5] * 53 + 8) = 1;
                                }
                                value_3 = *(s32 *)(self + 173);
                                pointer = (s16 *)(value_4 + ((s32 *)value_3)[round]);
                                value_6 = pointer[8];
                                if (value_6 != -1) {
                                    goto L21_l;
                                }
                                goto L22_l;
                            }
                        }
                    }
                    other_tie++;
                } while (other_tie < tie_count);
                goto L22_l;
            L21_l:;
                ;
                *(s16 *)(((s32 *)value_3)[value_6] + pointer[6] * 53 + 8) = 0;
            }
        L22_l:;
            ;
            tie_count = *(s16 *)(value + *(s32 *)(self + 163) + 26);
            tie = value_2;
        } while (value_2 < tie_count);
    }
}

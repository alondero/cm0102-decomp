#include "game.h"

void Cup2::record_beaten_semifinalists()
{
    s32 loser_b;
    s32 value;
    s32 value_2;
    s32 semi_round;
    s32 count;
    char *round_ties;
    s16 tie;
    s32 loser_a;
    s16 value_3;
    s32 value_4;
    s32 value_5;
    s16 value_6;
    s16 value_7;
    char *text;
    s16 finalist_b;
    s16 *pointer;
    s32 final_round;
    s16 finalist_a;
    s16 value_8;
    count = 0;
    final_round = -1;
    if (this->field_3c > 0) {
        text = this->field_a3;
        semi_round = -1;
        do {
            value_8 = *(s16 *)((s32)text + (s16)count * 104 + 7);
            if (value_8 == 130) {
                semi_round = count;
            } else if (value_8 == 150) {
                final_round = count;
            }
            if ((s16)semi_round != -1 && (s16)final_round != -1) {
                break;
            }
            count++;
        } while ((s16)count < this->field_3c);
        if ((s16)semi_round != -1 && (s16)final_round != -1) {
            round_ties = this->round_ties;
            pointer = (s16 *)((s32 *)round_ties)[(s16)final_round];
            tie = 0;
            finalist_a = *pointer;
            finalist_b = pointer[1];
            value_2 = (s16)semi_round;
            value_7 = *(s16 *)((s32)text + value_2 * 104 + 26);
            if (value_7 > 0) {
                value = ((s32 *)round_ties)[value_2];
                loser_a = -1;
                do {
                    value_5 = tie * 53;
                    value_6 = *(s16 *)(value_5 + value);
                    value_4 = value_5 + value;
                    if (value_6 != finalist_a && value_6 != finalist_b) {
                        if (value_6 != -1) {
                            if (loser_a == -1) {
                                loser_a = ((Club *)*(s32 *)((s32)this->entry_records + value_6 * 6))->id;
                            } else {
                                loser_b = ((Club *)*(s32 *)((s32)this->entry_records + *(s16 *)(tie * 53 + value) * 6))->id;
                                goto L29_l;
                            }
                        } else {
                            return;
                        }
                    }
                    value_3 = *(s16 *)(value_4 + 2);
                    if (value_3 != finalist_a && value_3 != finalist_b) {
                        if (value_3 != -1) {
                            if (loser_a == -1) {
                                loser_a = ((Club *)*(s32 *)((s32)this->entry_records + value_3 * 6))->id;
                            } else {
                                loser_b = ((Club *)*(s32 *)((s32)this->entry_records + *(s16 *)(tie * 53 + value + 2) * 6))->id;
                                goto L29_l;
                            }
                        } else {
                            return;
                        }
                    }
                    tie++;
                } while (tie < value_7);
            } else {
                loser_a = -1;
            }
            loser_b = -1;
        L29_l:;
            ;
            g_00de1f58->set_competition_record(((Competition *)this->competition)->id, loser_a, loser_b);
        }
    }
}

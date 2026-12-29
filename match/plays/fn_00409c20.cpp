#include "game.h"
#pragma optimize("p", on)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void ArgSecond::update_average_table(s32 keep_year)
{
    ArgSecond *self = this;
    s16 count;
    s16 value;
    s32 value_2;
    s16 count_2;
    s32 value_3;
    s16 i;
    s32 value_4;
    s32 unused;
    s16 value_5;
    s32 value_6;
    s32 value_7;
    s8 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s16 j;
    s32 value_18;
    s16 count_3;
    NewsObject2 *news_object2;
    s32 value_19;
    s32 unused_2;
    s32 value_20;
    s32 unused_3;
    s32 unused_4;
    s16 club_index;
    s32 value_21;
    s32 value_22;
    s16 count_4;
    char *text;
    s32 value_23;
    s32 value_24;
    s16 count_5;
    s32 value_25;
    char *text_2;
    s32 value_26;
    for (club_index = 0; club_index < self->team_count; club_index++) {
        count_5 = 0;
        if (self->average_count > 0) {
            value_23 = club_index * 59;
            text_2 = self->average_table;
            value_25 = self->table + value_23;
            value_26 = *(s32 *)*(s32 *)value_25;
            do {
                if (*(s32 *)(count_5 * 19 + (s32)text_2) == value_26) {
                    value_24 = count_5 * 19;
                    *(s16 *)((s32)text_2 + value_24 + 16) = *(s16 *)(value_25 + 25);
                    *(s8 *)(value_24 + (s32)self->average_table + 18) = *(s8 *)(value_23 + self->table + 17);
                    goto L13_l;
                }
                count_5++;
            } while (count_5 < self->average_count);
        }
        count_4 = 0;
        if (self->average_count > 0) {
            text = self->average_table;
            do {
                if (*(s32 *)(count_4 * 19 + (s32)text) == -1) {
                    value_21 = club_index * 59;
                    value_22 = count_4 * 19;
                    *(s32 *)((s32)text + value_22) = *(s32 *)*(s32 *)(value_21 + self->table);
                    *(s16 *)(value_22 + (s32)self->average_table + 16) = *(s16 *)(value_21 + self->table + 25);
                    *(s8 *)(value_22 + (s32)self->average_table + 18) = *(s8 *)(value_21 + self->table + 17);
                    break;
                }
                count_4++;
            } while (count_4 < self->average_count);
        }
    L13_l:;
        ;
    }
    for (j = 0; j < self->current_stage; j++) {
        value_18 = ((s32 *)self->stages)[j];
        count_3 = 0;
        if (*(s16 *)(value_18 + 62) > 0) {
            do {
                news_object2 = (NewsObject2 *)(count_3 * 59 + *(s32 *)(value_18 + 177));
                for (j = 0; j < self->average_count; j++) {
                    if (*(s32 *)(j * 19 + (s32)self->average_table) == *(s32 *)news_object2->field_0) {
                        value_20 = j * 19;
                        *(s16 *)((s32)self->average_table + value_20 + 16) += news_object2->field_19;
                        *(s8 *)(value_20 + (s32)self->average_table + 18) += news_object2->field_11;
                        goto L27_l;
                    }
                }
                j = 0;
                for (j = 0; j < self->average_count; j++) {
                    if (*(s32 *)(j * 19 + (s32)self->average_table) == -1) {
                        value_19 = j * 19;
                        *(s32 *)((s32)self->average_table + value_19) = *(s32 *)news_object2->field_0;
                        *(s16 *)(value_19 + (s32)self->average_table + 16) = news_object2->field_19;
                        *(s8 *)(value_19 + (s32)self->average_table + 18) = news_object2->field_11;
                        break;
                    }
                }
            L27_l:;
                ;
                count_3++;
            } while (count_3 < *(s16 *)(value_18 + 62));
        }
    }
    count_2 = 0;
    if (self->average_count > 0) {
        value_9 = 0;
        do {
            if (keep_year != value_9) {
                value_2 = count_2 * 19;
                value_16 = (s32)self->average_table + value_2;
                value_15 = value_16 + 13;
                value_17 = value_16 + 10;
                *(s16 *)value_17 = *(s16 *)value_15;
                *(s8 *)(value_17 + 2) = *(s8 *)(value_15 + 2);
                value_13 = (s32)self->average_table + value_2;
                value_12 = value_13 + 16;
                value_14 = value_13 + 13;
                *(s16 *)value_14 = *(s16 *)value_12;
                *(s8 *)(value_14 + 2) = *(s8 *)(value_12 + 2);
                value_9 = 0;
                *(s16 *)(value_2 + (s32)self->average_table + 16) = 0;
                *(s8 *)(value_2 + (s32)self->average_table + 18) = 0;
                *(s16 *)(value_2 + (s32)self->average_table + 8) += 1;
                value = *(s16 *)(value_2 + (s32)self->average_table + 8);
            }
            value_10 = count_2 * 19 + (s32)self->average_table;
            value_11 = *(s8 *)(value_10 + 18) + *(s8 *)(value_10 + 15) + *(s8 *)(value_10 + 12);
            if (value_11 > value_9) {
                *(float *)(value_10 + 4) = (double)(*(s16 *)(value_10 + 16) + *(s16 *)(value_10 + 13) + *(s16 *)(value_10 + 10)) / (double)value_11;
            } else {
                *(s32 *)(value_10 + 4) = value_9;
            }
            count_2++;
        } while (count_2 < self->average_count);
    } else {
        value_9 = 0;
    }
    here::fn_00945333((s32)self->average_table, self->average_count, 19, (u32)compare_by_score_descending);
    if (keep_year != value_9) {
        count = 0;
        if (self->team_count > (s16)value_9) {
            do {
                value_7 = count * 59 + self->table;
                value_8 = *(s8 *)(value_7 + 55);
                if (value_8 == 3 || *(s32 *)(*(s32 *)value_7 + 87) != (s32)self->competition || value_8 == 0) {
                    value_5 = self->average_count;
                    value_6 = *(s32 *)*(s32 *)value_7;
                    for (i = 0; i < value_5; i++) {
                        if (*(s32 *)(i * 19 + (s32)self->average_table) == value_6) {
                            value_3 = i * 19;
                            value_4 = (s32)self->average_table + value_3;
                            *(s32 *)value_4 = 0;
                            *(s32 *)(value_4 + 4) = 0;
                            *(s32 *)(value_4 + 8) = 0;
                            *(s32 *)(value_4 + 12) = 0;
                            *(s16 *)(value_4 + 16) = 0;
                            *(s8 *)(value_4 + 18) = 0;
                            *(s32 *)(value_3 + (s32)self->average_table) = -1;
                            *(s16 *)(value_3 + (s32)self->average_table + 8) = value;
                            break;
                        }
                    }
                }
                count++;
            } while (count < self->team_count);
        }
    }
}

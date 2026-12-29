#include "game.h"
#pragma optimize("p", on)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void ArgPrm::update_average_table(s32 keep_year)
{
    s32 self = (s32)this;
    s16 count;
    s16 value;
    s32 value_2;
    s16 index;
    s32 value_3;
    s16 i;
    s32 value_4;
    s32 unused;
    s16 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s16 club_index;
    NewsObject2 *news_object2;
    s32 value_17;
    s16 count_2;
    s16 count_3;
    char *text;
    char *text_2;
    s32 value_18;
    for (club_index = 0; club_index < *(s16 *)(self + 62); club_index++) {
        news_object2 = (NewsObject2 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 177) + club_index * 59);
        count_3 = 0;
        if (*(s16 *)(self + 52) > 0) {
            text_2 = (char *)*(s32 *)(self + 24);
            value_18 = *(s32 *)*(s32 *)news_object2;
            do {
                if (*(s32 *)(count_3 * 19 + (s32)text_2) == value_18) {
                    value_17 = count_3 * 19;
                    *(s16 *)((s32)text_2 + value_17 + 16) = news_object2->field_19;
                    goto L12_l;
                }
                count_3++;
            } while (count_3 < *(s16 *)(self + 52));
        }
        count_2 = 0;
        if (*(s16 *)(self + 52) > 0) {
            text = (char *)*(s32 *)(self + 24);
            do {
                if (*(s32 *)(count_2 * 19 + (s32)text) == -1) {
                    value_17 = count_2 * 19;
                    *(s32 *)((s32)text + value_17) = *(s32 *)*(s32 *)news_object2;
                    *(s16 *)(*(s32 *)(self + 24) + value_17 + 16) = news_object2->field_19;
                    goto L12_l;
                }
                count_2++;
            } while (count_2 < *(s16 *)(self + 52));
        }
        continue;
    L12_l:;
        ;
        *(s8 *)(*(s32 *)(self + 24) + value_17 + 18) = news_object2->field_11;
    }
    index = 0;
    if (*(s16 *)(self + 52) > 0) {
        value_8 = 0;
        do {
            if (keep_year != value_8) {
                value_2 = index * 19;
                value_15 = *(s32 *)(self + 24) + value_2;
                value_14 = value_15 + 13;
                value_16 = value_15 + 10;
                *(s16 *)value_16 = *(s16 *)value_14;
                *(s8 *)(value_16 + 2) = *(s8 *)(value_14 + 2);
                value_12 = *(s32 *)(self + 24) + value_2;
                value_11 = value_12 + 16;
                value_13 = value_12 + 13;
                *(s16 *)value_13 = *(s16 *)value_11;
                *(s8 *)(value_13 + 2) = *(s8 *)(value_11 + 2);
                value_8 = 0;
                *(s16 *)(value_2 + *(s32 *)(self + 24) + 16) = 0;
                *(s8 *)(value_2 + *(s32 *)(self + 24) + 18) = 0;
                *(s16 *)(value_2 + *(s32 *)(self + 24) + 8) += 1;
                value = *(s16 *)(value_2 + *(s32 *)(self + 24) + 8);
            }
            value_9 = index * 19 + *(s32 *)(self + 24);
            value_10 = *(s8 *)(value_9 + 18) + *(s8 *)(value_9 + 15) + *(s8 *)(value_9 + 12);
            if (value_10 > value_8) {
                *(float *)(value_9 + 4) = (double)(*(s16 *)(value_9 + 16) + *(s16 *)(value_9 + 13) + *(s16 *)(value_9 + 10)) / (double)value_10;
            } else {
                *(s32 *)(value_9 + 4) = value_8;
            }
            index++;
        } while (index < *(s16 *)(self + 52));
    } else {
        value_8 = 0;
    }
    here::fn_00945333(*(s32 *)(self + 24), *(s16 *)(self + 52), 19, (u32)compare_by_score_descending);
    if (keep_year != value_8) {
        count = 0;
        if (*(s16 *)(self + 62) > (s16)value_8) {
            do {
                value_7 = count * 59 + *(s32 *)(self + 177);
                if (*(s8 *)(value_7 + 55) == 3 || *(s32 *)(*(s32 *)value_7 + 87) != *(s32 *)(self + 4)) {
                    value_5 = *(s16 *)(self + 52);
                    value_6 = *(s32 *)*(s32 *)value_7;
                    for (i = 0; i < value_5; i++) {
                        if (*(s32 *)(i * 19 + *(s32 *)(self + 24)) == value_6) {
                            value_3 = i * 19;
                            value_4 = *(s32 *)(self + 24) + value_3;
                            *(s32 *)value_4 = 0;
                            *(s32 *)(value_4 + 4) = 0;
                            *(s32 *)(value_4 + 8) = 0;
                            *(s32 *)(value_4 + 12) = 0;
                            *(s16 *)(value_4 + 16) = 0;
                            *(s8 *)(value_4 + 18) = 0;
                            *(s32 *)(*(s32 *)(self + 24) + value_3) = -1;
                            *(s16 *)(*(s32 *)(self + 24) + value_3 + 8) = value;
                            break;
                        }
                    }
                }
                count++;
            } while (count < *(s16 *)(self + 62));
        }
    }
}

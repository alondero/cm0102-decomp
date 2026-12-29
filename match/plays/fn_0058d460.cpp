#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void FifaRankings::update_rankings_for_date(Date *date)
{
    s32 values[2];
    char *text;
    s32 value = (s32)date;
    if (((DbFiles *)value)->day_of_month() == 18) {
        u8 result = ((DbFiles *)value)->month_index();
        ((T *)((s32)this + 5))->copy_date((u32)values, value);
        for (s32 nation = 0; nation < nation_count; nation++) {
            s8 value_2 = *(s8 *)((s32)this->field_0 + nation * 44 + 10) - 1;
            if (value_2 >= 0) {
                s32 value_3 = value_2;
                s32 value_4 = value_3 * 5;
                s32 count = value_3 + 1;
                do {
                    text = this->field_0;
                    s32 value_5 = *(s32 *)((s32)text + nation * 44 + 4);
                    s32 value_6 = (s32)text + nation * 44;
                    s32 value_7 = value_4 + value_5;
                    values[0] = *(u16 *)(value_7 + 3) + 1;
                    s32 value_8 = *(u16 *)(value + 2);
                    s32 value_9 = values[0];
                    if (value_9 < value_8 || value_9 == value_8 && *(u8 *)(value_7 + 2) < result) {
                        s32 value_10 = *(s16 *)(value_6 + 10) * 5 + value_5 - 5;
                        *(s32 *)value_7 = *(s32 *)value_10;
                        *(s8 *)(value_7 + 4) = *(s8 *)(value_10 + 4);
                        *(s16 *)((s32)this->field_0 + nation * 44 + 10) -= 1;
                    }
                    value = (s32)date;
                    value_4 -= 5;
                    count--;
                } while (count != 0);
            }
            here::fn_00945333(*(s32 *)((s32)this->field_0 + nation * 44 + 4), *(s16 *)((s32)this->field_0 + nation * 44 + 10), 5, (u32)compare_results_by_points);
        }
        s32 nation_count_2 = nation_count;
        if (result == (u8)this->update_month && *(s16 *)(value + 2) != g_00dd6eca) {
            s32 count_2 = 0;
            if (nation_count_2 > 0) {
                s32 value_11 = 0;
                do {
                    s32 value_12 = value_11 + 40;
                    s32 count_3 = 5;
                    do {
                        value_12 -= 4;
                        count_3--;
                        *(s32 *)(value_12 + (s32)this->field_0 + 4) = *(s32 *)(value_12 + (s32)this->field_0);
                    } while (count_3 != 0);
                    count_2++;
                    *(s32 *)(value_11 + (s32)this->field_0 + 20) = 0;
                    value_11 += 44;
                } while (count_2 < nation_count);
            }
        }
        recalculate_ranking_ratings();
        s32 ranked_nations = get_ranked_nations((u32)&date);
        s32 count_4 = 0;
        if ((s32)date > 0) {
            s32 value_13 = ranked_nations;
            do {
                s32 value_14 = value_13 + 4;
                *(s16 *)(*(s32 *)value_13 + 18) = *(s16 *)(*(s32 *)value_13 + 16);
                *(s16 *)(*(s32 *)value_13 + 16) = count_4++ + 1;
                value_13 = value_14;
            } while (count_4 < (s32)date);
        }
        free_memory(ranked_nations);
    }
}

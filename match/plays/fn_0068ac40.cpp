#include "game.h"
SLOT(26, V68_0, void, (s32, s8, s32, s32, s32));
#pragma optimize("p", on)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

s32 League2::predict_club_finish(s32 club)
{
    League2 *self = this;
    s32 value;
    char *projections;
    s32 value_2;
    s32 best;
    NewsObject2 *news_object2;
    s16 value_3 = self->team_count;
    s32 value_4 = self->table;
    for (s16 i = 0; i < value_3; i++) {
        if (*(s32 *)(i * 59 + value_4) == club) {
            s32 value_5 = value_4 + i * 59;
            if (value_5 != 0 && value_3 != 0) {
                projections = allocate_object(value_3 * 14);
                for (s16 j = 0; j < self->team_count; j++) {
                    s32 value_6 = j * 59;
                    s32 value_7 = (s32)projections + j * 14;
                    *(s32 *)value_7 = *(s32 *)(value_6 + self->table);
                    *(s16 *)(value_7 + 8) = *(s16 *)(value_6 + self->table + 25);
                    *(s16 *)(value_7 + 12) = *(s8 *)(value_6 + self->table + 17);
                    news_object2 = (NewsObject2 *)(value_6 + self->table);
                    s8 value_8 = news_object2->field_11;
                    if (value_8 > 0) {
                        *(float *)(value_7 + 4) = (double)news_object2->field_19 / (double)value_8;
                    } else {
                        *(s32 *)(value_7 + 4) = 0;
                    }
                }
                if (*(s8 *)(value_5 + 17) * 3 < self->matches_per_team) {
                    here::fn_00945333((s32)projections, self->team_count, 14, (u32)compare_rating_descending);
                    double number = (double)self->points_for_win;
                    float number_2 = number * 0.83;
                    for (s16 k = 0; k < self->team_count; k++) {
                        value_2 = self->team_count;
                        value = k;
                        *(float *)((s32)projections + value * 14 + 4) = number_2 - (number_2 - number * 0.23) / (double)value_2 * (double)value;
                    }
                }
                for (s16 m = 0; m < self->team_count; m++) {
                    s32 value_9 = m * 14 + (s32)projections;
                    value = self->matches_per_team - *(s16 *)(value_9 + 12);
                    *(s16 *)(value_9 + 10) = (s32)((double)value * *(float *)(value_9 + 4)) + *(s16 *)(value_9 + 8);
                }
                here::fn_00945333((s32)projections, self->team_count, 14, (u32)compare_score_descending);
                s16 value_10 = self->team_count;
                for (s16 n = 0; n < value_10; n++) {
                    if (*(s32 *)((s32)projections + n * 14) == club) {
                        best = (u8)(n + 1);
                        s32 value_11 = n * 14 + (s32)projections;
                        double number_3 = *(float *)(value_11 + 4) * 1.5;
                        *(float *)(value_11 + 4) = number_3;
                        value = self->matches_per_team - *(s16 *)(value_11 + 12);
                        *(s16 *)(value_11 + 10) = (s32)((double)value * number_3) + *(s16 *)(value_11 + 8);
                        break;
                    }
                }
                here::fn_00945333((s32)projections, self->team_count, 14, (u32)compare_score_descending);
                s16 value_12 = self->team_count;
                for (s16 index = 0; index < value_12; index++) {
                    if (*(s32 *)((s32)projections + index * 14) == club) {
                        value_2 = (u8)(index + 1);
                        s32 value_13 = index * 14 + (s32)projections;
                        double number_4 = *(float *)(value_13 + 4) * 0.4444444444444444;
                        *(float *)(value_13 + 4) = number_4;
                        value = self->matches_per_team - *(s16 *)(value_13 + 12);
                        *(s16 *)(value_13 + 10) = (s32)((double)value * number_4) + *(s16 *)(value_13 + 8);
                        break;
                    }
                }
                here::fn_00945333((s32)projections, self->team_count, 14, (u32)compare_score_descending);
                s32 value_14 = (s32)projections;
                for (s16 index_2 = 0; index_2 < self->team_count; index_2 = index_2 + 1, value_14 = value_14 + 14) {
                    if (*(s32 *)value_14 == club) {
                        value = (u8)(index_2 + 1);
                    }
                }
                delete_object((s32)projections);
                ((V68_0 *)self)->call(club, self->group_index, best, value_2, value);
                return 1;
            }
            break;
        }
    }
    return 0;
}

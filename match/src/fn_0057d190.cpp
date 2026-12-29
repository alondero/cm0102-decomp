#include "game.h"

s32 EuroChampQual::get_round_schedule(s8 stage, s32 round_count, s32 extra_days, s32 extra_out)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage <= this->last_group_index) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 1;
        }
        *(s16 *)round_count = 10;
        *(s16 *)extra_days = stage + 1001;
        s32 group_rounds = allocate(650);
        if (group_rounds == 0) {
            REPORT_ERROR(euro_champ_qual_source, 187);
            return 0;
        }
        set_round_date(group_rounds, 0, 2, 8, 0, 5, 1, this->year, 0);
        set_round_draw(group_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 1, 6, 8, 0, 2, 2, this->year, 0);
        set_round_draw(group_rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 2, 7, 9, 0, 5, 1, this->year, 0);
        set_round_draw(group_rounds, 2, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 3, 11, 9, 0, 2, 2, this->year, 0);
        set_round_draw(group_rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 4, 24, 2, 1, 5, 1, this->year, 0);
        set_round_draw(group_rounds, 4, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 5, 28, 2, 1, 2, 2, this->year, 0);
        set_round_draw(group_rounds, 5, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 6, 6, 5, 1, 2, 2, this->year, 0);
        set_round_draw(group_rounds, 6, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 7, 2, 8, 1, 5, 1, this->year, 0);
        set_round_draw(group_rounds, 7, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 8, 6, 8, 1, 2, 2, this->year, 0);
        set_round_draw(group_rounds, 8, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 9, 7, 9, 1, 5, 1, this->year, 0);
        set_round_draw(group_rounds, 9, 0, -1, -1, -1, 0);
        return group_rounds;
    }
    if (stage != this->runners_up_stage && stage == this->playoff_round) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)extra_days = 0;
        s32 playoff_rounds = allocate(104);
        if (playoff_rounds == 0) {
            REPORT_ERROR(euro_champ_qual_source, 245);
            return 0;
        }
        set_round_day(playoff_rounds, 0, 11, 9, 1, 2, this->year);
        set_round_dates_with_time(playoff_rounds, 0, 11, 10, 1, 5, 1, this->year, 0);
        *(s16 *)(playoff_rounds + 7) = 160;
        *(s16 *)(playoff_rounds + 9) = 0;
        *(s16 *)(playoff_rounds + 11) = 0;
        *(s16 *)(playoff_rounds + 13) = 0;
        *(s8 *)(playoff_rounds + 23) = 10;
        *(s16 *)(playoff_rounds + 15) = 3;
        *(s16 *)(playoff_rounds + 30) = 0;
        *(s8 *)(playoff_rounds + 32) = 0;
        *(s8 *)(playoff_rounds + 33) = 2;
        *(s8 *)(playoff_rounds + 34) = 4;
        *(s32 *)(playoff_rounds + 92) = 0;
        *(s32 *)(playoff_rounds + 96) = 0;
        *(s32 *)(playoff_rounds + 100) = 0;
        s8 value_2 = this->field_f6;
        if (value_2 == 1) {
            *(s16 *)(playoff_rounds + 24) = 6;
            *(s16 *)(playoff_rounds + 26) = 3;
            *(s16 *)(playoff_rounds + 28) = 6;
            return playoff_rounds;
        }
        if (value_2 == 2) {
            *(s16 *)(playoff_rounds + 24) = 8;
            *(s16 *)(playoff_rounds + 26) = 4;
            *(s16 *)(playoff_rounds + 28) = 8;
            return playoff_rounds;
        }
        REPORT_ERROR(euro_champ_qual_source, 283);
        return playoff_rounds;
    }
    return 0;
}

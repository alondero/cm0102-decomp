#include "game.h"

s32 ConMercCup::get_round_schedule(s8 stage_index, s32 out_round_count, s32 out_stage_name, s32 out_is_group)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage_index < 3) {
        value = 0;
        if (out_is_group != 0) {
            *(s32 *)out_is_group = 1;
        }
        *(s16 *)out_round_count = 6;
        *(s16 *)out_stage_name = stage_index + 1001;
        s32 rounds = allocate(390);
        if (rounds == 0) {
            REPORT_ERROR(con_merc_cup_source, 155);
            return 0;
        }
        set_round_date(rounds, 0, 9, 8, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(rounds, 1, 23, 8, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(rounds, 2, 7, 9, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
        set_round_date(rounds, 3, 21, 9, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(rounds, 4, 4, 10, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
        set_round_date(rounds, 5, 18, 10, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
        return rounds;
    }
    if (stage_index == 3) {
        value = 0;
        if (out_is_group != 0) {
            *(s32 *)out_is_group = 0;
        }
        *(s16 *)out_round_count = 2;
        *(s16 *)out_stage_name = 0;
        s32 ties = allocate(208);
        if (ties == 0) {
            REPORT_ERROR(con_merc_cup_source, 193);
            return 0;
        }
        set_round_day(ties, 0, 19, 10, 0, 3, this->year);
        set_round_dates_with_time(ties, 0, 25, 10, 0, 2, 2, this->year, 0);
        *(s16 *)(ties + 7) = 130;
        *(s16 *)(ties + 9) = 0;
        *(s16 *)(ties + 11) = 0;
        *(s16 *)(ties + 13) = 3;
        *(s8 *)(ties + 23) = 8;
        *(s16 *)(ties + 24) = 4;
        *(s16 *)(ties + 26) = 2;
        *(s16 *)(ties + 28) = 4;
        *(s16 *)(ties + 15) = 0;
        *(s16 *)(ties + 30) = 0;
        *(s8 *)(ties + 32) = 0;
        *(s8 *)(ties + 33) = 2;
        *(s8 *)(ties + 34) = 7;
        *(s32 *)(ties + 92) = 0;
        *(s32 *)(ties + 96) = -1;
        *(s32 *)(ties + 100) = 0;
        set_round_day(ties, 1, 3, 11, 0, 3, this->year);
        set_round_dates_with_time(ties, 1, 9, 11, 0, 2, 2, this->year, 0);
        *(s16 *)(ties + 113) = 1;
        *(s16 *)(ties + 130) = 1;
        *(s16 *)(ties + 111) = 150;
        *(s16 *)(ties + 115) = 0;
        *(s16 *)(ties + 117) = 3;
        *(s8 *)(ties + 127) = 8;
        *(s16 *)(ties + 128) = 2;
        *(s16 *)(ties + 132) = 0;
        *(s16 *)(ties + 119) = 0;
        *(s16 *)(ties + 134) = 0;
        *(s8 *)(ties + 136) = 0;
        *(s8 *)(ties + 137) = 1;
        *(s8 *)(ties + 138) = 0;
        *(s32 *)(ties + 196) = 0;
        *(s32 *)(ties + 200) = -1;
        *(s32 *)(ties + 204) = 0;
        return ties;
    }
    return 0;
}

#include "game.h"

s32 WcOceaniaLeague::get_round_schedule(s8 stage, s32 out_rounds, s32 out_name_id, s32 out_is_knockout)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 1) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 1;
        }
        *(s16 *)out_rounds = 5;
        *(s16 *)out_name_id = stage != -1 ? 1001 : 1000;
        s32 group_rounds = allocate(325);
        if (group_rounds == 0) {
            REPORT_ERROR(wc_oceania_league_source, 193);
            return 0;
        }
        set_round_date(group_rounds, 0, 7, 3, 1, 5, 1, this->year, 1);
        set_round_draw(group_rounds, 0, 2, -1, -1, -1, 0);
        set_round_date(group_rounds, 1, 9, 3, 1, 0, 2, this->year, 1);
        set_round_draw(group_rounds, 1, 2, -1, -1, -1, 0);
        set_round_date(group_rounds, 2, 11, 3, 1, 2, 2, this->year, 1);
        set_round_draw(group_rounds, 2, 2, -1, -1, -1, 0);
        set_round_date(group_rounds, 3, 14, 3, 1, 5, 1, this->year, 1);
        set_round_draw(group_rounds, 3, 2, -1, -1, -1, 0);
        set_round_date(group_rounds, 4, 16, 3, 1, 0, 2, this->year, 1);
        set_round_draw(group_rounds, 4, 2, -1, -1, -1, 0);
        if (stage == -1) {
            set_round_draw(group_rounds, 0, 0, 5, 1, 3, 128);
            set_round_draw(group_rounds, 0, 1, 5, 2, 3, 128);
            set_round_draw(group_rounds, 1, 0, 1, 1, 3, 128);
            set_round_draw(group_rounds, 1, 1, 1, 0, 3, 128);
            set_round_draw(group_rounds, 2, 0, 4, 1, 3, 128);
            set_round_draw(group_rounds, 2, 1, 4, 2, 3, 128);
            set_round_draw(group_rounds, 3, 0, 6, 1, 3, 128);
            set_round_draw(group_rounds, 3, 1, 6, 2, 3, 128);
            set_round_draw(group_rounds, 4, 0, 1, 1, 3, 128);
            set_round_draw(group_rounds, 4, 1, 1, 2, 3, 128);
            return group_rounds;
        }
        set_round_draw(group_rounds, 0, 0, 6, 1, 3, 256);
        set_round_draw(group_rounds, 0, 1, 6, 2, 3, 256);
        set_round_draw(group_rounds, 1, 0, 2, 1, 3, 256);
        set_round_draw(group_rounds, 1, 1, 2, 2, 3, 256);
        set_round_draw(group_rounds, 2, 0, 5, 1, 3, 256);
        set_round_draw(group_rounds, 2, 1, 5, 2, 3, 256);
        set_round_draw(group_rounds, 3, 0, 0, 1, 3, 256);
        set_round_draw(group_rounds, 3, 1, 0, 2, 3, 256);
        set_round_draw(group_rounds, 4, 0, 2, 1, 3, 256);
        set_round_draw(group_rounds, 4, 1, 2, 2, 3, 256);
        return group_rounds;
    }
    if (stage == 1) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 0;
        }
        *(s16 *)out_rounds = 1;
        *(s16 *)out_name_id = 0;
        s32 final_round = allocate(104);
        if (final_round == 0) {
            REPORT_ERROR(wc_oceania_league_source, 267);
            return 0;
        }
        set_round_day(final_round, 0, 28, 3, 1, 3, this->year);
        set_round_dates_with_time(final_round, 0, 20, 5, 1, 2, 2, this->year, 0);
        *(s16 *)(final_round + 24) = 2;
        *(s16 *)(final_round + 28) = 2;
        *(s16 *)(final_round + 7) = 150;
        *(s16 *)(final_round + 9) = 0;
        *(s16 *)(final_round + 11) = 0;
        *(s16 *)(final_round + 13) = 0;
        *(s8 *)(final_round + 23) = 10;
        *(s16 *)(final_round + 26) = 1;
        *(s16 *)(final_round + 15) = 3;
        *(s16 *)(final_round + 30) = 0;
        *(s8 *)(final_round + 32) = 0;
        *(s8 *)(final_round + 33) = 2;
        *(s8 *)(final_round + 34) = 4;
        *(s32 *)(final_round + 92) = 0;
        *(s32 *)(final_round + 96) = 0;
        *(s32 *)(final_round + 100) = 0;
        return final_round;
    }
    if (stage == 2) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 0;
        }
        *(s16 *)out_rounds = 1;
        *(s16 *)out_name_id = 160;
        s32 playoff = allocate(104);
        if (playoff == 0) {
            REPORT_ERROR(wc_oceania_league_source, 308);
            return 0;
        }
        set_round_day(playoff, 0, 23, 10, 1, 3, this->year);
        set_round_dates_with_time(playoff, 0, 2, 11, 1, 5, 1, this->year, 0);
        *(s16 *)(playoff + 24) = 2;
        *(s16 *)(playoff + 28) = 2;
        *(s16 *)(playoff + 7) = 0;
        *(s16 *)(playoff + 9) = 0;
        *(s16 *)(playoff + 11) = 0;
        *(s16 *)(playoff + 13) = 0;
        *(s8 *)(playoff + 23) = 10;
        *(s16 *)(playoff + 26) = 1;
        *(s16 *)(playoff + 15) = 3;
        *(s16 *)(playoff + 30) = 0;
        *(s8 *)(playoff + 32) = 0;
        *(s8 *)(playoff + 33) = 2;
        *(s8 *)(playoff + 34) = 7;
        *(s32 *)(playoff + 92) = 0;
        *(s32 *)(playoff + 96) = 0;
        *(s32 *)(playoff + 100) = 0;
        return playoff;
    }
    return 0;
}

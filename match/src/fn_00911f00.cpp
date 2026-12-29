#include "game.h"

s32 WcAsiaLeague::get_round_schedule(s8 stage, s32 out_rounds, s32 out_name_id, s32 out_is_knockout)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 9) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 1;
        }
        *(s16 *)out_rounds = 6;
        *(s16 *)out_name_id = stage + 1022;
        s32 second_round = allocate(390);
        if (second_round == 0) {
            REPORT_ERROR(wc_asia_league_source, 192);
            return 0;
        }
        set_round_date(second_round, 0, 30, 3, 1, 0, 2, this->year, 0);
        set_round_draw(second_round, 0, 0, -1, -1, -1, 0);
        set_round_date(second_round, 1, 4, 4, 1, 4, 2, this->year, 0);
        set_round_draw(second_round, 1, 0, -1, -1, -1, 0);
        set_round_date(second_round, 2, 7, 4, 1, 0, 2, this->year, 0);
        set_round_draw(second_round, 2, 0, -1, -1, -1, 0);
        set_round_date(second_round, 3, 11, 4, 1, 4, 2, this->year, 0);
        set_round_draw(second_round, 3, 0, -1, -1, -1, 0);
        set_round_date(second_round, 4, 18, 4, 1, 4, 2, this->year, 0);
        set_round_draw(second_round, 4, 0, -1, -1, -1, 0);
        set_round_date(second_round, 5, 25, 4, 1, 4, 2, this->year, 0);
        set_round_draw(second_round, 5, 0, -1, -1, -1, 0);
        return second_round;
    }
    if (stage < 11) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 1;
        }
        *(s16 *)out_rounds = 10;
        if (stage == 9) {
            *(s16 *)out_name_id = 1031;
        } else {
            if (stage == 10) {
                *(s16 *)out_name_id = 1032;
            }
        }
        s32 first_round = allocate(650);
        if (first_round == 0) {
            REPORT_ERROR(wc_asia_league_source, 234);
            return 0;
        }
        set_round_date(first_round, 0, 17, 7, 1, 4, 2, this->year, 0);
        set_round_draw(first_round, 0, 0, -1, -1, -1, 0);
        set_round_date(first_round, 1, 24, 7, 1, 4, 2, this->year, 0);
        set_round_draw(first_round, 1, 0, -1, -1, -1, 0);
        set_round_date(first_round, 2, 31, 7, 1, 4, 2, this->year, 0);
        set_round_draw(first_round, 2, 0, -1, -1, -1, 0);
        set_round_date(first_round, 3, 7, 8, 1, 4, 2, this->year, 0);
        set_round_draw(first_round, 3, 0, -1, -1, -1, 0);
        set_round_date(first_round, 4, 14, 8, 1, 4, 2, this->year, 0);
        set_round_draw(first_round, 4, 0, -1, -1, -1, 0);
        set_round_date(first_round, 5, 21, 8, 1, 4, 2, this->year, 0);
        set_round_draw(first_round, 5, 0, -1, -1, -1, 0);
        set_round_date(first_round, 6, 28, 8, 1, 4, 2, this->year, 0);
        set_round_draw(first_round, 6, 0, -1, -1, -1, 0);
        set_round_date(first_round, 7, 5, 9, 1, 4, 2, this->year, 0);
        set_round_draw(first_round, 7, 0, -1, -1, -1, 0);
        set_round_date(first_round, 8, 12, 9, 1, 4, 2, this->year, 0);
        set_round_draw(first_round, 8, 0, -1, -1, -1, 0);
        set_round_date(first_round, 9, 19, 9, 1, 4, 2, this->year, 0);
        set_round_draw(first_round, 9, 0, -1, -1, -1, 0);
        return first_round;
    }
    if (stage == 11) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 0;
        }
        *(s16 *)out_rounds = 1;
        *(s16 *)out_name_id = 30;
        s32 third_round = allocate(104);
        if (third_round == 0) {
            REPORT_ERROR(wc_asia_league_source, 288);
            return 0;
        }
        set_round_day(third_round, 0, 20, 9, 1, 5, this->year);
        set_round_dates_with_time(third_round, 0, 26, 9, 1, 4, 2, this->year, 0);
        *(s16 *)(third_round + 24) = 2;
        *(s16 *)(third_round + 28) = 2;
        *(s16 *)(third_round + 7) = 150;
        *(s16 *)(third_round + 9) = 0;
        *(s16 *)(third_round + 11) = 0;
        *(s16 *)(third_round + 13) = 3;
        *(s8 *)(third_round + 23) = 10;
        *(s16 *)(third_round + 26) = 1;
        *(s16 *)(third_round + 15) = 0;
        *(s16 *)(third_round + 30) = 0;
        *(s8 *)(third_round + 32) = 0;
        *(s8 *)(third_round + 33) = 1;
        *(s8 *)(third_round + 34) = 0;
        *(s32 *)(third_round + 92) = 0;
        *(s32 *)(third_round + 96) = 0;
        *(s32 *)(third_round + 100) = 0;
        return third_round;
    }
    if (stage == 12) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 0;
        }
        *(s16 *)out_rounds = 1;
        *(s16 *)out_name_id = 160;
        s32 playoff = allocate(104);
        if (playoff == 0) {
            REPORT_ERROR(wc_asia_league_source, 331);
            return 0;
        }
        set_round_day(playoff, 0, 27, 9, 1, 5, this->year);
        set_round_dates_with_time(playoff, 0, 11, 10, 1, 5, 1, this->year, 0);
        *(s16 *)(playoff + 24) = 2;
        *(s16 *)(playoff + 28) = 2;
        *(s8 *)(playoff + 33) = 2;
        *(s16 *)(playoff + 7) = 0;
        *(s16 *)(playoff + 9) = 0;
        *(s16 *)(playoff + 11) = 0;
        *(s16 *)(playoff + 13) = 0;
        *(s8 *)(playoff + 23) = 10;
        *(s16 *)(playoff + 26) = 1;
        *(s16 *)(playoff + 15) = 3;
        *(s16 *)(playoff + 30) = 0;
        *(s8 *)(playoff + 32) = 0;
        *(s8 *)(playoff + 34) = 4;
        *(s32 *)(playoff + 92) = 0;
        *(s32 *)(playoff + 96) = 0;
        *(s32 *)(playoff + 100) = 0;
        return playoff;
    }
    return 0;
}

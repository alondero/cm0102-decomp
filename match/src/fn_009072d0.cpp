#include "game.h"

s32 UsaMls::get_round_schedule(s8 stage, s32 round_count, s32 extra_count, s32 out_flag)
{
    char unused[256];
    char unused_2[256];
    s32 zero;
    if (stage == -3) {
        zero = 0;
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)round_count = 12;
        *(s16 *)extra_count = 0;
        s32 season_rounds = allocate(780);
        if (season_rounds == 0) {
            REPORT_ERROR(usa_mls_source, 179);
            return 0;
        }
        set_round_date(season_rounds, 0, 29, 2, 0, 5, 1, this->year, 0);
        set_round_draw(season_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(season_rounds, 1, 19, 3, 0, 5, 1, this->year, 0);
        set_round_draw(season_rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(season_rounds, 2, 3, 4, 0, 5, 1, this->year, 0);
        set_round_draw(season_rounds, 2, 0, -1, -1, -1, 0);
        set_round_date(season_rounds, 3, 17, 4, 0, 5, 1, this->year, 0);
        set_round_draw(season_rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(season_rounds, 4, 31, 4, 0, 5, 1, this->year, 0);
        set_round_draw(season_rounds, 4, 0, -1, -1, -1, 0);
        set_round_date(season_rounds, 5, 10, 5, 0, 2, 2, this->year, 0);
        set_round_draw(season_rounds, 5, 0, -1, -1, -1, 0);
        set_round_date(season_rounds, 6, 21, 5, 0, 5, 1, this->year, 0);
        set_round_draw(season_rounds, 6, 0, -1, -1, -1, 0);
        set_round_date(season_rounds, 7, 12, 6, 0, 5, 1, this->year, 0);
        set_round_draw(season_rounds, 7, 0, -1, -1, -1, 0);
        set_round_date(season_rounds, 8, 2, 7, 0, 5, 1, this->year, 0);
        set_round_draw(season_rounds, 8, 0, -1, -1, -1, 0);
        set_round_date(season_rounds, 9, 16, 7, 0, 5, 1, this->year, 0);
        set_round_draw(season_rounds, 9, 0, -1, -1, -1, 0);
        set_round_date(season_rounds, 10, 20, 7, 0, 2, 1, this->year, 0);
        set_round_draw(season_rounds, 10, 0, -1, -1, -1, 0);
        set_round_date(season_rounds, 11, 30, 7, 0, 5, 1, this->year, 0);
        set_round_draw(season_rounds, 11, 0, -1, -1, -1, 0);
        return season_rounds;
    }
    if (stage == -2) {
        zero = 0;
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)round_count = 22;
        *(s16 *)extra_count = 0;
        s32 long_rounds = allocate(1430);
        if (long_rounds == 0) {
            REPORT_ERROR(usa_mls_source, 235);
            return 0;
        }
        set_round_date(long_rounds, 0, 22, 2, 0, 5, 1, this->year, 0);
        set_round_draw(long_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(long_rounds, 1, 5, 3, 0, 5, 1, this->year, 0);
        set_round_draw(long_rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(long_rounds, 2, 12, 3, 0, 5, 1, this->year, 0);
        set_round_draw(long_rounds, 2, 0, -1, -1, -1, 0);
        set_round_date(long_rounds, 3, 26, 3, 0, 5, 1, this->year, 0);
        set_round_draw(long_rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(long_rounds, 4, 10, 4, 0, 5, 1, this->year, 0);
        set_round_draw(long_rounds, 4, 0, -1, -1, -1, 0);
        set_round_date(long_rounds, 5, 22, 4, 0, 2, 2, this->year, 0);
        set_round_draw(long_rounds, 5, 0, -1, -1, -1, 0);
        set_round_date(long_rounds, 6, 24, 4, 0, 5, 1, this->year, 0);
        set_round_draw(long_rounds, 6, 0, -1, -1, -1, 0);
        set_round_date(long_rounds, 7, 28, 4, 0, 2, 2, this->year, 0);
        set_round_draw(long_rounds, 7, 0, -1, -1, -1, 0);
        set_round_date(long_rounds, 8, 7, 5, 0, 5, 1, this->year, 0);
        set_round_draw(long_rounds, 8, 0, -1, -1, -1, 0);
        set_round_date(long_rounds, 9, 14, 5, 0, 5, 1, this->year, 0);
        set_round_draw(long_rounds, 9, 0, -1, -1, -1, 0);
        set_round_date(long_rounds, 10, 28, 5, 0, 5, 1, this->year, 0);
        set_round_draw(long_rounds, 10, 0, -1, -1, -1, 0);
        set_round_date(long_rounds, 11, 2, 6, 0, 2, 2, this->year, 0);
        set_round_draw(long_rounds, 11, 0, -1, -1, -1, 0);
        set_round_date(long_rounds, 12, 6, 6, 0, 5, 1, this->year, 0);
        set_round_draw(long_rounds, 12, 0, -1, -1, -1, 0);
        set_round_date(long_rounds, 13, 10, 6, 0, 2, 2, this->year, 0);
        set_round_draw(long_rounds, 13, 0, -1, -1, -1, 0);
        set_round_date(long_rounds, 14, 19, 6, 0, 5, 1, this->year, 0);
        set_round_draw(long_rounds, 14, 0, -1, -1, -1, 0);
        set_round_date(long_rounds, 15, 23, 6, 0, 2, 2, this->year, 0);
        set_round_draw(long_rounds, 15, 0, -1, -1, -1, 0);
        set_round_date(long_rounds, 16, 26, 6, 0, 5, 1, this->year, 0);
        set_round_draw(long_rounds, 16, 0, -1, -1, -1, 0);
        set_round_date(long_rounds, 17, 29, 6, 0, 2, 2, this->year, 0);
        set_round_draw(long_rounds, 17, 0, -1, -1, -1, 0);
        set_round_date(long_rounds, 18, 6, 7, 0, 2, 2, this->year, 0);
        set_round_draw(long_rounds, 18, 0, -1, -1, -1, 0);
        set_round_date(long_rounds, 19, 9, 7, 0, 5, 1, this->year, 0);
        set_round_draw(long_rounds, 19, 0, -1, -1, -1, 0);
        set_round_date(long_rounds, 20, 23, 7, 0, 5, 1, this->year, 0);
        set_round_draw(long_rounds, 20, 0, -1, -1, -1, 0);
        set_round_date(long_rounds, 21, 6, 8, 0, 5, 1, this->year, 0);
        set_round_draw(long_rounds, 21, 0, -1, -1, -1, 0);
        return long_rounds;
    }
    if (stage == -1) {
        zero = 0;
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)round_count = 32;
        *(s16 *)extra_count = 0;
        s32 rounds = allocate(2080);
        if (rounds == 0) {
            REPORT_ERROR(usa_mls_source, 321);
            return 0;
        }
        set_round_date(rounds, 0, 22, 2, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(rounds, 1, 29, 2, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(rounds, 2, 5, 3, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
        set_round_date(rounds, 3, 12, 3, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(rounds, 4, 19, 3, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
        set_round_date(rounds, 5, 26, 3, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
        set_round_date(rounds, 6, 3, 4, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
        set_round_date(rounds, 7, 10, 4, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
        set_round_date(rounds, 8, 17, 4, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 8, 0, -1, -1, -1, 0);
        set_round_date(rounds, 9, 22, 4, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 9, 0, -1, -1, -1, 0);
        set_round_date(rounds, 10, 24, 4, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 10, 0, -1, -1, -1, 0);
        set_round_date(rounds, 11, 28, 4, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 11, 0, -1, -1, -1, 0);
        set_round_date(rounds, 12, 31, 4, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 12, 0, -1, -1, -1, 0);
        set_round_date(rounds, 13, 7, 5, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 13, 0, -1, -1, -1, 0);
        set_round_date(rounds, 14, 10, 5, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 14, 0, -1, -1, -1, 0);
        set_round_date(rounds, 15, 14, 5, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 15, 0, -1, -1, -1, 0);
        set_round_date(rounds, 16, 21, 5, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
        set_round_date(rounds, 17, 28, 5, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
        set_round_date(rounds, 18, 2, 6, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 18, 0, -1, -1, -1, 0);
        set_round_date(rounds, 19, 6, 6, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
        set_round_date(rounds, 20, 12, 6, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 20, 0, -1, -1, -1, 0);
        set_round_date(rounds, 21, 19, 6, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
        set_round_date(rounds, 22, 26, 6, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
        set_round_date(rounds, 23, 29, 6, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
        set_round_date(rounds, 24, 2, 7, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
        set_round_date(rounds, 25, 6, 7, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
        set_round_date(rounds, 26, 9, 7, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 26, 0, -1, -1, -1, 0);
        set_round_date(rounds, 27, 16, 7, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 27, 0, -1, -1, -1, 0);
        set_round_date(rounds, 28, 20, 7, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 28, 0, -1, -1, -1, 0);
        set_round_date(rounds, 29, 23, 7, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 29, 0, -1, -1, -1, 0);
        set_round_date(rounds, 30, 30, 7, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 30, 0, -1, -1, -1, 0);
        set_round_date(rounds, 31, 6, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 31, 0, -1, -1, -1, 0);
        return rounds;
    }
    if (stage == 2) {
        zero = 0;
        if (out_flag != 0) {
            *(s32 *)out_flag = 0;
        }
        *(s16 *)round_count = 2;
        *(s16 *)extra_count = 160;
        s32 playoff_rounds = allocate(208);
        if (playoff_rounds == 0) {
            REPORT_ERROR(usa_mls_source, 438);
            return 0;
        }
        set_round_day(playoff_rounds, 0, 7, 8, 0, 6, this->year);
        set_round_dates_with_time(playoff_rounds, 0, 16, 8, 0, 5, 1, this->year, 0);
        *(s16 *)(playoff_rounds + 7) = 120;
        *(s16 *)(playoff_rounds + 9) = 0;
        *(s16 *)(playoff_rounds + 11) = 0;
        *(s16 *)(playoff_rounds + 13) = 560;
        *(s8 *)(playoff_rounds + 23) = 5;
        *(s16 *)(playoff_rounds + 24) = 8;
        *(s16 *)(playoff_rounds + 26) = 4;
        *(s16 *)(playoff_rounds + 28) = 8;
        *(s16 *)(playoff_rounds + 15) = 48;
        *(s16 *)(playoff_rounds + 17) = 32;
        *(s16 *)(playoff_rounds + 30) = 0;
        *(s8 *)(playoff_rounds + 32) = 0;
        *(s8 *)(playoff_rounds + 33) = 2;
        *(s8 *)(playoff_rounds + 34) = 4;
        *(s32 *)(playoff_rounds + 92) = 0;
        *(s32 *)(playoff_rounds + 96) = 0;
        *(s32 *)(playoff_rounds + 100) = 0;
        set_round_day(playoff_rounds, 1, 21, 8, 0, 3, this->year);
        set_round_dates_with_time(playoff_rounds, 1, 30, 8, 0, 5, 1, this->year, 0);
        *(s16 *)(playoff_rounds + 111) = 130;
        *(s16 *)(playoff_rounds + 113) = 1;
        *(s16 *)(playoff_rounds + 115) = 0;
        *(s16 *)(playoff_rounds + 117) = 560;
        *(s8 *)(playoff_rounds + 127) = 5;
        *(s16 *)(playoff_rounds + 128) = 4;
        *(s16 *)(playoff_rounds + 130) = 2;
        *(s16 *)(playoff_rounds + 132) = 0;
        *(s16 *)(playoff_rounds + 119) = 48;
        *(s16 *)(playoff_rounds + 121) = 32;
        *(s16 *)(playoff_rounds + 134) = 0;
        *(s8 *)(playoff_rounds + 136) = 0;
        *(s8 *)(playoff_rounds + 137) = 2;
        *(s8 *)(playoff_rounds + 138) = 7;
        *(s32 *)(playoff_rounds + 196) = 0;
        *(s32 *)(playoff_rounds + 200) = 0;
        *(s32 *)(playoff_rounds + 204) = 0;
        return playoff_rounds;
    }
    if (stage == 3) {
        zero = 0;
        if (out_flag != 0) {
            *(s32 *)out_flag = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)extra_count = 1047;
        s32 final_round = allocate(104);
        if (final_round == 0) {
            REPORT_ERROR(usa_mls_source, 498);
            return 0;
        }
        set_round_day(final_round, 0, 8, 9, 0, 6, this->year);
        set_round_dates_with_time(final_round, 0, 15, 9, 0, 6, 2, this->year, 4);
        *(s16 *)(final_round + 24) = 2;
        *(s16 *)(final_round + 28) = 2;
        *(s16 *)(final_round + 7) = 150;
        *(s16 *)(final_round + 9) = 0;
        *(s16 *)(final_round + 11) = 0;
        *(s16 *)(final_round + 13) = 544;
        *(s8 *)(final_round + 23) = 5;
        *(s16 *)(final_round + 26) = 1;
        *(s16 *)(final_round + 15) = 0;
        *(s16 *)(final_round + 30) = 0;
        *(s8 *)(final_round + 32) = 0;
        *(s8 *)(final_round + 33) = 1;
        *(s8 *)(final_round + 34) = 0;
        *(s32 *)(final_round + 92) = 0;
        *(s32 *)(final_round + 96) = 0;
        *(s32 *)(final_round + 100) = 0;
        return final_round;
    }
    return 0;
}

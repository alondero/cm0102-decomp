#include "game.h"

s32 BelSecond::build_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage == -1) {
        value = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 34;
        *(s16 *)name_id = 0;
        s32 league_rounds = allocate(2210);
        if (league_rounds == 0) {
            REPORT_ERROR(bel_second_source, 177);
            return 0;
        }
        set_round_date(league_rounds, 0, 23, 7, 0, 2, 2, this->year, 0);
        set_round_draw(league_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 1, 30, 7, 0, 2, 2, this->year, 0);
        set_round_draw(league_rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 2, 3, 8, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 2, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 3, 10, 8, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 4, 17, 8, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 4, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 5, 24, 8, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 5, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 6, 1, 9, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 6, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 7, 8, 9, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 7, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 8, 15, 9, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 8, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 9, 22, 9, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 9, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 10, 29, 9, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 10, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 11, 12, 10, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 11, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 12, 19, 10, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 12, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 13, 26, 10, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 13, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 14, 3, 11, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 14, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 15, 10, 11, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 15, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 16, 17, 11, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 16, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 17, 7, 0, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 17, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 18, 14, 0, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 18, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 19, 21, 0, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 19, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 20, 28, 0, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 20, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 21, 4, 1, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 21, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 22, 11, 1, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 22, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 23, 18, 1, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 23, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 24, 25, 1, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 24, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 25, 4, 2, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 25, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 26, 11, 2, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 26, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 27, 18, 2, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 27, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 28, 25, 2, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 28, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 29, 8, 3, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 29, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 30, 15, 3, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 30, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 31, 22, 3, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 31, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 32, 29, 3, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 32, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 33, 6, 4, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 33, 0, -1, -1, -1, 0);
        return league_rounds;
    }
    if (stage == 3) {
        value = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 6;
        *(s16 *)name_id = 160;
        s32 rounds = allocate(390);
        if (rounds == 0) {
            REPORT_ERROR(bel_second_source, 299);
            return 0;
        }
        set_round_date(rounds, 0, 13, 4, 1, 6, 2, this->year, 0);
        set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(rounds, 1, 17, 4, 1, 3, 2, this->year, 0);
        set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(rounds, 2, 20, 4, 1, 6, 2, this->year, 0);
        set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
        set_round_date(rounds, 3, 24, 4, 1, 3, 2, this->year, 0);
        set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(rounds, 4, 27, 4, 1, 6, 2, this->year, 0);
        set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
        set_round_date(rounds, 5, 31, 4, 1, 3, 2, this->year, 0);
        set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
        return rounds;
    }
    if (stage == 4) {
        value = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 3;
        *(s16 *)name_id = 1106;
        s32 playoff_rounds = allocate(312);
        if (playoff_rounds == 0) {
            REPORT_ERROR(bel_second_source, 337);
            return 0;
        }
        set_round_day(playoff_rounds, 0, 8, 4, 1, 0, this->year);
        set_round_dates_with_time(playoff_rounds, 0, 14, 4, 1, 6, 2, this->year, 40);
        *(s16 *)(playoff_rounds + 7) = 120;
        *(s16 *)(playoff_rounds + 9) = 0;
        *(s16 *)(playoff_rounds + 11) = 0;
        *(s16 *)(playoff_rounds + 13) = 3;
        *(s8 *)(playoff_rounds + 23) = 5;
        *(s16 *)(playoff_rounds + 24) = 6;
        *(s16 *)(playoff_rounds + 26) = 3;
        *(s16 *)(playoff_rounds + 28) = 6;
        *(s16 *)(playoff_rounds + 15) = 0;
        *(s16 *)(playoff_rounds + 30) = 0;
        *(s8 *)(playoff_rounds + 32) = 0;
        *(s8 *)(playoff_rounds + 33) = 1;
        *(s8 *)(playoff_rounds + 34) = 0;
        *(s32 *)(playoff_rounds + 92) = 0;
        *(s32 *)(playoff_rounds + 96) = 0;
        *(s32 *)(playoff_rounds + 100) = 0;
        set_round_day(playoff_rounds, 1, 15, 4, 1, 0, this->year);
        set_round_dates_with_time(playoff_rounds, 1, 21, 4, 1, 6, 2, this->year, 40);
        *(s16 *)(playoff_rounds + 111) = 130;
        *(s16 *)(playoff_rounds + 113) = 1;
        *(s16 *)(playoff_rounds + 115) = 0;
        *(s16 *)(playoff_rounds + 117) = 3;
        *(s8 *)(playoff_rounds + 127) = 5;
        *(s16 *)(playoff_rounds + 128) = 4;
        *(s16 *)(playoff_rounds + 130) = 2;
        *(s16 *)(playoff_rounds + 132) = 1;
        *(s16 *)(playoff_rounds + 119) = 0;
        *(s16 *)(playoff_rounds + 134) = 6;
        *(s8 *)(playoff_rounds + 136) = 0;
        *(s8 *)(playoff_rounds + 137) = 1;
        *(s8 *)(playoff_rounds + 138) = 0;
        *(s32 *)(playoff_rounds + 196) = 0;
        *(s32 *)(playoff_rounds + 200) = 0;
        *(s32 *)(playoff_rounds + 204) = 0;
        set_round_day(playoff_rounds, 2, 22, 4, 1, 0, this->year);
        set_round_dates_with_time(playoff_rounds, 2, 28, 4, 1, 6, 2, this->year, 40);
        *(s16 *)(playoff_rounds + 217) = 2;
        *(s16 *)(playoff_rounds + 232) = 2;
        *(s16 *)(playoff_rounds + 215) = 150;
        *(s16 *)(playoff_rounds + 219) = 0;
        *(s16 *)(playoff_rounds + 221) = 3;
        *(s8 *)(playoff_rounds + 231) = 5;
        *(s16 *)(playoff_rounds + 234) = 1;
        *(s16 *)(playoff_rounds + 236) = 0;
        *(s16 *)(playoff_rounds + 223) = 0;
        *(s16 *)(playoff_rounds + 238) = 0;
        *(s8 *)(playoff_rounds + 240) = 0;
        *(s8 *)(playoff_rounds + 241) = 1;
        *(s8 *)(playoff_rounds + 242) = 0;
        *(s32 *)(playoff_rounds + 300) = 0;
        *(s32 *)(playoff_rounds + 304) = 0;
        *(s32 *)(playoff_rounds + 308) = 0;
        return playoff_rounds;
    }
    return 0;
}

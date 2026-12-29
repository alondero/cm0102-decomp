#include "game.h"

s32 SweFirst::get_round_schedule(s8 stage, s32 round_count, s32 name_id, s32 is_league)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage == -1) {
        value = 0;
        if (is_league != 0) {
            *(s32 *)is_league = 1;
        }
        *(s16 *)round_count = 30;
        *(s16 *)name_id = 0;
        s32 league_rounds = allocate(1950);
        if (league_rounds == 0) {
            REPORT_ERROR(swe_first_source, 168);
            return 0;
        }
        set_round_date(league_rounds, 0, 6, 3, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 1, 13, 3, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 2, 20, 3, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 2, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 3, 27, 3, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 4, 4, 4, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 4, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 5, 11, 4, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 5, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 6, 18, 4, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 6, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 7, 2, 5, 0, 1, 2, this->year, 0);
        set_round_draw(league_rounds, 7, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 8, 7, 5, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 8, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 9, 15, 5, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 9, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 10, 22, 5, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 10, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 11, 29, 5, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 11, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 12, 19, 6, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 12, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 13, 2, 7, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 13, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 14, 9, 7, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 14, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 15, 16, 7, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 15, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 16, 23, 7, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 16, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 17, 26, 7, 0, 2, 2, this->year, 0);
        set_round_draw(league_rounds, 17, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 18, 30, 7, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 18, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 19, 13, 8, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 19, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 20, 16, 8, 0, 2, 2, this->year, 0);
        set_round_draw(league_rounds, 20, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 21, 20, 8, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 21, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 22, 27, 8, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 22, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 23, 30, 8, 0, 2, 2, this->year, 0);
        set_round_draw(league_rounds, 23, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 24, 4, 9, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 24, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 25, 18, 9, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 25, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 26, 21, 9, 0, 2, 2, this->year, 0);
        set_round_draw(league_rounds, 26, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 27, 25, 9, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 27, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 28, 31, 9, 0, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 28, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 29, 8, 10, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 29, 0, -1, -1, -1, 0);
        return league_rounds;
    }
    value = 0;
    if (stage == 0) {
        if (is_league != 0) {
            *(s32 *)is_league = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)name_id = 0;
        s32 playoff_round = allocate(104);
        if (playoff_round == 0) {
            REPORT_ERROR(swe_first_source, 278);
            return 0;
        }
        set_round_day(playoff_round, 0, 9, 10, 0, 0, this->year);
        set_round_dates_with_time(playoff_round, 0, 15, 10, 0, 6, 1, this->year, 0);
        *(s16 *)(playoff_round + 24) = 2;
        *(s16 *)(playoff_round + 28) = 2;
        *(s8 *)(playoff_round + 33) = 2;
        *(s16 *)(playoff_round + 7) = 160;
        *(s16 *)(playoff_round + 9) = 0;
        *(s16 *)(playoff_round + 11) = 0;
        *(s16 *)(playoff_round + 13) = 0;
        *(s8 *)(playoff_round + 23) = 5;
        *(s16 *)(playoff_round + 26) = 1;
        *(s16 *)(playoff_round + 15) = 3;
        *(s16 *)(playoff_round + 30) = 0;
        *(s8 *)(playoff_round + 32) = 0;
        *(s8 *)(playoff_round + 34) = 7;
        *(s32 *)(playoff_round + 92) = 0;
        *(s32 *)(playoff_round + 96) = 0;
        *(s32 *)(playoff_round + 100) = 0;
        return playoff_round;
    }
    return 0;
}

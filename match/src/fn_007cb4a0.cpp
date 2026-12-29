#include "game.h"

s32 PolSecond::get_round_schedule(s8 stage, s32 round_count, s32 extra_count, s32 has_table)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        s32 total = 38;
        if (this->year != 2001) {
            total = 34;
        }
        if (has_table != 0) {
            *(s32 *)has_table = 1;
        }
        *(s16 *)round_count = total;
        *(s16 *)extra_count = 0;
        s32 rounds = allocate((s16)total * 65);
        if (rounds == 0) {
            REPORT_ERROR(pol_second_source, 168);
        } else {
            set_round_date(rounds, 0, 29, 6, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
            set_round_date(rounds, 1, 5, 7, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
            set_round_date(rounds, 2, 12, 7, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
            set_round_date(rounds, 3, 19, 7, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
            set_round_date(rounds, 4, 26, 7, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
            set_round_date(rounds, 5, 2, 8, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
            set_round_date(rounds, 6, 9, 8, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
            set_round_date(rounds, 7, 16, 8, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
            s32 round = 8;
            if ((s16)total == 38) {
                set_round_date(rounds, 8, 20, 8, 0, 2, 2, this->year, 0);
                set_round_draw(rounds, 8, 0, -1, -1, -1, 0);
                round = 9;
            }
            set_round_date(rounds, round, 30, 8, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            if ((s16)total == 38) {
                set_round_date(rounds, round, 4, 9, 0, 2, 2, this->year, 0);
                set_round_draw(rounds, round, 0, -1, -1, -1, 0);
                round++;
            }
            set_round_date(rounds, round, 14, 9, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            if ((s16)total == 38) {
                set_round_date(rounds, round, 18, 9, 0, 2, 2, this->year, 0);
                set_round_draw(rounds, round, 0, -1, -1, -1, 0);
                round++;
            }
            set_round_date(rounds, round, 21, 9, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 28, 9, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 4, 10, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 11, 10, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 18, 10, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 25, 10, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 19, 1, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            if ((s16)total == 38) {
                set_round_date(rounds, round, 23, 1, 1, 2, 2, this->year, 0);
                set_round_draw(rounds, round, 0, -1, -1, -1, 0);
                round++;
            }
            set_round_date(rounds, round, 26, 1, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 1, 2, 1, 2, 2, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 4, 2, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 11, 2, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 15, 2, 1, 2, 2, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 18, 2, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 25, 2, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 1, 3, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 8, 3, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 15, 3, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 22, 3, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 29, 3, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 6, 4, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 13, 4, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 20, 4, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 24, 4, 1, 2, 2, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            s32 last_round = round + 1;
            set_round_date(rounds, last_round, 27, 4, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, last_round, 0, -1, -1, -1, 0);
            if ((s16)(last_round + 1) != (s16)total) {
                REPORT_ERROR(pol_second_source, 339);
            }
            return rounds;
        }
    } else if (stage == 0) {
        if (has_table != 0) {
            *(s32 *)has_table = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)extra_count = 0;
        s32 playoff = allocate(104);
        if (playoff == 0) {
            REPORT_ERROR(pol_second_source, 357);
            return 0;
        }
        set_round_day(playoff, 0, 28, 4, 1, 6, this->year);
        set_round_dates_with_time(playoff, 0, 3, 5, 1, 5, 1, this->year, 0);
        *(s16 *)(playoff + 9) = 0;
        *(s16 *)(playoff + 11) = 0;
        *(s16 *)(playoff + 30) = 0;
        *(s32 *)(playoff + 92) = 0;
        *(s32 *)(playoff + 96) = 0;
        *(s32 *)(playoff + 100) = 0;
        *(s16 *)(playoff + 7) = 160;
        *(s16 *)(playoff + 13) = 512;
        *(s8 *)(playoff + 23) = 5;
        *(s16 *)(playoff + 24) = 4;
        *(s16 *)(playoff + 26) = 2;
        *(s16 *)(playoff + 28) = 4;
        *(s16 *)(playoff + 15) = 3;
        *(s8 *)(playoff + 32) = 0;
        *(s8 *)(playoff + 33) = 2;
        *(s8 *)(playoff + 34) = 4;
        return playoff;
    }
    return 0;
}

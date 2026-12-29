#include "game.h"

s32 FraFirst::get_round_schedule(s8 mode, s32 round_count, s32 start_round, s32 has_fixtures)
{
    char unused[256];
    char unused_2[256];
    if (mode == -1) {
        s32 round_total = 34;
        if (this->year != 2001) {
            round_total = 38;
        }
        if (has_fixtures != 0) {
            *(s32 *)has_fixtures = 1;
        }
        *(s16 *)round_count = round_total;
        *(s16 *)start_round = 0;
        s32 rounds = allocate((s16)round_total * 65);
        if (rounds == 0) {
            REPORT_ERROR(fra_first_source, 209);
        } else {
            set_round_date(rounds, 0, 31, 6, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 0, 0, 6, 1, 1, 0);
            set_round_draw(rounds, 0, 1, 6, 2, 1, 0);
            set_round_draw(rounds, 0, 2, -1, -1, -1, 0);
            set_round_date(rounds, 1, 6, 7, 0, 4, 2, this->year, 0);
            set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
            set_round_date(rounds, 2, 14, 7, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 2, 0, 4, 1, 1, 0);
            set_round_draw(rounds, 2, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 2, 2, -1, -1, -1, 0);
            set_round_date(rounds, 3, 20, 7, 0, 4, 2, this->year, 0);
            set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
            set_round_date(rounds, 4, 28, 7, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 4, 0, 6, 1, 1, 0);
            set_round_draw(rounds, 4, 1, 6, 2, 1, 0);
            set_round_draw(rounds, 4, 2, -1, -1, -1, 0);
            set_round_date(rounds, 5, 10, 8, 0, 4, 2, this->year, 0);
            set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
            set_round_date(rounds, 6, 18, 8, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 6, 0, 6, 1, 1, 0);
            set_round_draw(rounds, 6, 1, 6, 2, 1, 0);
            set_round_draw(rounds, 6, 2, -1, -1, -1, 0);
            set_round_date(rounds, 7, 25, 8, 0, 4, 2, this->year, 0);
            set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
            set_round_date(rounds, 8, 2, 9, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 8, 0, 4, 1, 1, 0);
            set_round_draw(rounds, 8, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 8, 2, -1, -1, -1, 0);
            set_round_date(rounds, 9, 12, 9, 0, 1, 2, this->year, 0);
            set_round_draw(rounds, 9, 0, -1, -1, -1, 0);
            set_round_date(rounds, 10, 15, 9, 0, 4, 2, this->year, 0);
            set_round_draw(rounds, 10, 0, -1, -1, -1, 0);
            set_round_date(rounds, 11, 23, 9, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 11, 0, 4, 1, 1, 0);
            set_round_draw(rounds, 11, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 11, 2, -1, -1, -1, 0);
            set_round_date(rounds, 12, 30, 9, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 12, 0, 6, 1, 1, 0);
            set_round_draw(rounds, 12, 1, 6, 2, 1, 0);
            set_round_draw(rounds, 12, 2, -1, -1, -1, 0);
            set_round_date(rounds, 13, 6, 10, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 13, 0, 6, 1, 1, 0);
            set_round_draw(rounds, 13, 1, 6, 2, 1, 0);
            set_round_draw(rounds, 13, 2, -1, -1, -1, 0);
            set_round_date(rounds, 14, 10, 10, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 14, 0, 1, 2, 1, 0);
            set_round_draw(rounds, 14, 1, 1, 2, 1, 0);
            set_round_draw(rounds, 14, 2, -1, -1, -1, 0);
            set_round_date(rounds, 15, 19, 10, 0, 4, 2, this->year, 0);
            set_round_draw(rounds, 15, 0, -1, -1, -1, 0);
            set_round_date(rounds, 16, 27, 10, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 16, 0, 4, 1, 1, 0);
            set_round_draw(rounds, 16, 1, 4, 2, 1, 0);
            set_round_draw(rounds, 16, 2, -1, -1, -1, 0);
            set_round_date(rounds, 17, 3, 11, 0, 4, 2, this->year, 0);
            set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
            set_round_date(rounds, 18, 11, 11, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 18, 0, 6, 1, 1, 0);
            set_round_draw(rounds, 18, 1, 6, 2, 1, 0);
            set_round_draw(rounds, 18, 2, -1, -1, -1, 0);
            set_round_date(rounds, 19, 15, 11, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 19, 0, 1, 2, 1, 0);
            set_round_draw(rounds, 19, 1, 1, 2, 1, 0);
            set_round_draw(rounds, 19, 2, -1, -1, -1, 0);
            set_round_date(rounds, 20, 18, 11, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 20, 0, 6, 1, 1, 0);
            set_round_draw(rounds, 20, 1, 6, 2, 1, 0);
            set_round_draw(rounds, 20, 2, -1, -1, -1, 0);
            s32 round_index = 21;
            if ((s16)round_total == 38) {
                set_round_date(rounds, 21, 8, 0, 1, 5, 2, this->year, 0);
                set_round_draw(rounds, 21, 0, 4, 2, 1, 0);
                set_round_draw(rounds, 21, 1, 4, 2, 1, 0);
                set_round_draw(rounds, 21, 2, -1, -1, -1, 0);
                round_index = 22;
            }
            set_round_date(rounds, round_index, 15, 0, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, round_index, 0, 4, 2, 1, 0);
            set_round_draw(rounds, round_index, 1, 4, 2, 1, 0);
            set_round_draw(rounds, round_index, 2, -1, -1, -1, 0);
            round_index++;
            if ((s16)round_total == 38) {
                set_round_date(rounds, round_index, 22, 0, 1, 5, 2, this->year, 0);
                set_round_draw(rounds, round_index, 0, 4, 2, 1, 0);
                set_round_draw(rounds, round_index, 1, 4, 2, 1, 0);
                set_round_draw(rounds, round_index, 2, -1, -1, -1, 0);
                round_index++;
            }
            set_round_date(rounds, round_index, 26, 0, 1, 2, 2, this->year, 0);
            set_round_draw(rounds, round_index, 0, 1, 2, 1, 0);
            set_round_draw(rounds, round_index, 1, 1, 2, 1, 0);
            set_round_draw(rounds, round_index, 2, -1, -1, -1, 0);
            round_index++;
            set_round_date(rounds, round_index, 2, 1, 1, 2, 2, this->year, 0);
            set_round_draw(rounds, round_index, 0, 1, 2, 1, 0);
            set_round_draw(rounds, round_index, 1, 1, 2, 1, 0);
            set_round_draw(rounds, round_index, 2, -1, -1, -1, 0);
            round_index++;
            set_round_date(rounds, round_index, 5, 1, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, round_index, 0, 6, 1, 1, 0);
            set_round_draw(rounds, round_index, 1, 6, 2, 1, 0);
            set_round_draw(rounds, round_index, 2, -1, -1, -1, 0);
            round_index++;
            set_round_date(rounds, round_index, 16, 1, 1, 2, 2, this->year, 0);
            set_round_draw(rounds, round_index, 0, 1, 2, 1, 0);
            set_round_draw(rounds, round_index, 1, 1, 2, 1, 0);
            set_round_draw(rounds, round_index, 2, -1, -1, -1, 0);
            round_index++;
            set_round_date(rounds, round_index, 27, 1, 1, 4, 2, this->year, 0);
            set_round_draw(rounds, round_index, 0, -1, -1, -1, 0);
            round_index++;
            if ((s16)round_total == 38) {
                set_round_date(rounds, round_index, 4, 2, 1, 5, 2, this->year, 0);
                set_round_draw(rounds, round_index, 0, 4, 2, 1, 0);
                set_round_draw(rounds, round_index, 1, 4, 2, 1, 0);
                set_round_draw(rounds, round_index, 2, -1, -1, -1, 0);
                round_index++;
            }
            set_round_date(rounds, round_index, 11, 2, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, round_index, 0, 6, 1, 1, 0);
            set_round_draw(rounds, round_index, 1, 6, 2, 1, 0);
            set_round_draw(rounds, round_index, 2, -1, -1, -1, 0);
            round_index++;
            if ((s16)round_total == 38) {
                set_round_date(rounds, round_index, 18, 2, 1, 5, 2, this->year, 0);
                set_round_draw(rounds, round_index, 0, 4, 2, 1, 0);
                set_round_draw(rounds, round_index, 1, 4, 2, 1, 0);
                set_round_draw(rounds, round_index, 2, -1, -1, -1, 0);
                round_index++;
            }
            set_round_date(rounds, round_index, 25, 2, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, round_index, 0, 4, 1, 1, 0);
            set_round_draw(rounds, round_index, 1, 4, 2, 1, 0);
            set_round_draw(rounds, round_index, 2, -1, -1, -1, 0);
            round_index++;
            set_round_date(rounds, round_index, 8, 3, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, round_index, 0, 4, 1, 1, 0);
            set_round_draw(rounds, round_index, 1, 4, 2, 1, 0);
            set_round_draw(rounds, round_index, 2, -1, -1, -1, 0);
            round_index++;
            set_round_date(rounds, round_index, 15, 3, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, round_index, 0, 6, 1, 1, 0);
            set_round_draw(rounds, round_index, 1, 6, 2, 1, 0);
            set_round_draw(rounds, round_index, 2, -1, -1, -1, 0);
            round_index++;
            set_round_date(rounds, round_index, 29, 3, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, round_index, 0, 6, 2, 1, 0);
            set_round_draw(rounds, round_index, 1, 6, 2, 1, 0);
            set_round_draw(rounds, round_index, 2, -1, -1, -1, 0);
            round_index++;
            set_round_date(rounds, round_index, 13, 4, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, round_index, 0, -1, -1, -1, 0);
            s32 round = round_index + 1;
            set_round_date(rounds, round, 20, 4, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            if ((s16)(round + 1) != (s16)round_total) {
                REPORT_ERROR(fra_first_source, 434);
            }
            return rounds;
        }
    }
    return 0;
}

#include "game.h"

s32 PorSecond::get_round_schedule(s8 stage, s32 round_count, s32 extra_count, s32 has_table)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (has_table != 0) {
            *(s32 *)has_table = 1;
        }
        *(s16 *)round_count = 34;
        *(s16 *)extra_count = 0;
        s32 rounds = allocate(2210);
        if (rounds == 0) {
            REPORT_ERROR(por_second_source, 168);
        } else {
            set_round_date(rounds, 0, 22, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 0, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 0, 1, -1, -1, -1, 0);
            set_round_date(rounds, 1, 29, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 1, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 1, 1, -1, -1, -1, 0);
            set_round_date(rounds, 2, 12, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 2, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 2, 1, -1, -1, -1, 0);
            set_round_date(rounds, 3, 19, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 3, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 3, 1, -1, -1, -1, 0);
            set_round_date(rounds, 4, 26, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 4, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 4, 1, -1, -1, -1, 0);
            set_round_date(rounds, 5, 2, 9, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
            set_round_date(rounds, 6, 17, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 6, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 6, 1, -1, -1, -1, 0);
            set_round_date(rounds, 7, 24, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 7, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 7, 1, -1, -1, -1, 0);
            set_round_date(rounds, 8, 31, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 8, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 8, 1, -1, -1, -1, 0);
            set_round_date(rounds, 9, 7, 10, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 9, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 9, 1, -1, -1, -1, 0);
            set_round_date(rounds, 10, 21, 10, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 10, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 10, 1, -1, -1, -1, 0);
            set_round_date(rounds, 11, 28, 10, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 11, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 11, 1, -1, -1, -1, 0);
            set_round_date(rounds, 12, 5, 11, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 12, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 12, 1, -1, -1, -1, 0);
            set_round_date(rounds, 13, 12, 11, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 13, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 13, 1, -1, -1, -1, 0);
            set_round_date(rounds, 14, 19, 11, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 14, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 14, 1, -1, -1, -1, 0);
            set_round_date(rounds, 15, 2, 0, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 15, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 15, 1, -1, -1, -1, 0);
            set_round_date(rounds, 16, 16, 0, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 16, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 16, 1, -1, -1, -1, 0);
            set_round_date(rounds, 17, 23, 0, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 17, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 17, 1, -1, -1, -1, 0);
            set_round_date(rounds, 18, 30, 0, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 18, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 18, 1, -1, -1, -1, 0);
            set_round_date(rounds, 19, 6, 1, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 19, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 19, 1, -1, -1, -1, 0);
            set_round_date(rounds, 20, 13, 1, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 20, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 20, 1, -1, -1, -1, 0);
            set_round_date(rounds, 21, 20, 1, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 21, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 21, 1, -1, -1, -1, 0);
            set_round_date(rounds, 22, 27, 1, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 22, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 22, 1, -1, -1, -1, 0);
            set_round_date(rounds, 23, 4, 2, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
            set_round_date(rounds, 24, 12, 2, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 24, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 24, 1, -1, -1, -1, 0);
            set_round_date(rounds, 25, 19, 2, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 25, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 25, 1, -1, -1, -1, 0);
            set_round_date(rounds, 26, 26, 2, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 26, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 26, 1, -1, -1, -1, 0);
            set_round_date(rounds, 27, 2, 3, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 27, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 27, 1, -1, -1, -1, 0);
            set_round_date(rounds, 28, 9, 3, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 28, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 28, 1, -1, -1, -1, 0);
            set_round_date(rounds, 29, 16, 3, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 29, 0, 6, 2, 1, 0);
            set_round_draw(rounds, 29, 1, -1, -1, -1, 0);
            set_round_date(rounds, 30, 22, 3, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 30, 0, -1, -1, -1, 0);
            set_round_date(rounds, 31, 30, 3, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 31, 0, -1, -1, -1, 0);
            set_round_date(rounds, 32, 7, 4, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 32, 0, -1, -1, -1, 0);
            set_round_date(rounds, 33, 14, 4, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 33, 0, -1, -1, -1, 0);
            return rounds;
        }
    }
    return 0;
}

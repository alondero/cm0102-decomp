#include "game.h"

s32 PorSecondB::get_round_schedule(s8 stage, s32 round_count, s32 extra_count, s32 has_table)
{
    char unused[256];
    char unused_2[256];
    if (stage < 2) {
        if (has_table != 0) {
            *(s32 *)has_table = 1;
        }
        *(s16 *)round_count = 38;
        if (stage == -1) {
            *(s16 *)extra_count = 1107;
        } else {
            *(s16 *)extra_count = stage != 0 ? 1110 : 1111;
        }
        s32 rounds = allocate(2470);
        if (rounds == 0) {
            REPORT_ERROR(por_second_b_source, 185);
        } else {
            set_round_date(rounds, 0, 29, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
            set_round_date(rounds, 1, 12, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
            set_round_date(rounds, 2, 26, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
            set_round_date(rounds, 3, 2, 9, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
            set_round_date(rounds, 4, 17, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
            set_round_date(rounds, 5, 24, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
            set_round_date(rounds, 6, 31, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
            set_round_date(rounds, 7, 7, 10, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
            set_round_date(rounds, 8, 21, 10, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 8, 0, -1, -1, -1, 0);
            set_round_date(rounds, 9, 28, 10, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 9, 0, -1, -1, -1, 0);
            set_round_date(rounds, 10, 4, 11, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 10, 0, -1, -1, -1, 0);
            set_round_date(rounds, 11, 8, 11, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 11, 0, -1, -1, -1, 0);
            set_round_date(rounds, 12, 12, 11, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 12, 0, -1, -1, -1, 0);
            set_round_date(rounds, 13, 19, 11, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 13, 0, -1, -1, -1, 0);
            set_round_date(rounds, 14, 2, 0, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 14, 0, -1, -1, -1, 0);
            set_round_date(rounds, 15, 16, 0, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 15, 0, -1, -1, -1, 0);
            set_round_date(rounds, 16, 23, 0, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
            set_round_date(rounds, 17, 30, 0, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
            set_round_date(rounds, 18, 6, 1, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 18, 0, -1, -1, -1, 0);
            set_round_date(rounds, 19, 13, 1, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
            set_round_date(rounds, 20, 20, 1, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 20, 0, -1, -1, -1, 0);
            set_round_date(rounds, 21, 27, 1, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
            set_round_date(rounds, 22, 4, 2, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
            set_round_date(rounds, 23, 12, 2, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
            set_round_date(rounds, 24, 19, 2, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
            set_round_date(rounds, 25, 26, 2, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
            set_round_date(rounds, 26, 2, 3, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 26, 0, -1, -1, -1, 0);
            set_round_date(rounds, 27, 9, 3, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 27, 0, -1, -1, -1, 0);
            set_round_date(rounds, 28, 16, 3, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 28, 0, -1, -1, -1, 0);
            set_round_date(rounds, 29, 22, 3, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 29, 0, -1, -1, -1, 0);
            set_round_date(rounds, 30, 30, 3, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 30, 0, -1, -1, -1, 0);
            set_round_date(rounds, 31, 7, 4, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 31, 0, -1, -1, -1, 0);
            set_round_date(rounds, 32, 10, 4, 1, 2, 2, this->year, 0);
            set_round_draw(rounds, 32, 0, -1, -1, -1, 0);
            set_round_date(rounds, 33, 14, 4, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 33, 0, -1, -1, -1, 0);
            set_round_date(rounds, 34, 20, 4, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 34, 0, -1, -1, -1, 0);
            set_round_date(rounds, 35, 28, 4, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 35, 0, -1, -1, -1, 0);
            set_round_date(rounds, 36, 4, 5, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 36, 0, -1, -1, -1, 0);
            set_round_date(rounds, 37, 11, 5, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 37, 0, -1, -1, -1, 0);
            return rounds;
        }
    }
    return 0;
}

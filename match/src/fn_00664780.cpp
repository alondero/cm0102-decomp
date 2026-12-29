#include "game.h"

s32 JapJ2::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)count_out = 44;
        *(s16 *)extra_out = 0;
        s32 rounds = allocate(2860);
        if (rounds == 0) {
            REPORT_ERROR(jap_j2_source, 157);
        } else {
            set_round_date(rounds, 0, 12, 2, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
            set_round_date(rounds, 1, 19, 2, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
            set_round_date(rounds, 2, 26, 2, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
            set_round_date(rounds, 3, 2, 3, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
            set_round_date(rounds, 4, 9, 3, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
            set_round_date(rounds, 5, 16, 3, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
            set_round_date(rounds, 6, 23, 3, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
            set_round_date(rounds, 7, 27, 3, 0, 3, 2, this->year, 0);
            set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
            set_round_date(rounds, 8, 31, 3, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 8, 0, -1, -1, -1, 0);
            set_round_date(rounds, 9, 3, 4, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 9, 0, -1, -1, -1, 0);
            set_round_date(rounds, 10, 7, 4, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 10, 0, -1, -1, -1, 0);
            set_round_date(rounds, 11, 14, 4, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 11, 0, -1, -1, -1, 0);
            set_round_date(rounds, 12, 21, 4, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 12, 0, -1, -1, -1, 0);
            set_round_date(rounds, 13, 27, 4, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 13, 0, -1, -1, -1, 0);
            set_round_date(rounds, 14, 25, 5, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 14, 0, -1, -1, -1, 0);
            set_round_date(rounds, 15, 2, 6, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 15, 0, -1, -1, -1, 0);
            set_round_date(rounds, 16, 9, 6, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
            set_round_date(rounds, 17, 15, 6, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
            set_round_date(rounds, 18, 30, 6, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 18, 0, -1, -1, -1, 0);
            set_round_date(rounds, 19, 2, 7, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
            set_round_date(rounds, 20, 6, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 20, 0, -1, -1, -1, 0);
            set_round_date(rounds, 21, 13, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
            set_round_date(rounds, 22, 20, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
            set_round_date(rounds, 23, 23, 7, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
            set_round_date(rounds, 24, 27, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
            set_round_date(rounds, 25, 3, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
            set_round_date(rounds, 26, 6, 8, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 26, 0, -1, -1, -1, 0);
            set_round_date(rounds, 27, 10, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 27, 0, -1, -1, -1, 0);
            set_round_date(rounds, 28, 13, 8, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 28, 0, -1, -1, -1, 0);
            set_round_date(rounds, 29, 17, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 29, 0, -1, -1, -1, 0);
            set_round_date(rounds, 30, 24, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 30, 0, -1, -1, -1, 0);
            set_round_date(rounds, 31, 1, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 31, 0, -1, -1, -1, 0);
            set_round_date(rounds, 32, 4, 9, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 32, 0, -1, -1, -1, 0);
            set_round_date(rounds, 33, 7, 9, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 33, 0, -1, -1, -1, 0);
            set_round_date(rounds, 34, 11, 9, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 34, 0, -1, -1, -1, 0);
            set_round_date(rounds, 35, 15, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 35, 0, -1, -1, -1, 0);
            set_round_date(rounds, 36, 22, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 36, 0, -1, -1, -1, 0);
            set_round_date(rounds, 37, 29, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 37, 0, -1, -1, -1, 0);
            set_round_date(rounds, 38, 1, 10, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 38, 0, -1, -1, -1, 0);
            set_round_date(rounds, 39, 5, 10, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 39, 0, -1, -1, -1, 0);
            set_round_date(rounds, 40, 8, 10, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 40, 0, -1, -1, -1, 0);
            set_round_date(rounds, 41, 12, 10, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 41, 0, -1, -1, -1, 0);
            set_round_date(rounds, 42, 19, 10, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 42, 0, -1, -1, -1, 0);
            set_round_date(rounds, 43, 26, 10, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 43, 0, -1, -1, -1, 0);
            return rounds;
        }
    }
    return 0;
}

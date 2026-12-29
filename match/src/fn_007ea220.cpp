#include "game.h"

s32 RusFirst::get_round_schedule(s8 stage, s32 out_rounds, s32 out_points, s32 out_flag)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)out_rounds = 36;
        *(s16 *)out_points = 0;
        s32 rounds = allocate(2340);
        if (rounds == 0) {
            REPORT_ERROR(rus_first_source, 170);
        } else {
            set_round_date(rounds, 0, 1, 3, 0, 6, 1, this->year, 0);
            set_round_date(rounds, 1, 7, 3, 0, 5, 1, this->year, 0);
            set_round_date(rounds, 2, 14, 3, 0, 5, 1, this->year, 0);
            set_round_date(rounds, 3, 20, 3, 0, 4, 2, this->year, 0);
            set_round_date(rounds, 4, 26, 3, 0, 3, 2, this->year, 0);
            set_round_date(rounds, 5, 2, 4, 0, 2, 2, this->year, 0);
            set_round_date(rounds, 6, 8, 4, 0, 1, 2, this->year, 0);
            set_round_date(rounds, 7, 14, 4, 0, 0, 2, this->year, 0);
            set_round_date(rounds, 8, 20, 4, 0, 6, 1, this->year, 0);
            set_round_date(rounds, 9, 26, 4, 0, 5, 1, this->year, 0);
            set_round_date(rounds, 10, 1, 5, 0, 4, 2, this->year, 0);
            set_round_date(rounds, 11, 7, 5, 0, 3, 2, this->year, 0);
            set_round_date(rounds, 12, 13, 5, 0, 2, 2, this->year, 0);
            set_round_date(rounds, 13, 19, 5, 0, 1, 2, this->year, 0);
            set_round_date(rounds, 14, 25, 5, 0, 0, 2, this->year, 0);
            set_round_date(rounds, 15, 4, 6, 0, 2, 2, this->year, 0);
            set_round_date(rounds, 16, 10, 6, 0, 1, 2, this->year, 0);
            set_round_date(rounds, 17, 14, 6, 0, 5, 1, this->year, 0);
            set_round_date(rounds, 18, 25, 6, 0, 2, 2, this->year, 0);
            set_round_date(rounds, 19, 31, 6, 0, 1, 2, this->year, 0);
            set_round_date(rounds, 20, 6, 7, 0, 0, 2, this->year, 0);
            set_round_date(rounds, 21, 12, 7, 0, 6, 1, this->year, 0);
            set_round_date(rounds, 22, 18, 7, 0, 5, 1, this->year, 0);
            set_round_date(rounds, 23, 24, 7, 0, 4, 2, this->year, 0);
            set_round_date(rounds, 24, 30, 7, 0, 3, 2, this->year, 0);
            set_round_date(rounds, 25, 5, 8, 0, 2, 2, this->year, 0);
            set_round_date(rounds, 26, 9, 8, 0, 6, 1, this->year, 0);
            set_round_date(rounds, 27, 13, 8, 0, 3, 2, this->year, 0);
            set_round_date(rounds, 28, 19, 8, 0, 2, 2, this->year, 0);
            set_round_date(rounds, 29, 25, 8, 0, 1, 2, this->year, 0);
            set_round_date(rounds, 30, 1, 9, 0, 0, 2, this->year, 0);
            set_round_date(rounds, 31, 7, 9, 0, 6, 1, this->year, 0);
            set_round_date(rounds, 32, 13, 9, 0, 5, 1, this->year, 0);
            set_round_date(rounds, 33, 20, 9, 0, 5, 1, this->year, 0);
            set_round_date(rounds, 34, 26, 9, 0, 4, 2, this->year, 0);
            set_round_date(rounds, 35, 1, 10, 0, 3, 2, this->year, 0);
            for (s32 i = 0; (s16)i < 36; i++) {
                set_round_draw(rounds, i, 0, -1, -1, -1, 0);
            }
            return rounds;
        }
    }
    return 0;
}

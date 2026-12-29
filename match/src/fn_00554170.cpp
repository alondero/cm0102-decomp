#include "game.h"

s32 DenSecond::get_round_schedule(s8 stage_index, s32 out_round_count, s32 out_extra_count, s32 out_flag)
{
    char unused[256];
    char unused_2[256];
    if (stage_index == -1) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)out_round_count = 30;
        *(s16 *)out_extra_count = 0;
        s32 rounds = allocate(1950);
        if (rounds == 0) {
            REPORT_ERROR(den_second_source, 162);
        } else {
            set_round_date(rounds, 0, 2, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
            set_round_date(rounds, 1, 9, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
            set_round_date(rounds, 2, 16, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
            set_round_date(rounds, 3, 23, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
            set_round_date(rounds, 4, 30, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
            set_round_date(rounds, 5, 6, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
            set_round_date(rounds, 6, 13, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
            set_round_date(rounds, 7, 20, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
            set_round_date(rounds, 8, 27, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 8, 0, -1, -1, -1, 0);
            set_round_date(rounds, 9, 4, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 9, 0, -1, -1, -1, 0);
            set_round_date(rounds, 10, 11, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 10, 0, -1, -1, -1, 0);
            set_round_date(rounds, 11, 18, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 11, 0, -1, -1, -1, 0);
            set_round_date(rounds, 12, 25, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 12, 0, -1, -1, -1, 0);
            set_round_date(rounds, 13, 1, 10, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 13, 0, -1, -1, -1, 0);
            set_round_date(rounds, 14, 8, 10, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 14, 0, -1, -1, -1, 0);
            s16 year = this->year;
            if (year % 2 == 0) {
                set_round_date(rounds, 15, 29, 2, 1, 6, 1, year, 0);
                set_round_draw(rounds, 15, 0, -1, -1, -1, 0);
                set_round_date(rounds, 16, 1, 3, 1, 2, 2, this->year, 0);
                set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
                set_round_date(rounds, 17, 5, 3, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
                set_round_date(rounds, 18, 12, 3, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 18, 0, -1, -1, -1, 0);
                set_round_date(rounds, 19, 15, 3, 1, 2, 2, this->year, 0);
                set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
                set_round_date(rounds, 20, 19, 3, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 20, 0, -1, -1, -1, 0);
                set_round_date(rounds, 21, 26, 3, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
                set_round_date(rounds, 22, 3, 4, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
                set_round_date(rounds, 23, 10, 4, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
                set_round_date(rounds, 24, 13, 4, 1, 2, 2, this->year, 0);
                set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
                set_round_date(rounds, 25, 17, 4, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
                set_round_date(rounds, 26, 24, 4, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 26, 0, -1, -1, -1, 0);
                set_round_date(rounds, 27, 31, 4, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 27, 0, -1, -1, -1, 0);
                set_round_date(rounds, 28, 7, 5, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 28, 0, -1, -1, -1, 0);
                s16 year_2 = this->year;
                set_round_date(rounds, 29, 14, 5, 1, 6, 1, year_2, 0);
                set_round_draw(rounds, 29, 0, -1, -1, -1, 0);
                } else {
            set_round_date(rounds, 15, 15, 2, 1, 6, 1, year, 0);
            set_round_draw(rounds, 15, 0, -1, -1, -1, 0);
            set_round_date(rounds, 16, 22, 2, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
            set_round_date(rounds, 17, 29, 2, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
            set_round_date(rounds, 18, 1, 3, 1, 2, 2, this->year, 0);
            set_round_draw(rounds, 18, 0, -1, -1, -1, 0);
            set_round_date(rounds, 19, 5, 3, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
            set_round_date(rounds, 20, 12, 3, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 20, 0, -1, -1, -1, 0);
            set_round_date(rounds, 21, 15, 3, 1, 2, 2, this->year, 0);
            set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
            set_round_date(rounds, 22, 19, 3, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
            set_round_date(rounds, 23, 26, 3, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
            set_round_date(rounds, 24, 3, 4, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
            set_round_date(rounds, 25, 10, 4, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
            set_round_date(rounds, 26, 13, 4, 1, 2, 2, this->year, 0);
            set_round_draw(rounds, 26, 0, -1, -1, -1, 0);
            set_round_date(rounds, 27, 17, 4, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 27, 0, -1, -1, -1, 0);
            set_round_date(rounds, 28, 24, 4, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 28, 0, -1, -1, -1, 0);
            s16 year_3 = this->year;
            set_round_date(rounds, 29, 31, 4, 1, 6, 1, year_3, 0);
            set_round_draw(rounds, 29, 0, -1, -1, -1, 0);
            }
            return rounds;
        }
    }
    return 0;
}

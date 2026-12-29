#include "game.h"

s32 BelFirst::build_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 34;
        *(s16 *)name_id = 0;
        s32 rounds = allocate(2210);
        if (rounds == 0) {
            REPORT_ERROR(bel_first_source, 165);
        } else {
            set_round_date(rounds, 0, 12, 7, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 0, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 0, 1, -1, -1, -1, 0);
            set_round_date(rounds, 1, 19, 7, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 1, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 1, 1, -1, -1, -1, 0);
            set_round_date(rounds, 2, 26, 7, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
            set_round_date(rounds, 3, 6, 8, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
            set_round_date(rounds, 4, 9, 8, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
            set_round_date(rounds, 5, 16, 8, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 5, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 5, 1, -1, -1, -1, 0);
            set_round_date(rounds, 6, 23, 8, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 6, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 6, 1, -1, -1, -1, 0);
            set_round_date(rounds, 7, 30, 8, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 7, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 7, 1, -1, -1, -1, 0);
            set_round_date(rounds, 8, 14, 9, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 8, 0, -1, -1, -1, 0);
            set_round_date(rounds, 9, 21, 9, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 9, 0, -1, -1, -1, 0);
            set_round_date(rounds, 10, 28, 9, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 10, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 10, 1, -1, -1, -1, 0);
            set_round_date(rounds, 11, 11, 10, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 11, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 11, 1, -1, -1, -1, 0);
            set_round_date(rounds, 12, 18, 10, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 12, 0, -1, -1, -1, 0);
            set_round_date(rounds, 13, 25, 10, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 13, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 13, 1, -1, -1, -1, 0);
            set_round_date(rounds, 14, 2, 11, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 14, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 14, 1, -1, -1, -1, 0);
            set_round_date(rounds, 15, 9, 11, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 15, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 15, 1, -1, -1, -1, 0);
            set_round_date(rounds, 16, 16, 11, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 16, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 16, 1, -1, -1, -1, 0);
            set_round_date(rounds, 17, 20, 11, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
            set_round_date(rounds, 18, 20, 0, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, 18, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 18, 1, -1, -1, -1, 0);
            set_round_date(rounds, 19, 27, 0, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, 19, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 19, 1, -1, -1, -1, 0);
            set_round_date(rounds, 20, 3, 1, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, 20, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 20, 1, -1, -1, -1, 0);
            set_round_date(rounds, 21, 10, 1, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, 21, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 21, 1, -1, -1, -1, 0);
            set_round_date(rounds, 22, 17, 1, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, 22, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 22, 1, -1, -1, -1, 0);
            set_round_date(rounds, 23, 3, 2, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, 23, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 23, 1, -1, -1, -1, 0);
            set_round_date(rounds, 24, 10, 2, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, 24, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 24, 1, -1, -1, -1, 0);
            set_round_date(rounds, 25, 17, 2, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, 25, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 25, 1, -1, -1, -1, 0);
            set_round_date(rounds, 26, 31, 2, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, 26, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 26, 1, -1, -1, -1, 0);
            set_round_date(rounds, 27, 7, 3, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, 27, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 27, 1, -1, -1, -1, 0);
            set_round_date(rounds, 28, 14, 3, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, 28, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 28, 1, -1, -1, -1, 0);
            set_round_date(rounds, 29, 21, 3, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, 29, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 29, 1, -1, -1, -1, 0);
            set_round_date(rounds, 30, 28, 3, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, 30, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 30, 1, -1, -1, -1, 0);
            set_round_date(rounds, 31, 5, 4, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, 31, 0, -1, -1, -1, 0);
            set_round_date(rounds, 32, 13, 4, 1, 6, 2, this->year, 0);
            set_round_draw(rounds, 32, 0, -1, -1, -1, 0);
            set_round_date(rounds, 33, 20, 4, 1, 6, 2, this->year, 0);
            set_round_draw(rounds, 33, 0, -1, -1, -1, 0);
            return rounds;
        }
    }
    return 0;
}

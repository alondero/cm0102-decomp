#include "game.h"

s32 FraLower::get_round_schedule(s8 mode, s32 round_count, s32 start_round, s32 has_fixtures)
{
    char unused[256];
    char unused_2[256];
    if (mode == -1) {
        if (has_fixtures != 0) {
            *(s32 *)has_fixtures = 1;
        }
        *(s16 *)round_count = 38;
        *(s16 *)start_round = 0;
        s32 rounds = allocate(2470);
        if (rounds == 0) {
            REPORT_ERROR(fra_lower_source, 169);
        } else {
            set_round_date(rounds, 0, 31, 6, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 0, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 0, 1, -1, -1, -1, 0);
            set_round_date(rounds, 1, 7, 7, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
            set_round_date(rounds, 2, 13, 7, 0, 4, 2, this->year, 0);
            set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
            set_round_date(rounds, 3, 18, 7, 0, 1, 2, this->year, 0);
            set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
            set_round_date(rounds, 4, 21, 7, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 4, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 4, 1, -1, -1, -1, 0);
            set_round_date(rounds, 5, 27, 7, 0, 4, 2, this->year, 0);
            set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
            set_round_date(rounds, 6, 3, 8, 0, 4, 2, this->year, 0);
            set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
            set_round_date(rounds, 7, 7, 8, 0, 1, 2, this->year, 0);
            set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
            set_round_date(rounds, 8, 11, 8, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 8, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 8, 1, -1, -1, -1, 0);
            set_round_date(rounds, 9, 18, 8, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 9, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 9, 1, -1, -1, -1, 0);
            set_round_date(rounds, 10, 25, 8, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 10, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 10, 1, -1, -1, -1, 0);
            set_round_date(rounds, 11, 1, 9, 0, 4, 2, this->year, 0);
            set_round_draw(rounds, 11, 0, -1, -1, -1, 0);
            set_round_date(rounds, 12, 8, 9, 0, 4, 2, this->year, 0);
            set_round_draw(rounds, 12, 0, -1, -1, -1, 0);
            set_round_date(rounds, 13, 16, 9, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 13, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 13, 1, -1, -1, -1, 0);
            set_round_date(rounds, 14, 23, 9, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 14, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 14, 1, -1, -1, -1, 0);
            set_round_date(rounds, 15, 30, 9, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 15, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 15, 1, -1, -1, -1, 0);
            set_round_date(rounds, 16, 6, 10, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 16, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 16, 1, -1, -1, -1, 0);
            set_round_date(rounds, 17, 9, 10, 0, 1, 2, this->year, 0);
            set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
            set_round_date(rounds, 18, 12, 10, 0, 4, 2, this->year, 0);
            set_round_draw(rounds, 18, 0, -1, -1, -1, 0);
            set_round_date(rounds, 19, 20, 10, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 19, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 19, 1, -1, -1, -1, 0);
            set_round_date(rounds, 20, 4, 11, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 20, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 20, 1, -1, -1, -1, 0);
            set_round_date(rounds, 21, 11, 11, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 21, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 21, 1, -1, -1, -1, 0);
            set_round_date(rounds, 22, 15, 0, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, 22, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 22, 1, -1, -1, -1, 0);
            set_round_date(rounds, 23, 26, 0, 1, 2, 2, this->year, 0);
            set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
            set_round_date(rounds, 24, 2, 1, 1, 2, 2, this->year, 0);
            set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
            set_round_date(rounds, 25, 5, 1, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, 25, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 25, 1, -1, -1, -1, 0);
            set_round_date(rounds, 26, 16, 1, 1, 2, 2, this->year, 0);
            set_round_draw(rounds, 26, 0, -1, -1, -1, 0);
            set_round_date(rounds, 27, 26, 1, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, 27, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 27, 1, -1, -1, -1, 0);
            set_round_date(rounds, 28, 11, 2, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, 28, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 28, 1, -1, -1, -1, 0);
            set_round_date(rounds, 29, 24, 2, 1, 4, 2, this->year, 0);
            set_round_draw(rounds, 29, 0, -1, -1, -1, 0);
            set_round_date(rounds, 30, 28, 2, 1, 1, 2, this->year, 0);
            set_round_draw(rounds, 30, 0, -1, -1, -1, 0);
            set_round_date(rounds, 31, 8, 3, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, 31, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 31, 1, -1, -1, -1, 0);
            set_round_date(rounds, 32, 15, 3, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, 32, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 32, 1, -1, -1, -1, 0);
            set_round_date(rounds, 33, 21, 3, 1, 4, 2, this->year, 0);
            set_round_draw(rounds, 33, 0, -1, -1, -1, 0);
            set_round_date(rounds, 34, 28, 3, 1, 4, 2, this->year, 0);
            set_round_draw(rounds, 34, 0, -1, -1, -1, 0);
            set_round_date(rounds, 35, 5, 4, 1, 4, 2, this->year, 0);
            set_round_draw(rounds, 35, 0, -1, -1, -1, 0);
            set_round_date(rounds, 36, 13, 4, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, 36, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 36, 1, -1, -1, -1, 0);
            set_round_date(rounds, 37, 20, 4, 1, 5, 2, this->year, 0);
            set_round_draw(rounds, 37, 0, 5, 1, 1, 0);
            set_round_draw(rounds, 37, 1, -1, -1, -1, 0);
            return rounds;
        }
    }
    return 0;
}

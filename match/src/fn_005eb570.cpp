#include "game.h"

s32 GreSecond::get_round_schedule(s8 stage, s32 round_count, s32 prize_code, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)round_count = 30;
        *(s16 *)prize_code = 0;
        s32 rounds = allocate(1950);
        if (rounds == 0) {
            REPORT_ERROR(gre_second_source, 168);
            return 0;
        }
        set_round_date(rounds, 0, 16, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(rounds, 1, 23, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(rounds, 2, 30, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
        set_round_date(rounds, 3, 7, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(rounds, 4, 14, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
        set_round_date(rounds, 5, 21, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
        set_round_date(rounds, 6, 28, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
        set_round_date(rounds, 7, 4, 10, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
        set_round_date(rounds, 8, 11, 10, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 8, 0, -1, -1, -1, 0);
        set_round_date(rounds, 9, 18, 10, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 9, 0, -1, -1, -1, 0);
        set_round_date(rounds, 10, 25, 10, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 10, 0, -1, -1, -1, 0);
        set_round_date(rounds, 11, 2, 11, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 11, 0, -1, -1, -1, 0);
        set_round_date(rounds, 12, 9, 11, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 12, 0, -1, -1, -1, 0);
        set_round_date(rounds, 13, 16, 11, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 13, 0, -1, -1, -1, 0);
        set_round_date(rounds, 14, 6, 0, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 14, 0, -1, -1, -1, 0);
        set_round_date(rounds, 15, 13, 0, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 15, 0, -1, -1, -1, 0);
        set_round_date(rounds, 16, 20, 0, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
        set_round_date(rounds, 17, 27, 0, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
        set_round_date(rounds, 18, 3, 1, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 18, 0, -1, -1, -1, 0);
        set_round_date(rounds, 19, 10, 1, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
        set_round_date(rounds, 20, 17, 1, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 20, 0, -1, -1, -1, 0);
        set_round_date(rounds, 21, 24, 1, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
        set_round_date(rounds, 22, 3, 2, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
        set_round_date(rounds, 23, 10, 2, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
        set_round_date(rounds, 24, 17, 2, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
        set_round_date(rounds, 25, 24, 2, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
        set_round_date(rounds, 26, 31, 2, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 26, 0, -1, -1, -1, 0);
        set_round_date(rounds, 27, 7, 3, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 27, 0, -1, -1, -1, 0);
        set_round_date(rounds, 28, 21, 3, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 28, 0, -1, -1, -1, 0);
        set_round_date(rounds, 29, 28, 3, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 29, 0, -1, -1, -1, 0);
        return rounds;
    }
    if (stage == 0) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)round_count = 3;
        *(s16 *)prize_code = 1100;
        s32 rounds_2 = allocate(195);
        if (rounds_2 == 0) {
            REPORT_ERROR(gre_second_source, 323);
            return 0;
        }
        set_round_date(rounds_2, 0, 13, 4, 1, 6, 1, this->year, 0);
        set_round_draw(rounds_2, 0, 0, -1, -1, -1, 0);
        set_round_date(rounds_2, 1, 20, 4, 1, 6, 1, this->year, 0);
        set_round_draw(rounds_2, 1, 0, -1, -1, -1, 0);
        set_round_date(rounds_2, 2, 27, 4, 1, 6, 1, this->year, 0);
        set_round_draw(rounds_2, 2, 0, -1, -1, -1, 0);
        return rounds_2;
    }
    return 0;
}

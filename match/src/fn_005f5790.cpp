#include "game.h"

s32 HolFirst::get_round_schedule(s8 stage, s32 round_count, s32 prize_code, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)round_count = 34;
        *(s16 *)prize_code = 0;
        s32 rounds = allocate(2210);
        if (rounds == 0) {
            REPORT_ERROR(hol_first_source, 173);
            return 0;
        }
        set_round_date(rounds, 0, 14, 7, 0, 5, 2, this->year, 0);
        set_round_draw(rounds, 0, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 0, 1, -1, -1, -1, 0);
        set_round_date(rounds, 1, 21, 7, 0, 5, 2, this->year, 0);
        set_round_draw(rounds, 1, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 1, 1, -1, -1, -1, 0);
        set_round_date(rounds, 2, 28, 7, 0, 5, 2, this->year, 0);
        set_round_draw(rounds, 2, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 2, 1, -1, -1, -1, 0);
        set_round_date(rounds, 3, 11, 8, 0, 5, 2, this->year, 0);
        set_round_draw(rounds, 3, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 3, 1, -1, -1, -1, 0);
        set_round_date(rounds, 4, 15, 8, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
        set_round_date(rounds, 5, 18, 8, 0, 5, 2, this->year, 0);
        set_round_draw(rounds, 5, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 5, 1, -1, -1, -1, 0);
        set_round_date(rounds, 6, 25, 8, 0, 5, 2, this->year, 0);
        set_round_draw(rounds, 6, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 6, 1, -1, -1, -1, 0);
        set_round_date(rounds, 7, 29, 8, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
        set_round_date(rounds, 8, 2, 9, 0, 5, 2, this->year, 0);
        set_round_draw(rounds, 8, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 8, 1, -1, -1, -1, 0);
        set_round_date(rounds, 9, 13, 9, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 9, 0, -1, -1, -1, 0);
        set_round_date(rounds, 10, 16, 9, 0, 5, 2, this->year, 0);
        set_round_draw(rounds, 10, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 10, 1, -1, -1, -1, 0);
        set_round_date(rounds, 11, 23, 9, 0, 5, 2, this->year, 0);
        set_round_draw(rounds, 11, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 11, 1, -1, -1, -1, 0);
        set_round_date(rounds, 12, 30, 10, 0, 5, 2, this->year, 0);
        set_round_draw(rounds, 12, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 12, 1, -1, -1, -1, 0);
        set_round_date(rounds, 13, 6, 10, 0, 5, 2, this->year, 0);
        set_round_draw(rounds, 13, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 13, 1, -1, -1, -1, 0);
        set_round_date(rounds, 14, 20, 10, 0, 5, 2, this->year, 0);
        set_round_draw(rounds, 14, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 14, 1, -1, -1, -1, 0);
        set_round_date(rounds, 15, 27, 10, 0, 5, 2, this->year, 0);
        set_round_draw(rounds, 15, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 15, 1, -1, -1, -1, 0);
        set_round_date(rounds, 16, 4, 11, 0, 5, 2, this->year, 0);
        set_round_draw(rounds, 16, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 16, 1, -1, -1, -1, 0);
        set_round_date(rounds, 17, 11, 11, 0, 5, 2, this->year, 0);
        set_round_draw(rounds, 17, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 17, 1, -1, -1, -1, 0);
        set_round_date(rounds, 18, 18, 11, 0, 5, 2, this->year, 0);
        set_round_draw(rounds, 18, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 18, 1, -1, -1, -1, 0);
        set_round_date(rounds, 19, 5, 1, 1, 5, 2, this->year, 0);
        set_round_draw(rounds, 19, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 19, 1, -1, -1, -1, 0);
        set_round_date(rounds, 20, 12, 1, 1, 5, 2, this->year, 0);
        set_round_draw(rounds, 20, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 20, 1, -1, -1, -1, 0);
        set_round_date(rounds, 21, 19, 1, 1, 5, 2, this->year, 0);
        set_round_draw(rounds, 21, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 21, 1, -1, -1, -1, 0);
        set_round_date(rounds, 22, 26, 1, 1, 5, 2, this->year, 0);
        set_round_draw(rounds, 22, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 22, 1, -1, -1, -1, 0);
        set_round_date(rounds, 23, 4, 2, 1, 5, 2, this->year, 0);
        set_round_draw(rounds, 23, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 23, 1, -1, -1, -1, 0);
        set_round_date(rounds, 24, 11, 2, 1, 5, 2, this->year, 0);
        set_round_draw(rounds, 24, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 24, 1, -1, -1, -1, 0);
        set_round_date(rounds, 25, 18, 2, 1, 5, 2, this->year, 0);
        set_round_draw(rounds, 25, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 25, 1, -1, -1, -1, 0);
        set_round_date(rounds, 26, 25, 2, 1, 5, 2, this->year, 0);
        set_round_draw(rounds, 26, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 26, 1, -1, -1, -1, 0);
        set_round_date(rounds, 27, 1, 3, 1, 5, 2, this->year, 0);
        set_round_draw(rounds, 27, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 27, 1, -1, -1, -1, 0);
        set_round_date(rounds, 28, 8, 3, 1, 5, 2, this->year, 0);
        set_round_draw(rounds, 28, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 28, 1, -1, -1, -1, 0);
        set_round_date(rounds, 29, 15, 3, 1, 5, 2, this->year, 0);
        set_round_draw(rounds, 29, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 29, 1, -1, -1, -1, 0);
        set_round_date(rounds, 30, 22, 3, 1, 5, 2, this->year, 0);
        set_round_draw(rounds, 30, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 30, 1, -1, -1, -1, 0);
        set_round_date(rounds, 31, 29, 3, 1, 5, 2, this->year, 0);
        set_round_draw(rounds, 31, 0, 0, 2, 1, 0);
        set_round_draw(rounds, 31, 1, -1, -1, -1, 0);
        set_round_date(rounds, 32, 7, 4, 1, 6, 2, this->year, 0);
        set_round_draw(rounds, 32, 0, -1, -1, -1, 0);
        set_round_date(rounds, 33, 14, 4, 1, 6, 2, this->year, 0);
        set_round_draw(rounds, 33, 0, -1, -1, -1, 0);
        return rounds;
    }
    if (stage != 4 && stage != 5) {
        return 0;
    }
    if (flag_out != 0) {
        *(s32 *)flag_out = 1;
    }
    *(s16 *)round_count = 6;
    *(s16 *)prize_code = stage != 4 ? 1049 : 1048;
    s32 rounds_2 = allocate(390);
    if (rounds_2 == 0) {
        REPORT_ERROR(hol_first_source, 369);
        return 0;
    }
    set_round_date(rounds_2, 0, 17, 4, 1, 2, 2, this->year, 0);
    set_round_draw(rounds_2, 0, 0, -1, -1, -1, 0);
    set_round_date(rounds_2, 1, 20, 4, 1, 5, 2, this->year, 0);
    set_round_draw(rounds_2, 1, 0, -1, -1, -1, 0);
    set_round_date(rounds_2, 2, 24, 4, 1, 2, 2, this->year, 0);
    set_round_draw(rounds_2, 2, 0, -1, -1, -1, 0);
    set_round_date(rounds_2, 3, 27, 4, 1, 5, 2, this->year, 0);
    set_round_draw(rounds_2, 3, 0, -1, -1, -1, 0);
    set_round_date(rounds_2, 4, 31, 4, 1, 2, 2, this->year, 0);
    set_round_draw(rounds_2, 4, 0, -1, -1, -1, 0);
    set_round_date(rounds_2, 5, 3, 5, 1, 5, 2, this->year, 0);
    set_round_draw(rounds_2, 5, 0, -1, -1, -1, 0);
    return rounds_2;
}

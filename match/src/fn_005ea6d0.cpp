#include "game.h"

s32 GrePrm::get_round_schedule(s8 stage, s32 round_count, s32 prize_code, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)round_count = 26;
        *(s16 *)prize_code = 0;
        s32 rounds = allocate(1690);
        if (rounds == 0) {
            REPORT_ERROR(gre_prm_source, 164);
            return 0;
        }
        set_round_date(rounds, 0, 17, 8, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(rounds, 1, 24, 8, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(rounds, 2, 1, 9, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
        set_round_date(rounds, 3, 15, 9, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(rounds, 4, 22, 9, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
        set_round_date(rounds, 5, 29, 9, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
        set_round_date(rounds, 6, 5, 10, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
        set_round_date(rounds, 7, 12, 10, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
        set_round_date(rounds, 8, 19, 10, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 8, 0, -1, -1, -1, 0);
        set_round_date(rounds, 9, 26, 10, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 9, 0, -1, -1, -1, 0);
        set_round_date(rounds, 10, 3, 11, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 10, 0, -1, -1, -1, 0);
        set_round_date(rounds, 11, 10, 11, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 11, 0, -1, -1, -1, 0);
        set_round_date(rounds, 12, 17, 11, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 12, 0, -1, -1, -1, 0);
        set_round_date(rounds, 13, 28, 0, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 13, 0, -1, -1, -1, 0);
        set_round_date(rounds, 14, 4, 1, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 14, 0, -1, -1, -1, 0);
        set_round_date(rounds, 15, 11, 1, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 15, 0, -1, -1, -1, 0);
        set_round_date(rounds, 16, 18, 1, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
        set_round_date(rounds, 17, 25, 1, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
        set_round_date(rounds, 18, 4, 2, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 18, 0, -1, -1, -1, 0);
        set_round_date(rounds, 19, 11, 2, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
        set_round_date(rounds, 20, 18, 2, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 20, 0, -1, -1, -1, 0);
        set_round_date(rounds, 21, 1, 3, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
        set_round_date(rounds, 22, 8, 3, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
        set_round_date(rounds, 23, 22, 3, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
        set_round_date(rounds, 24, 29, 3, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
        set_round_date(rounds, 25, 6, 4, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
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
            REPORT_ERROR(gre_prm_source, 319);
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

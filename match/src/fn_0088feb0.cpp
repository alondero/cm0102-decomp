#include "game.h"

s32 SwePrm::get_round_schedule(s8 stage, s32 round_count, s32 name_id, s32 is_league)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (is_league != 0) {
            *(s32 *)is_league = 1;
        }
        *(s16 *)round_count = 26;
        *(s16 *)name_id = 0;
        s32 rounds = allocate(1690);
        if (rounds == 0) {
            REPORT_ERROR(swe_prm_source, 219);
        } else {
            set_round_date(rounds, 0, 6, 3, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
            set_round_date(rounds, 1, 13, 3, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
            set_round_date(rounds, 2, 20, 3, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
            set_round_date(rounds, 3, 27, 3, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
            set_round_date(rounds, 4, 4, 4, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
            set_round_date(rounds, 5, 11, 4, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
            set_round_date(rounds, 6, 18, 4, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
            set_round_date(rounds, 7, 2, 5, 0, 1, 2, this->year, 0);
            set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
            set_round_date(rounds, 8, 7, 5, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 8, 0, -1, -1, -1, 0);
            set_round_date(rounds, 9, 15, 5, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 9, 0, -1, -1, -1, 0);
            set_round_date(rounds, 10, 22, 5, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 10, 0, -1, -1, -1, 0);
            set_round_date(rounds, 11, 29, 5, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 11, 0, -1, -1, -1, 0);
            set_round_date(rounds, 12, 19, 6, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 12, 0, -1, -1, -1, 0);
            set_round_date(rounds, 13, 2, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 13, 0, -1, -1, -1, 0);
            set_round_date(rounds, 14, 9, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 14, 0, -1, -1, -1, 0);
            set_round_date(rounds, 15, 16, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 15, 0, -1, -1, -1, 0);
            set_round_date(rounds, 16, 23, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
            set_round_date(rounds, 17, 30, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
            set_round_date(rounds, 18, 13, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 18, 0, -1, -1, -1, 0);
            set_round_date(rounds, 19, 20, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
            set_round_date(rounds, 20, 27, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 20, 0, -1, -1, -1, 0);
            set_round_date(rounds, 21, 4, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
            set_round_date(rounds, 22, 18, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
            set_round_date(rounds, 23, 25, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
            set_round_date(rounds, 24, 31, 9, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
            set_round_date(rounds, 25, 8, 10, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
            return rounds;
        }
    }
    return 0;
}

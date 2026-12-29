#include "game.h"

s32 CroA2b::get_round_schedule(s8 stage, s32 out_team_count, s32 out_start, s32 out_flag)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage == -1) {
        value = 0;
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)out_team_count = 30;
        *(s16 *)out_start = 0;
        s32 rounds = allocate(1950);
        if (rounds == 0) {
            REPORT_ERROR(cro_a2b_source, 170);
            return 0;
        }
        set_round_date(rounds, 0, 24, 6, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(rounds, 1, 31, 6, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(rounds, 2, 28, 7, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
        set_round_date(rounds, 3, 7, 8, 0, 1, 2, this->year, 0);
        set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(rounds, 4, 11, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
        set_round_date(rounds, 5, 18, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
        set_round_date(rounds, 6, 25, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
        set_round_date(rounds, 7, 2, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
        set_round_date(rounds, 8, 12, 9, 0, 1, 2, this->year, 0);
        set_round_draw(rounds, 8, 0, -1, -1, -1, 0);
        set_round_date(rounds, 9, 16, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 9, 0, -1, -1, -1, 0);
        set_round_date(rounds, 10, 23, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 10, 0, -1, -1, -1, 0);
        set_round_date(rounds, 11, 30, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 11, 0, -1, -1, -1, 0);
        set_round_date(rounds, 12, 6, 10, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 12, 0, -1, -1, -1, 0);
        set_round_date(rounds, 13, 20, 10, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 13, 0, -1, -1, -1, 0);
        set_round_date(rounds, 14, 27, 10, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 14, 0, -1, -1, -1, 0);
        set_round_date(rounds, 15, 4, 11, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 15, 0, -1, -1, -1, 0);
        set_round_date(rounds, 16, 11, 11, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
        set_round_date(rounds, 17, 19, 1, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
        set_round_date(rounds, 18, 29, 1, 1, 1, 2, this->year, 0);
        set_round_draw(rounds, 18, 0, -1, -1, -1, 0);
        set_round_date(rounds, 19, 26, 1, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
        set_round_date(rounds, 20, 4, 2, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 20, 0, -1, -1, -1, 0);
        set_round_date(rounds, 21, 11, 2, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
        set_round_date(rounds, 22, 18, 2, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
        set_round_date(rounds, 23, 25, 2, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
        set_round_date(rounds, 24, 1, 3, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
        set_round_date(rounds, 25, 8, 3, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
        set_round_date(rounds, 26, 15, 3, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 26, 0, -1, -1, -1, 0);
        set_round_date(rounds, 27, 22, 3, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 27, 0, -1, -1, -1, 0);
        set_round_date(rounds, 28, 29, 3, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 28, 0, -1, -1, -1, 0);
        set_round_date(rounds, 29, 6, 4, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 29, 0, -1, -1, -1, 0);
        return rounds;
    }
    value = 0;
    if (stage == 0) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 0;
        }
        *(s16 *)out_team_count = 1;
        *(s16 *)out_start = 0;
        s32 playoff_round = allocate(104);
        if (playoff_round == 0) {
            REPORT_ERROR(cro_a2b_source, 280);
            return 0;
        }
        set_round_day(playoff_round, 0, 7, 4, 1, 0, this->year);
        set_round_dates_with_time(playoff_round, 0, 13, 4, 1, 5, 1, this->year, 0);
        *(s16 *)(playoff_round + 7) = 160;
        *(s16 *)(playoff_round + 9) = 0;
        *(s16 *)(playoff_round + 11) = 0;
        *(s16 *)(playoff_round + 13) = 512;
        *(s8 *)(playoff_round + 23) = 5;
        *(s16 *)(playoff_round + 24) = this->field_ee * 2;
        *(s16 *)(playoff_round + 26) = this->field_ee;
        *(s16 *)(playoff_round + 28) = this->field_ee * 2;
        *(s16 *)(playoff_round + 15) = 3;
        *(s16 *)(playoff_round + 30) = 0;
        *(s8 *)(playoff_round + 32) = 0;
        *(s8 *)(playoff_round + 33) = 2;
        *(s8 *)(playoff_round + 34) = 4;
        *(s32 *)(playoff_round + 92) = 0;
        *(s32 *)(playoff_round + 96) = 0;
        *(s32 *)(playoff_round + 100) = 0;
        return playoff_round;
    }
    return 0;
}

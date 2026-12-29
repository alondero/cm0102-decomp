#include "game.h"

s32 BraNatSecond::build_round_schedule(s8 stage, s32 out_round_count, s32 out_schedule_id, s32 out_is_league)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage == -1) {
        value = 0;
        if (out_is_league != 0) {
            *(s32 *)out_is_league = 1;
        }
        *(s16 *)out_round_count = 27;
        *(s16 *)out_schedule_id = 0;
        s32 rounds = allocate(1755);
        if (rounds == 0) {
            REPORT_ERROR(bra_nat_second_source, 176);
            return 0;
        }
        set_round_date(rounds, 0, 5, 7, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 0, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 0, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 0, 2, -1, -1, -1, 0);
        set_round_date(rounds, 1, 8, 7, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(rounds, 2, 12, 7, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 2, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 2, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 2, 2, -1, -1, -1, 0);
        set_round_date(rounds, 3, 15, 7, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(rounds, 4, 19, 7, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 4, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 4, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 4, 2, -1, -1, -1, 0);
        set_round_date(rounds, 5, 26, 7, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 5, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 5, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 5, 2, -1, -1, -1, 0);
        set_round_date(rounds, 6, 29, 7, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
        set_round_date(rounds, 7, 2, 8, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 7, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 7, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 7, 2, -1, -1, -1, 0);
        set_round_date(rounds, 8, 5, 8, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 8, 0, -1, -1, -1, 0);
        set_round_date(rounds, 9, 9, 8, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 9, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 9, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 9, 2, -1, -1, -1, 0);
        set_round_date(rounds, 10, 16, 8, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 10, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 10, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 10, 2, -1, -1, -1, 0);
        set_round_date(rounds, 11, 19, 8, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 11, 0, -1, -1, -1, 0);
        set_round_date(rounds, 12, 23, 8, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 12, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 12, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 12, 2, -1, -1, -1, 0);
        set_round_date(rounds, 13, 30, 8, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 13, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 13, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 13, 2, -1, -1, -1, 0);
        set_round_date(rounds, 14, 3, 9, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 14, 0, -1, -1, -1, 0);
        set_round_date(rounds, 15, 7, 9, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 15, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 15, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 15, 2, -1, -1, -1, 0);
        set_round_date(rounds, 16, 10, 9, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
        set_round_date(rounds, 17, 14, 9, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 17, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 17, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 17, 2, -1, -1, -1, 0);
        set_round_date(rounds, 18, 21, 9, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 18, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 18, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 18, 2, -1, -1, -1, 0);
        set_round_date(rounds, 19, 28, 9, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 19, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 19, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 19, 2, -1, -1, -1, 0);
        set_round_date(rounds, 20, 4, 10, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 20, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 20, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 20, 2, -1, -1, -1, 0);
        set_round_date(rounds, 21, 7, 10, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
        set_round_date(rounds, 22, 11, 10, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 22, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 22, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 22, 2, -1, -1, -1, 0);
        set_round_date(rounds, 23, 14, 10, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
        set_round_date(rounds, 24, 18, 10, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 24, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 24, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 24, 2, -1, -1, -1, 0);
        set_round_date(rounds, 25, 25, 10, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 25, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 25, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 25, 2, -1, -1, -1, 0);
        set_round_date(rounds, 26, 2, 11, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 26, 0, -1, -1, -1, 0);
        return rounds;
    }
    value = 0;
    if (stage == 0) {
        if (out_is_league != 0) {
            *(s32 *)out_is_league = 0;
        }
        *(s16 *)out_round_count = 2;
        *(s16 *)out_schedule_id = 0;
        s32 rounds_two = allocate(208);
        if (rounds_two == 0) {
            REPORT_ERROR(bra_nat_second_source, 345);
            return 0;
        }
        set_round_day(rounds_two, 0, 3, 11, 0, 0, this->year);
        set_round_dates_with_time(rounds_two, 0, 5, 11, 0, 2, 2, this->year, 0);
        *(s16 *)(rounds_two + 7) = 130;
        *(s16 *)(rounds_two + 9) = 0;
        *(s16 *)(rounds_two + 11) = 8;
        *(s16 *)(rounds_two + 13) = 512;
        *(s8 *)(rounds_two + 23) = 5;
        *(s16 *)(rounds_two + 24) = 4;
        *(s16 *)(rounds_two + 26) = 2;
        *(s16 *)(rounds_two + 28) = 4;
        *(s16 *)(rounds_two + 15) = 1;
        *(s16 *)(rounds_two + 17) = 0;
        *(s16 *)(rounds_two + 30) = 0;
        *(s8 *)(rounds_two + 32) = 0;
        *(s8 *)(rounds_two + 33) = 2;
        *(s8 *)(rounds_two + 34) = 4;
        *(s32 *)(rounds_two + 92) = 0;
        *(s32 *)(rounds_two + 96) = 0;
        *(s32 *)(rounds_two + 100) = 0;
        set_round_day(rounds_two, 1, 6, 11, 0, 3, this->year);
        set_round_dates_with_time(rounds_two, 1, 12, 11, 0, 2, 2, this->year, 0);
        *(s16 *)(rounds_two + 111) = 150;
        *(s16 *)(rounds_two + 113) = 1;
        *(s16 *)(rounds_two + 115) = 8;
        *(s16 *)(rounds_two + 117) = 512;
        *(s8 *)(rounds_two + 127) = 5;
        *(s16 *)(rounds_two + 128) = 2;
        *(s16 *)(rounds_two + 130) = 1;
        *(s16 *)(rounds_two + 132) = 0;
        *(s16 *)(rounds_two + 119) = 1;
        *(s16 *)(rounds_two + 121) = 0;
        *(s16 *)(rounds_two + 134) = 0;
        *(s8 *)(rounds_two + 136) = 0;
        *(s8 *)(rounds_two + 137) = 2;
        *(s8 *)(rounds_two + 138) = 4;
        *(s32 *)(rounds_two + 196) = 0;
        *(s32 *)(rounds_two + 200) = 0x7a120;
        *(s32 *)(rounds_two + 204) = 0;
        return rounds_two;
    }
    return 0;
}

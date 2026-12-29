#include "game.h"

s32 SpaSecondB::get_round_schedule(s8 stage, s32 round_count, s32 first_round, s32 stage_count)
{
    char unused[256];
    char unused_2[256];
    s32 cup_rounds;
    s32 value;
    s32 value_2;
    if (stage < 3) {
        value_2 = 0;
        if (stage_count != 0) {
            *(s32 *)stage_count = 1;
        }
        *(s16 *)round_count = 38;
        *(s16 *)first_round = stage + 1001;
        s32 rounds = allocate(2470);
        if (rounds == 0) {
            REPORT_ERROR(spa_second_b_source, 176);
            return 0;
        }
        set_round_date(rounds, 0, 22, 7, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(rounds, 1, 29, 7, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(rounds, 2, 5, 8, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
        set_round_date(rounds, 3, 12, 8, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(rounds, 4, 19, 8, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
        set_round_date(rounds, 5, 26, 8, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
        set_round_date(rounds, 6, 3, 9, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
        set_round_date(rounds, 7, 10, 9, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
        set_round_date(rounds, 8, 17, 9, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 8, 0, -1, -1, -1, 0);
        set_round_date(rounds, 9, 24, 9, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 9, 0, -1, -1, -1, 0);
        set_round_date(rounds, 10, 31, 9, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 10, 0, -1, -1, -1, 0);
        set_round_date(rounds, 11, 7, 10, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 11, 0, -1, -1, -1, 0);
        set_round_date(rounds, 12, 14, 10, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 12, 0, -1, -1, -1, 0);
        set_round_date(rounds, 13, 21, 10, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 13, 0, -1, -1, -1, 0);
        set_round_date(rounds, 14, 28, 10, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 14, 0, -1, -1, -1, 0);
        set_round_date(rounds, 15, 5, 11, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 15, 0, -1, -1, -1, 0);
        set_round_date(rounds, 16, 12, 11, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
        set_round_date(rounds, 17, 19, 11, 0, -1, 2, this->year, 0);
        set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
        set_round_date(rounds, 18, 9, 0, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 18, 0, -1, -1, -1, 0);
        set_round_date(rounds, 19, 16, 0, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
        set_round_date(rounds, 20, 23, 0, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 20, 0, -1, -1, -1, 0);
        set_round_date(rounds, 21, 30, 0, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
        set_round_date(rounds, 22, 6, 1, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
        set_round_date(rounds, 23, 13, 1, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
        set_round_date(rounds, 24, 20, 1, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
        set_round_date(rounds, 25, 27, 1, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
        set_round_date(rounds, 26, 5, 2, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 26, 0, -1, -1, -1, 0);
        set_round_date(rounds, 27, 12, 2, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 27, 0, -1, -1, -1, 0);
        set_round_date(rounds, 28, 19, 2, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 28, 0, -1, -1, -1, 0);
        set_round_date(rounds, 29, 26, 2, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 29, 0, -1, -1, -1, 0);
        set_round_date(rounds, 30, 2, 3, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 30, 0, -1, -1, -1, 0);
        set_round_date(rounds, 31, 5, 3, 1, 2, 2, this->year, 0);
        set_round_draw(rounds, 31, 0, -1, -1, -1, 0);
        set_round_date(rounds, 32, 9, 3, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 32, 0, -1, -1, -1, 0);
        set_round_date(rounds, 33, 16, 3, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 33, 0, -1, -1, -1, 0);
        set_round_date(rounds, 34, 23, 3, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 34, 0, -1, -1, -1, 0);
        set_round_date(rounds, 35, 30, 3, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 35, 0, -1, -1, -1, 0);
        set_round_date(rounds, 36, 7, 4, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 36, 0, -1, -1, -1, 0);
        set_round_date(rounds, 37, 14, 4, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 37, 0, -1, -1, -1, 0);
        return rounds;
    }
    if (stage < 7) {
        value_2 = 0;
        if (stage_count != 0) {
            *(s32 *)stage_count = 1;
        }
        *(s16 *)round_count = 6;
        *(s16 *)first_round = stage + 1098;
        s32 playoff_rounds = allocate(390);
        if (playoff_rounds == 0) {
            REPORT_ERROR(spa_second_b_source, 311);
            return 0;
        }
        set_round_date(playoff_rounds, 0, 21, 4, 1, 6, 1, this->year, 0);
        set_round_draw(playoff_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(playoff_rounds, 1, 24, 4, 1, 2, 2, this->year, 0);
        set_round_draw(playoff_rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(playoff_rounds, 2, 28, 4, 1, 6, 1, this->year, 0);
        set_round_draw(playoff_rounds, 2, 0, -1, -1, -1, 0);
        set_round_date(playoff_rounds, 3, 31, 4, 1, 2, 2, this->year, 0);
        set_round_draw(playoff_rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(playoff_rounds, 4, 4, 5, 1, 6, 1, this->year, 0);
        set_round_draw(playoff_rounds, 4, 0, -1, -1, -1, 0);
        set_round_date(playoff_rounds, 5, 11, 5, 1, 6, 1, this->year, 0);
        set_round_draw(playoff_rounds, 5, 0, -1, -1, -1, 0);
        return playoff_rounds;
    }
    if (stage == 7) {
        value = 0;
        value_2 = 0;
        if (stage_count != 0) {
            *(s32 *)stage_count = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)first_round = 280;
        cup_rounds = allocate(104);
        if (cup_rounds == 0) {
            REPORT_ERROR(spa_second_b_source, 349);
            return 0;
        }
        set_round_day(cup_rounds, 0, 15, 4, 1, 0, this->year);
        set_round_dates_with_time(cup_rounds, 0, 21, 4, 1, 6, 1, this->year, 0);
        *(s16 *)(cup_rounds + 7) = 0;
        *(s16 *)(cup_rounds + 9) = 0;
        *(s16 *)(cup_rounds + 11) = 0;
        *(s16 *)(cup_rounds + 13) = 0;
        *(s8 *)(cup_rounds + 23) = 5;
        *(s16 *)(cup_rounds + 24) = 4;
        *(s16 *)(cup_rounds + 26) = 2;
        *(s16 *)(cup_rounds + 28) = 4;
    } else {
        if (stage == 8) {
            value = 0;
            value_2 = 0;
            if (stage_count != 0) {
                *(s32 *)stage_count = 0;
            }
            *(s16 *)round_count = 1;
            *(s16 *)first_round = 290;
            cup_rounds = allocate(104);
            if (cup_rounds == 0) {
                REPORT_ERROR(spa_second_b_source, 389);
                return 0;
            }
            set_round_day(cup_rounds, 0, 29, 4, 1, 0, this->year);
            set_round_dates_with_time(cup_rounds, 0, 4, 5, 1, 6, 1, this->year, 0);
            *(s16 *)(cup_rounds + 7) = 0;
            *(s16 *)(cup_rounds + 9) = 0;
            *(s16 *)(cup_rounds + 11) = 0;
            *(s16 *)(cup_rounds + 13) = 0;
            *(s8 *)(cup_rounds + 23) = 5;
            *(s16 *)(cup_rounds + 24) = 2;
            *(s16 *)(cup_rounds + 26) = 1;
            *(s16 *)(cup_rounds + 28) = 2;
        } else {
            return 0;
        }
    }
    *(s16 *)(cup_rounds + 15) = 3;
    *(s16 *)(cup_rounds + 30) = value;
    *(s8 *)(cup_rounds + 32) = value;
    *(s8 *)(cup_rounds + 33) = 2;
    *(s8 *)(cup_rounds + 34) = 7;
    *(s32 *)(cup_rounds + 92) = value;
    *(s32 *)(cup_rounds + 96) = value;
    *(s32 *)(cup_rounds + 100) = value;
    return cup_rounds;
    return 0;
}

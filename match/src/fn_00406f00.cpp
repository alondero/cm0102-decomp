#include "game.h"

s32 ArgSecond::build_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage == -1) {
        value = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 25;
        s32 rounds = allocate(1625);
        if (rounds == 0) {
            REPORT_ERROR(arg_second_source, 177);
            return 0;
        }
        set_round_date(rounds, 0, 7, 7, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 0, 0, 6, 1, 1, 0);
        set_round_draw(rounds, 0, 1, -1, -1, -1, 0);
        set_round_date(rounds, 1, 14, 7, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 1, 0, 6, 1, 1, 0);
        set_round_draw(rounds, 1, 1, -1, -1, -1, 0);
        set_round_date(rounds, 2, 21, 7, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 2, 0, 6, 1, 1, 0);
        set_round_draw(rounds, 2, 1, -1, -1, -1, 0);
        set_round_date(rounds, 3, 24, 7, 0, 1, 2, this->year, 0);
        set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(rounds, 4, 28, 7, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 4, 0, 6, 1, 1, 0);
        set_round_draw(rounds, 4, 1, -1, -1, -1, 0);
        set_round_date(rounds, 5, 4, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 5, 0, 6, 1, 1, 0);
        set_round_draw(rounds, 5, 1, -1, -1, -1, 0);
        set_round_date(rounds, 6, 11, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 6, 0, 6, 1, 1, 0);
        set_round_draw(rounds, 6, 1, -1, -1, -1, 0);
        set_round_date(rounds, 7, 14, 8, 0, 1, 2, this->year, 0);
        set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
        set_round_date(rounds, 8, 18, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 8, 0, 6, 1, 1, 0);
        set_round_draw(rounds, 8, 1, -1, -1, -1, 0);
        set_round_date(rounds, 9, 25, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 9, 0, 6, 1, 1, 0);
        set_round_draw(rounds, 9, 1, -1, -1, -1, 0);
        set_round_date(rounds, 10, 29, 8, 0, 1, 2, this->year, 0);
        set_round_draw(rounds, 10, 0, -1, -1, -1, 0);
        set_round_date(rounds, 11, 2, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 11, 0, 6, 1, 1, 0);
        set_round_draw(rounds, 11, 1, -1, -1, -1, 0);
        set_round_date(rounds, 12, 9, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 12, 0, 6, 1, 1, 0);
        set_round_draw(rounds, 12, 1, -1, -1, -1, 0);
        set_round_date(rounds, 13, 12, 9, 0, 1, 2, this->year, 0);
        set_round_draw(rounds, 13, 0, -1, -1, -1, 0);
        set_round_date(rounds, 14, 16, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 14, 0, 6, 1, 1, 0);
        set_round_draw(rounds, 14, 1, -1, -1, -1, 0);
        set_round_date(rounds, 15, 23, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 15, 0, 6, 1, 1, 0);
        set_round_draw(rounds, 15, 1, -1, -1, -1, 0);
        set_round_date(rounds, 16, 26, 9, 0, 1, 2, this->year, 0);
        set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
        set_round_date(rounds, 17, 30, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 17, 0, 6, 1, 1, 0);
        set_round_draw(rounds, 17, 1, -1, -1, -1, 0);
        set_round_date(rounds, 18, 6, 10, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 18, 0, 6, 1, 1, 0);
        set_round_draw(rounds, 18, 1, -1, -1, -1, 0);
        set_round_date(rounds, 19, 13, 10, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 19, 0, 6, 1, 1, 0);
        set_round_draw(rounds, 19, 1, -1, -1, -1, 0);
        set_round_date(rounds, 20, 20, 10, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 20, 0, 6, 1, 1, 0);
        set_round_draw(rounds, 20, 1, -1, -1, -1, 0);
        set_round_date(rounds, 21, 27, 10, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 21, 0, 6, 1, 1, 0);
        set_round_draw(rounds, 21, 1, -1, -1, -1, 0);
        set_round_date(rounds, 22, 4, 11, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 22, 0, 6, 1, 1, 0);
        set_round_draw(rounds, 22, 1, -1, -1, -1, 0);
        set_round_date(rounds, 23, 11, 11, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 23, 0, 6, 1, 1, 0);
        set_round_draw(rounds, 23, 1, -1, -1, -1, 0);
        set_round_date(rounds, 24, 18, 11, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 24, 0, 6, 1, 1, 0);
        set_round_draw(rounds, 24, 1, -1, -1, -1, 0);
        return rounds;
    }
    if (stage < 3) {
        value = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 14;
        *(s16 *)name_id = stage + 1000;
        s32 rounds_2 = allocate(910);
        if (rounds_2 == 0) {
            REPORT_ERROR(arg_second_source, 328);
            return 0;
        }
        set_round_date(rounds_2, 0, 2, 1, 1, 5, 1, this->year, 0);
        set_round_draw(rounds_2, 0, 0, 6, 1, 1, 0);
        set_round_draw(rounds_2, 0, 1, -1, -1, -1, 0);
        set_round_date(rounds_2, 1, 9, 1, 1, 5, 1, this->year, 0);
        set_round_draw(rounds_2, 1, 0, 6, 1, 1, 0);
        set_round_draw(rounds_2, 1, 1, -1, -1, -1, 0);
        set_round_date(rounds_2, 2, 12, 1, 1, 1, 2, this->year, 0);
        set_round_draw(rounds_2, 2, 0, -1, -1, -1, 0);
        set_round_date(rounds_2, 3, 16, 1, 1, 5, 1, this->year, 0);
        set_round_draw(rounds_2, 3, 0, 6, 1, 1, 0);
        set_round_draw(rounds_2, 3, 1, -1, -1, -1, 0);
        set_round_date(rounds_2, 4, 23, 1, 1, 5, 1, this->year, 0);
        set_round_draw(rounds_2, 4, 0, 6, 1, 1, 0);
        set_round_draw(rounds_2, 4, 1, -1, -1, -1, 0);
        set_round_date(rounds_2, 5, 2, 2, 1, 5, 1, this->year, 0);
        set_round_draw(rounds_2, 5, 0, 6, 1, 1, 0);
        set_round_draw(rounds_2, 5, 1, -1, -1, -1, 0);
        set_round_date(rounds_2, 6, 9, 2, 1, 5, 1, this->year, 0);
        set_round_draw(rounds_2, 6, 0, 6, 1, 1, 0);
        set_round_draw(rounds_2, 6, 1, -1, -1, -1, 0);
        set_round_date(rounds_2, 7, 12, 2, 1, 1, 2, this->year, 0);
        set_round_draw(rounds_2, 7, 0, -1, -1, -1, 0);
        set_round_date(rounds_2, 8, 16, 2, 1, 5, 1, this->year, 0);
        set_round_draw(rounds_2, 8, 0, 6, 1, 1, 0);
        set_round_draw(rounds_2, 8, 1, -1, -1, -1, 0);
        set_round_date(rounds_2, 9, 23, 2, 1, 5, 1, this->year, 0);
        set_round_draw(rounds_2, 9, 0, 6, 1, 1, 0);
        set_round_draw(rounds_2, 9, 1, -1, -1, -1, 0);
        set_round_date(rounds_2, 10, 30, 2, 1, 5, 1, this->year, 0);
        set_round_draw(rounds_2, 10, 0, -1, -1, -1, 0);
        set_round_date(rounds_2, 11, 2, 3, 1, 1, 2, this->year, 0);
        set_round_draw(rounds_2, 11, 0, -1, -1, -1, 0);
        set_round_date(rounds_2, 12, 6, 3, 1, 5, 1, this->year, 0);
        set_round_draw(rounds_2, 12, 0, 6, 1, 1, 0);
        set_round_draw(rounds_2, 12, 1, -1, -1, -1, 0);
        set_round_date(rounds_2, 13, 13, 3, 1, 5, 1, this->year, 0);
        set_round_draw(rounds_2, 13, 0, -1, -1, -1, 0);
        return rounds_2;
    }
    if (stage == 3) {
        value = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 3;
        *(s16 *)name_id = 1114;
        s32 final_rounds = allocate(312);
        if (final_rounds == 0) {
            REPORT_ERROR(arg_second_source, 419);
            return 0;
        }
        set_round_day(final_rounds, 0, 14, 3, 1, 6, this->year);
        set_round_dates_with_time(final_rounds, 0, 20, 3, 1, 5, 1, this->year, 0);
        *(s16 *)(final_rounds + 7) = 120;
        *(s16 *)(final_rounds + 9) = 0;
        *(s16 *)(final_rounds + 11) = 0;
        *(s16 *)(final_rounds + 13) = 2560;
        *(s8 *)(final_rounds + 23) = 8;
        *(s16 *)(final_rounds + 24) = 8;
        *(s16 *)(final_rounds + 26) = 4;
        *(s16 *)(final_rounds + 28) = 8;
        *(s16 *)(final_rounds + 15) = 2052;
        *(s16 *)(final_rounds + 30) = 0;
        *(s8 *)(final_rounds + 32) = 0;
        *(s8 *)(final_rounds + 33) = 2;
        *(s8 *)(final_rounds + 34) = 3;
        *(s32 *)(final_rounds + 92) = 0;
        *(s32 *)(final_rounds + 96) = 0;
        *(s32 *)(final_rounds + 100) = 0;
        set_round_day(final_rounds, 1, 24, 3, 1, 2, this->year);
        set_round_dates_with_time(final_rounds, 1, 27, 3, 1, 5, 1, this->year, 0);
        *(s16 *)(final_rounds + 111) = 130;
        *(s16 *)(final_rounds + 113) = 1;
        *(s16 *)(final_rounds + 115) = 0;
        *(s16 *)(final_rounds + 117) = 0;
        *(s8 *)(final_rounds + 127) = 8;
        *(s16 *)(final_rounds + 128) = 4;
        *(s16 *)(final_rounds + 130) = 2;
        *(s16 *)(final_rounds + 132) = 0;
        *(s16 *)(final_rounds + 119) = 2052;
        *(s16 *)(final_rounds + 134) = 0;
        *(s8 *)(final_rounds + 136) = 0;
        *(s8 *)(final_rounds + 137) = 2;
        *(s8 *)(final_rounds + 138) = 3;
        *(s32 *)(final_rounds + 196) = 0;
        *(s32 *)(final_rounds + 200) = 0;
        *(s32 *)(final_rounds + 204) = 0;
        set_round_day(final_rounds, 2, 1, 4, 1, 2, this->year);
        set_round_dates_with_time(final_rounds, 2, 4, 4, 1, 5, 1, this->year, 0);
        *(s16 *)(final_rounds + 215) = 150;
        *(s16 *)(final_rounds + 217) = 2;
        *(s16 *)(final_rounds + 219) = 0;
        *(s16 *)(final_rounds + 221) = 0;
        *(s8 *)(final_rounds + 231) = 8;
        *(s16 *)(final_rounds + 232) = 2;
        *(s16 *)(final_rounds + 234) = 1;
        *(s16 *)(final_rounds + 236) = 0;
        *(s16 *)(final_rounds + 223) = 2052;
        *(s16 *)(final_rounds + 238) = 0;
        *(s8 *)(final_rounds + 240) = 0;
        *(s8 *)(final_rounds + 241) = 2;
        *(s8 *)(final_rounds + 242) = 7;
        *(s32 *)(final_rounds + 300) = 0;
        *(s32 *)(final_rounds + 304) = 0;
        *(s32 *)(final_rounds + 308) = 0;
        return final_rounds;
    }
    if (stage == 4) {
        value = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 1;
        *(s16 *)name_id = 1115;
        s32 rounds_c = allocate(104);
        if (rounds_c == 0) {
            REPORT_ERROR(arg_second_source, 497);
            return 0;
        }
        set_round_day(rounds_c, 0, 12, 4, 1, 6, this->year);
        set_round_dates_with_time(rounds_c, 0, 15, 4, 1, 2, 2, this->year, 0);
        *(s16 *)(rounds_c + 24) = 2;
        *(s16 *)(rounds_c + 28) = 2;
        *(s16 *)(rounds_c + 7) = 0;
        *(s16 *)(rounds_c + 9) = 0;
        *(s16 *)(rounds_c + 11) = 0;
        *(s16 *)(rounds_c + 13) = 512;
        *(s8 *)(rounds_c + 23) = 6;
        *(s16 *)(rounds_c + 26) = 1;
        *(s16 *)(rounds_c + 15) = 2052;
        *(s16 *)(rounds_c + 30) = 0;
        *(s8 *)(rounds_c + 32) = 0;
        *(s8 *)(rounds_c + 33) = 2;
        *(s8 *)(rounds_c + 34) = 4;
        *(s32 *)(rounds_c + 92) = 0;
        *(s32 *)(rounds_c + 96) = 0;
        *(s32 *)(rounds_c + 100) = 0;
        return rounds_c;
    }
    if (stage == 5) {
        value = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 1;
        *(s16 *)name_id = 1116;
        s32 rounds_d = allocate(104);
        if (rounds_d == 0) {
            REPORT_ERROR(arg_second_source, 537);
            return 0;
        }
        set_round_day(rounds_d, 0, 12, 4, 1, 6, this->year);
        set_round_dates_with_time(rounds_d, 0, 15, 4, 1, 2, 2, this->year, 0);
        *(s16 *)(rounds_d + 24) = 2;
        *(s16 *)(rounds_d + 28) = 2;
        *(s16 *)(rounds_d + 7) = 0;
        *(s16 *)(rounds_d + 9) = 0;
        *(s16 *)(rounds_d + 11) = 0;
        *(s16 *)(rounds_d + 13) = 512;
        *(s8 *)(rounds_d + 23) = 6;
        *(s16 *)(rounds_d + 26) = 1;
        *(s16 *)(rounds_d + 15) = 2052;
        *(s16 *)(rounds_d + 30) = 0;
        *(s8 *)(rounds_d + 32) = 0;
        *(s8 *)(rounds_d + 33) = 2;
        *(s8 *)(rounds_d + 34) = 4;
        *(s32 *)(rounds_d + 92) = 0;
        *(s32 *)(rounds_d + 96) = 0;
        *(s32 *)(rounds_d + 100) = 0;
        return rounds_d;
    }
    return 0;
}

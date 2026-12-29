#include "game.h"

s32 ItaSerC1b::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage == -1) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)count_out = 34;
        *(s16 *)extra_out = 0;
        s32 rounds = allocate(2210);
        if (rounds == 0) {
            REPORT_ERROR(ita_ser_c1b_source, 172);
            return 0;
        }
        set_round_date(rounds, 0, 5, 8, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(rounds, 1, 12, 8, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(rounds, 2, 19, 8, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
        set_round_date(rounds, 3, 26, 8, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(rounds, 4, 3, 9, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
        set_round_date(rounds, 5, 10, 9, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
        set_round_date(rounds, 6, 17, 9, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
        set_round_date(rounds, 7, 24, 9, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
        set_round_date(rounds, 8, 31, 9, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 8, 0, -1, -1, -1, 0);
        set_round_date(rounds, 9, 7, 10, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 9, 0, -1, -1, -1, 0);
        set_round_date(rounds, 10, 14, 10, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 10, 0, -1, -1, -1, 0);
        set_round_date(rounds, 11, 21, 10, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 11, 0, -1, -1, -1, 0);
        set_round_date(rounds, 12, 28, 10, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 12, 0, -1, -1, -1, 0);
        set_round_date(rounds, 13, 5, 11, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 13, 0, -1, -1, -1, 0);
        set_round_date(rounds, 14, 12, 11, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 14, 0, -1, -1, -1, 0);
        set_round_date(rounds, 15, 19, 11, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 15, 0, -1, -1, -1, 0);
        set_round_date(rounds, 16, 6, 0, 1, 3, 2, this->year, 0);
        set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
        set_round_date(rounds, 17, 16, 0, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
        set_round_date(rounds, 18, 23, 0, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 18, 0, -1, -1, -1, 0);
        set_round_date(rounds, 19, 30, 0, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
        set_round_date(rounds, 20, 13, 1, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 20, 0, -1, -1, -1, 0);
        set_round_date(rounds, 21, 20, 1, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
        set_round_date(rounds, 22, 27, 1, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
        set_round_date(rounds, 23, 5, 2, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
        set_round_date(rounds, 24, 12, 2, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
        set_round_date(rounds, 25, 19, 2, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
        set_round_date(rounds, 26, 26, 2, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 26, 0, -1, -1, -1, 0);
        set_round_date(rounds, 27, 2, 3, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 27, 0, -1, -1, -1, 0);
        set_round_date(rounds, 28, 5, 3, 1, 2, 2, this->year, 0);
        set_round_draw(rounds, 28, 0, -1, -1, -1, 0);
        set_round_date(rounds, 29, 9, 3, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 29, 0, -1, -1, -1, 0);
        set_round_date(rounds, 30, 16, 3, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 30, 0, -1, -1, -1, 0);
        set_round_date(rounds, 31, 23, 3, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 31, 0, -1, -1, -1, 0);
        set_round_date(rounds, 32, 30, 3, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 32, 0, -1, -1, -1, 0);
        set_round_date(rounds, 33, 7, 4, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 33, 0, -1, -1, -1, 0);
        return rounds;
    }
    value = 0;
    if (stage == 0) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)count_out = 2;
        *(s16 *)extra_out = 160;
        s32 allocate_2 = allocate(208);
        if (allocate_2 == 0) {
            REPORT_ERROR(ita_ser_c1b_source, 342);
            return 0;
        }
        set_round_day(allocate_2, 0, 8, 4, 1, 0, this->year);
        set_round_dates_with_time(allocate_2, 0, 21, 4, 1, 6, 1, this->year, 0);
        *(s16 *)(allocate_2 + 7) = 130;
        *(s16 *)(allocate_2 + 9) = 0;
        *(s16 *)(allocate_2 + 11) = 0;
        *(s16 *)(allocate_2 + 13) = 2560;
        *(s8 *)(allocate_2 + 23) = 5;
        *(s16 *)(allocate_2 + 24) = 4;
        *(s16 *)(allocate_2 + 26) = 2;
        *(s16 *)(allocate_2 + 28) = 4;
        *(s16 *)(allocate_2 + 15) = 2050;
        *(s16 *)(allocate_2 + 30) = 0;
        *(s8 *)(allocate_2 + 32) = 0;
        *(s8 *)(allocate_2 + 33) = 2;
        *(s8 *)(allocate_2 + 34) = 7;
        *(s32 *)(allocate_2 + 92) = 0;
        *(s32 *)(allocate_2 + 96) = 0;
        *(s32 *)(allocate_2 + 100) = 0;
        set_round_day(allocate_2, 1, 29, 4, 1, 0, this->year);
        set_round_dates_with_time(allocate_2, 1, 4, 5, 1, 6, 1, this->year, 0);
        *(s16 *)(allocate_2 + 113) = 1;
        *(s16 *)(allocate_2 + 130) = 1;
        *(s16 *)(allocate_2 + 111) = 150;
        *(s16 *)(allocate_2 + 115) = 0;
        *(s16 *)(allocate_2 + 117) = 2048;
        *(s8 *)(allocate_2 + 127) = 5;
        *(s16 *)(allocate_2 + 128) = 2;
        *(s16 *)(allocate_2 + 132) = 0;
        *(s16 *)(allocate_2 + 119) = 2050;
        *(s16 *)(allocate_2 + 134) = 0;
        *(s8 *)(allocate_2 + 136) = 0;
        *(s8 *)(allocate_2 + 137) = 2;
        *(s8 *)(allocate_2 + 138) = 7;
        *(s32 *)(allocate_2 + 196) = 0;
        *(s32 *)(allocate_2 + 200) = 0;
        *(s32 *)(allocate_2 + 204) = 0;
        return allocate_2;
    }
    if (stage == 1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)count_out = 1;
        *(s16 *)extra_out = 0;
        s32 allocate_3 = allocate(104);
        if (allocate_3 == 0) {
            REPORT_ERROR(ita_ser_c1b_source, 400);
            return 0;
        }
        set_round_day(allocate_3, 0, 8, 4, 1, 0, this->year);
        set_round_dates_with_time(allocate_3, 0, 21, 4, 1, 6, 1, this->year, 0);
        *(s16 *)(allocate_3 + 7) = 190;
        *(s16 *)(allocate_3 + 9) = 0;
        *(s16 *)(allocate_3 + 11) = 0;
        *(s16 *)(allocate_3 + 13) = 512;
        *(s8 *)(allocate_3 + 23) = 5;
        *(s16 *)(allocate_3 + 24) = 4;
        *(s16 *)(allocate_3 + 26) = 2;
        *(s16 *)(allocate_3 + 28) = 4;
        *(s16 *)(allocate_3 + 15) = 2048;
        *(s16 *)(allocate_3 + 30) = 0;
        *(s8 *)(allocate_3 + 32) = 0;
        *(s8 *)(allocate_3 + 33) = 2;
        *(s8 *)(allocate_3 + 34) = 7;
        *(s32 *)(allocate_3 + 92) = 0;
        *(s32 *)(allocate_3 + 96) = 0;
        *(s32 *)(allocate_3 + 100) = 0;
        return allocate_3;
    }
    return 0;
}

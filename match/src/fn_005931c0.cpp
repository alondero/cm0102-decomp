#include "game.h"

s32 FinFirst::get_round_schedule(s8 stage, s32 round_count, s32 extra_days, s32 extra_out)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 1) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 1;
        }
        *(s16 *)round_count = 27;
        *(s16 *)extra_days = stage != -1 ? 1054 : 1053;
        s32 league_rounds = allocate(1755);
        if (league_rounds == 0) {
            REPORT_ERROR(fin_first_source, 181);
            return 0;
        }
        set_round_date(league_rounds, 0, 29, 3, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 1, 6, 4, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 2, 12, 4, 0, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 2, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 3, 20, 4, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 4, 24, 4, 0, 3, 2, this->year, 0);
        set_round_draw(league_rounds, 4, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 5, 27, 4, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 5, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 6, 3, 5, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 6, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 7, 6, 5, 0, 2, 2, this->year, 0);
        set_round_draw(league_rounds, 7, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 8, 10, 5, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 8, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 9, 13, 5, 0, 2, 2, this->year, 0);
        set_round_draw(league_rounds, 9, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 10, 17, 5, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 10, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 11, 8, 6, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 11, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 12, 11, 6, 0, 2, 2, this->year, 0);
        set_round_draw(league_rounds, 12, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 13, 15, 6, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 13, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 14, 22, 6, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 14, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 15, 29, 6, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 15, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 16, 2, 7, 0, 3, 2, this->year, 0);
        set_round_draw(league_rounds, 16, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 17, 6, 7, 0, 0, 2, this->year, 0);
        set_round_draw(league_rounds, 17, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 18, 12, 7, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 18, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 19, 19, 7, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 19, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 20, 26, 7, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 20, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 21, 2, 8, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 21, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 22, 9, 8, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 22, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 23, 16, 8, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 23, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 24, 23, 8, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 24, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 25, 29, 8, 0, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 25, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 26, 6, 9, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 26, 0, -1, -1, -1, 0);
        return league_rounds;
    }
    if (stage == 1) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 0;
        }
        *(s16 *)round_count = 2;
        *(s16 *)extra_days = 1112;
        s32 allocate_2 = allocate(208);
        if (allocate_2 == 0) {
            REPORT_ERROR(fin_first_source, 285);
            return 0;
        }
        set_round_day(allocate_2, 0, 30, 9, 0, 0, this->year);
        set_round_dates_with_time(allocate_2, 0, 5, 10, 0, 6, 1, this->year, 0);
        *(s16 *)(allocate_2 + 7) = 130;
        *(s16 *)(allocate_2 + 9) = 0;
        *(s16 *)(allocate_2 + 11) = 0;
        *(s16 *)(allocate_2 + 13) = 512;
        *(s8 *)(allocate_2 + 23) = 5;
        *(s16 *)(allocate_2 + 24) = 4;
        *(s16 *)(allocate_2 + 26) = 2;
        *(s16 *)(allocate_2 + 28) = 4;
        *(s16 *)(allocate_2 + 15) = 3;
        *(s16 *)(allocate_2 + 30) = 0;
        *(s8 *)(allocate_2 + 32) = 0;
        *(s8 *)(allocate_2 + 33) = 2;
        *(s8 *)(allocate_2 + 34) = 3;
        *(s32 *)(allocate_2 + 92) = 0;
        *(s32 *)(allocate_2 + 96) = 0;
        *(s32 *)(allocate_2 + 100) = 0;
        set_round_day(allocate_2, 1, 9, 10, 0, 3, this->year);
        set_round_dates_with_time(allocate_2, 1, 12, 10, 0, 6, 1, this->year, 0);
        *(s16 *)(allocate_2 + 113) = 1;
        *(s16 *)(allocate_2 + 130) = 1;
        *(s16 *)(allocate_2 + 111) = 150;
        *(s16 *)(allocate_2 + 115) = 0;
        *(s16 *)(allocate_2 + 117) = 0;
        *(s8 *)(allocate_2 + 127) = 5;
        *(s16 *)(allocate_2 + 128) = 2;
        *(s16 *)(allocate_2 + 132) = 0;
        *(s16 *)(allocate_2 + 119) = 3;
        *(s16 *)(allocate_2 + 134) = 0;
        *(s8 *)(allocate_2 + 136) = 0;
        *(s8 *)(allocate_2 + 137) = 2;
        *(s8 *)(allocate_2 + 138) = 3;
        *(s32 *)(allocate_2 + 196) = 0;
        *(s32 *)(allocate_2 + 200) = 0;
        *(s32 *)(allocate_2 + 204) = 0;
        return allocate_2;
    }
    if (stage == 2) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)extra_days = 1106;
        s32 allocate_3 = allocate(104);
        if (allocate_3 == 0) {
            REPORT_ERROR(fin_first_source, 344);
            return 0;
        }
        set_round_day(allocate_3, 0, 30, 9, 0, 0, this->year);
        set_round_dates_with_time(allocate_3, 0, 5, 10, 0, 6, 1, this->year, 0);
        *(s16 *)(allocate_3 + 7) = 0;
        *(s16 *)(allocate_3 + 9) = 0;
        *(s16 *)(allocate_3 + 11) = 0;
        *(s16 *)(allocate_3 + 13) = 512;
        *(s8 *)(allocate_3 + 23) = 5;
        *(s16 *)(allocate_3 + 24) = 4;
        *(s16 *)(allocate_3 + 26) = 2;
        *(s16 *)(allocate_3 + 28) = 4;
        *(s16 *)(allocate_3 + 15) = 3;
        *(s16 *)(allocate_3 + 30) = 0;
        *(s8 *)(allocate_3 + 32) = 0;
        *(s8 *)(allocate_3 + 33) = 2;
        *(s8 *)(allocate_3 + 34) = 7;
        *(s32 *)(allocate_3 + 92) = 0;
        *(s32 *)(allocate_3 + 96) = 0;
        *(s32 *)(allocate_3 + 100) = 0;
        return allocate_3;
    }
    if (stage == 3) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)extra_days = 0;
        s32 allocate_4 = allocate(104);
        if (allocate_4 == 0) {
            REPORT_ERROR(fin_first_source, 384);
            return 0;
        }
        set_round_day(allocate_4, 0, 16, 10, 0, 3, this->year);
        set_round_dates_with_time(allocate_4, 0, 19, 10, 0, 6, 1, this->year, 0);
        *(s16 *)(allocate_4 + 24) = 2;
        *(s16 *)(allocate_4 + 28) = 2;
        *(s8 *)(allocate_4 + 33) = 2;
        *(s16 *)(allocate_4 + 7) = 160;
        *(s16 *)(allocate_4 + 9) = 0;
        *(s16 *)(allocate_4 + 11) = 0;
        *(s16 *)(allocate_4 + 13) = 512;
        *(s8 *)(allocate_4 + 23) = 5;
        *(s16 *)(allocate_4 + 26) = 1;
        *(s16 *)(allocate_4 + 15) = 3;
        *(s16 *)(allocate_4 + 30) = 0;
        *(s8 *)(allocate_4 + 32) = 0;
        *(s8 *)(allocate_4 + 34) = 4;
        *(s32 *)(allocate_4 + 92) = 0;
        *(s32 *)(allocate_4 + 96) = 0;
        *(s32 *)(allocate_4 + 100) = 0;
        return allocate_4;
    }
    return 0;
}

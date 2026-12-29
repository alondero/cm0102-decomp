#include "game.h"

s32 EngConf::get_round_schedule(s8 stage, s32 round_count, s32 extra_days, s32 extra_out)
{
    char text[8];
    char unused[256];
    char unused_2[256];
    s32 value;
    s16 year;
    s16 year_2;
    s16 year_3;
    s16 year_4;
    s16 year_5;
    s16 year_6;
    s16 year_7;
    if (stage == -1) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 1;
        }
        *(s16 *)round_count = 42;
        *(s16 *)extra_days = 0;
        s32 rounds = allocate(2730);
        if (rounds == 0) {
            REPORT_ERROR(eng_conf_source, 177);
            return 0;
        }
        set_round_date(rounds, 0, 15, 7, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 0, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 0, 1, -1, -1, -1, 0);
        set_round_date(rounds, 1, 18, 7, 0, 1, 2, this->year, 0);
        set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(rounds, 2, 22, 7, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 2, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 2, 1, -1, -1, -1, 0);
        set_round_date(rounds, 3, 26, 7, 0, 2, 1, this->year, 0);
        set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(rounds, 4, 29, 7, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 4, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 4, 1, -1, -1, -1, 0);
        set_round_date(rounds, 5, 31, 7, 0, 0, 2, this->year, 0);
        set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
        set_round_date(rounds, 6, 5, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 6, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 6, 1, -1, -1, -1, 0);
        set_round_date(rounds, 7, 8, 8, 0, 1, 2, this->year, 0);
        set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
        set_round_date(rounds, 8, 12, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 8, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 8, 1, -1, -1, -1, 0);
        set_round_date(rounds, 9, 19, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 9, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 9, 1, -1, -1, -1, 0);
        set_round_date(rounds, 10, 22, 8, 0, 1, 2, this->year, 0);
        set_round_draw(rounds, 10, 0, -1, -1, -1, 0);
        set_round_date(rounds, 11, 26, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 11, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 11, 1, -1, -1, -1, 0);
        set_round_date(rounds, 12, 3, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 12, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 12, 1, -1, -1, -1, 0);
        set_round_date(rounds, 13, 10, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 13, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 13, 1, -1, -1, -1, 0);
        set_round_date(rounds, 14, 24, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 14, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 14, 1, -1, -1, -1, 0);
        set_round_date(rounds, 15, 7, 10, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 15, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 15, 1, -1, -1, -1, 0);
        set_round_date(rounds, 16, 14, 10, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 16, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 16, 1, -1, -1, -1, 0);
        set_round_date(rounds, 17, 28, 10, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 17, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 17, 1, -1, -1, -1, 0);
        set_round_date(rounds, 18, 5, 11, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 18, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 18, 1, -1, -1, -1, 0);
        set_round_date(rounds, 19, 12, 11, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 19, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 19, 1, -1, -1, -1, 0);
        set_round_date(rounds, 20, 19, 11, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 20, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 20, 1, -1, -1, -1, 0);
        u32 date_shift = (s16)(*(s16 *)(rounds + 1300) - (*((Date *)text)->set_date(1, 11, this->year, -1)).day + 1) - 16;
        switch ((s32)date_shift) {
        case 0:
            set_round_date(rounds, 21, 23, 11, 0, -1, 1, this->year, 0);
            set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
            year_7 = this->year;
            set_round_date(rounds, 22, 26, 11, 0, -1, 1, year_7, 0);
            set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
            break;
        case 1:
            set_round_date(rounds, 21, 21, 11, 0, -1, 2, this->year, 0);
            set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
            year_6 = this->year;
            set_round_date(rounds, 22, 26, 11, 0, -1, 1, year_6, 0);
            set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
            break;
        case 2:
            set_round_date(rounds, 21, 26, 11, 0, -1, 1, this->year, 0);
            set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
            year_5 = this->year;
            set_round_date(rounds, 22, 29, 11, 0, -1, 2, year_5, 0);
            set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
            break;
        case 3:
            set_round_date(rounds, 21, 26, 11, 0, -1, 1, this->year, 0);
            set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
            year_4 = this->year;
            set_round_date(rounds, 22, 28, 11, 0, -1, 2, year_4, 0);
            set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
            break;
        case 4:
            set_round_date(rounds, 21, 27, 11, 0, -1, 1, this->year, 0);
            set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
            year_3 = this->year;
            set_round_date(rounds, 22, 30, 11, 0, -1, 2, year_3, 0);
            set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
            break;
        case 5:
            set_round_date(rounds, 21, 26, 11, 0, -1, 1, this->year, 0);
            set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
            year_2 = this->year;
            set_round_date(rounds, 22, 28, 11, 0, -1, 1, year_2, 0);
            set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
            break;
        case 6:
            set_round_date(rounds, 21, 26, 11, 0, -1, 1, this->year, 0);
            set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
            year = this->year;
            set_round_date(rounds, 22, 29, 11, 0, -1, 1, year, 0);
            set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
            break;
        default:
            REPORT_ERROR(eng_conf_source, 317);
            set_round_date(rounds, 21, 26, 11, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
            set_round_date(rounds, 22, 28, 11, 0, 0, 2, this->year, 0);
            set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
        }
        set_round_date(rounds, 23, 2, 0, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 23, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 23, 1, -1, -1, -1, 0);
        set_round_date(rounds, 24, 9, 0, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 24, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 24, 1, -1, -1, -1, 0);
        set_round_date(rounds, 25, 16, 0, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 25, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 25, 1, -1, -1, -1, 0);
        set_round_date(rounds, 26, 23, 0, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 26, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 26, 1, -1, -1, -1, 0);
        set_round_date(rounds, 27, 30, 0, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 27, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 27, 1, -1, -1, -1, 0);
        set_round_date(rounds, 28, 6, 1, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 28, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 28, 1, -1, -1, -1, 0);
        set_round_date(rounds, 29, 13, 1, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 29, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 29, 1, -1, -1, -1, 0);
        set_round_date(rounds, 30, 20, 1, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 30, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 30, 1, -1, -1, -1, 0);
        set_round_date(rounds, 31, 27, 1, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 31, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 31, 1, -1, -1, -1, 0);
        set_round_date(rounds, 32, 6, 2, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 32, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 32, 1, -1, -1, -1, 0);
        set_round_date(rounds, 33, 9, 2, 1, 1, 2, this->year, 0);
        set_round_draw(rounds, 33, 0, -1, -1, -1, 0);
        set_round_date(rounds, 34, 13, 2, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 34, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 34, 1, -1, -1, -1, 0);
        set_round_date(rounds, 35, 20, 2, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 35, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 35, 1, -1, -1, -1, 0);
        set_round_date(rounds, 36, 27, 2, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 36, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 36, 1, -1, -1, -1, 0);
        set_round_date(rounds, 37, 3, 3, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 37, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 37, 1, -1, -1, -1, 0);
        set_round_date(rounds, 38, 5, 3, 1, 0, 2, this->year, 0);
        set_round_draw(rounds, 38, 0, -1, -1, -1, 0);
        set_round_date(rounds, 39, 10, 3, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 39, 0, 5, 0, 2, 0);
        set_round_draw(rounds, 39, 1, -1, -1, -1, 0);
        set_round_date(rounds, 40, 24, 3, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 40, 0, -1, -1, -1, 0);
        set_round_date(rounds, 41, 1, 4, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 41, 0, -1, -1, -1, 0);
        return rounds;
    }
    value = 0;
    if (stage == 0) {
        if (extra_out != 0) {
            *(s32 *)extra_out = 0;
        }
        *(s16 *)round_count = 3;
        *(s16 *)extra_days = 160;
        s32 playoff_rounds = allocate(312);
        if (playoff_rounds == 0) {
            REPORT_ERROR(eng_conf_source, 415);
            return 0;
        }
        set_round_day(playoff_rounds, 0, 7, 4, 1, 0, this->year);
        set_round_dates_with_time(playoff_rounds, 0, 12, 4, 1, 5, 1, this->year, 0);
        *(s16 *)(playoff_rounds + 7) = 130;
        *(s16 *)(playoff_rounds + 9) = 0;
        *(s16 *)(playoff_rounds + 11) = 0;
        *(s16 *)(playoff_rounds + 13) = 516;
        *(s8 *)(playoff_rounds + 23) = 5;
        *(s16 *)(playoff_rounds + 24) = 4;
        *(s16 *)(playoff_rounds + 26) = 2;
        *(s16 *)(playoff_rounds + 28) = 4;
        *(s16 *)(playoff_rounds + 15) = 3;
        *(s16 *)(playoff_rounds + 30) = 0;
        *(s8 *)(playoff_rounds + 32) = 0;
        *(s8 *)(playoff_rounds + 33) = 2;
        *(s8 *)(playoff_rounds + 34) = 4;
        *(s32 *)(playoff_rounds + 92) = 0;
        *(s32 *)(playoff_rounds + 96) = 0;
        *(s32 *)(playoff_rounds + 100) = 0;
        set_round_day(playoff_rounds, 1, 17, 4, 1, 3, this->year);
        set_round_dates_with_time(playoff_rounds, 1, 19, 4, 1, 5, 1, this->year, 0);
        *(s16 *)(playoff_rounds + 111) = 150;
        *(s16 *)(playoff_rounds + 113) = 1;
        *(s16 *)(playoff_rounds + 115) = 0;
        *(s16 *)(playoff_rounds + 117) = 516;
        *(s8 *)(playoff_rounds + 127) = 5;
        *(s16 *)(playoff_rounds + 128) = 2;
        *(s16 *)(playoff_rounds + 130) = 1;
        *(s16 *)(playoff_rounds + 132) = 0;
        *(s16 *)(playoff_rounds + 119) = 3;
        *(s16 *)(playoff_rounds + 134) = 0;
        *(s8 *)(playoff_rounds + 136) = 0;
        *(s8 *)(playoff_rounds + 137) = 2;
        *(s8 *)(playoff_rounds + 138) = 4;
        *(s32 *)(playoff_rounds + 196) = 0;
        *(s32 *)(playoff_rounds + 200) = 0;
        *(s32 *)(playoff_rounds + 204) = 0;
        set_round_day(playoff_rounds, 2, 24, 4, 1, 3, this->year);
        set_round_dates_with_time(playoff_rounds, 2, 26, 4, 1, 5, 1, this->year, 4);
        *(s16 *)(playoff_rounds + 217) = 2;
        *(s16 *)(playoff_rounds + 232) = 2;
        *(s16 *)(playoff_rounds + 234) = 1;
        *(s16 *)(playoff_rounds + 236) = 1;
        *(s16 *)(playoff_rounds + 215) = 360;
        *(s16 *)(playoff_rounds + 219) = 0;
        *(s16 *)(playoff_rounds + 221) = 3;
        *(s8 *)(playoff_rounds + 231) = 5;
        *(s16 *)(playoff_rounds + 223) = 0;
        *(s16 *)(playoff_rounds + 238) = 4;
        *(s8 *)(playoff_rounds + 240) = 0;
        *(s8 *)(playoff_rounds + 241) = 1;
        *(s8 *)(playoff_rounds + 242) = 0;
        *(s32 *)(playoff_rounds + 300) = 0;
        *(s32 *)(playoff_rounds + 304) = 0;
        *(s32 *)(playoff_rounds + 308) = 0;
        return playoff_rounds;
    }
    return 0;
}

#include "game.h"

s32 EngSecond::get_round_schedule(s8 stage, s32 round_count, s32 extra_days, s32 extra_out)
{
    char text[8];
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage == -1) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 1;
        }
        *(s16 *)round_count = 46;
        *(s16 *)extra_days = 0;
        s32 rounds = allocate(2990);
        if (rounds == 0) {
            REPORT_ERROR(eng_second_source, 174);
            return 0;
        }
        set_round_date(rounds, 0, 12, 7, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(rounds, 1, 19, 7, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(rounds, 2, 26, 7, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
        set_round_date(rounds, 3, 28, 7, 0, 0, 2, this->year, 0);
        set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(rounds, 4, 2, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
        set_round_date(rounds, 5, 9, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
        set_round_date(rounds, 6, 13, 8, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
        set_round_date(rounds, 7, 16, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
        set_round_date(rounds, 8, 23, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 8, 0, -1, -1, -1, 0);
        set_round_date(rounds, 9, 30, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 9, 0, -1, -1, -1, 0);
        set_round_date(rounds, 10, 7, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 10, 0, -1, -1, -1, 0);
        set_round_date(rounds, 11, 14, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 11, 0, -1, -1, -1, 0);
        set_round_date(rounds, 12, 17, 9, 0, 1, 2, this->year, 0);
        set_round_draw(rounds, 12, 0, -1, -1, -1, 0);
        set_round_date(rounds, 13, 21, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 13, 0, -1, -1, -1, 0);
        set_round_date(rounds, 14, 24, 9, 0, 1, 2, this->year, 0);
        set_round_draw(rounds, 14, 0, -1, -1, -1, 0);
        set_round_date(rounds, 15, 28, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 15, 0, -1, -1, -1, 0);
        set_round_date(rounds, 16, 4, 10, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
        set_round_date(rounds, 17, 11, 10, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
        set_round_date(rounds, 18, 18, 10, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 18, 0, -1, -1, -1, 0);
        set_round_date(rounds, 19, 25, 10, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
        set_round_date(rounds, 20, 2, 11, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 20, 0, -1, -1, -1, 0);
        set_round_date(rounds, 21, 9, 11, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
        set_round_date(rounds, 22, 16, 11, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
        u32 date_shift = (s16)(*(s16 *)(rounds + 1430) - (*((Date *)text)->set_date(1, 11, this->year, -1)).day + 1) - 13;
        switch ((s32)date_shift) {
        case 0:
            set_round_date(rounds, 23, 20, 11, 0, -1, 1, this->year, 0);
            set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
            set_round_date(rounds, 24, 27, 11, 0, -1, 1, this->year, 0);
            set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
            set_round_date(rounds, 25, 30, 11, 0, -1, 2, this->year, 0);
            set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
            set_round_date(rounds, 26, 3, 0, 1, -1, 1, this->year, 0);
            set_round_draw(rounds, 26, 0, -1, -1, -1, 0);
            break;
        case 1:
            set_round_date(rounds, 23, 21, 11, 0, -1, 1, this->year, 0);
            set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
            set_round_date(rounds, 24, 26, 11, 0, -1, 1, this->year, 0);
            set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
            set_round_date(rounds, 25, 28, 11, 0, -1, 1, this->year, 0);
            set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
            set_round_date(rounds, 26, 1, 0, 1, -1, 1, this->year, 0);
            set_round_draw(rounds, 26, 0, -1, -1, -1, 0);
            break;
        case 2:
            set_round_date(rounds, 23, 22, 11, 0, -1, 1, this->year, 0);
            set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
            set_round_date(rounds, 24, 26, 11, 0, -1, 1, this->year, 0);
            set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
            set_round_date(rounds, 25, 29, 11, 0, -1, 1, this->year, 0);
            set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
            set_round_date(rounds, 26, 1, 0, 1, -1, 1, this->year, 0);
            set_round_draw(rounds, 26, 0, -1, -1, -1, 0);
            break;
        case 3:
            set_round_date(rounds, 23, 23, 11, 0, -1, 1, this->year, 0);
            set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
            set_round_date(rounds, 24, 26, 11, 0, -1, 1, this->year, 0);
            set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
            set_round_date(rounds, 25, 30, 11, 0, -1, 1, this->year, 0);
            set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
            set_round_date(rounds, 26, 1, 0, 1, -1, 1, this->year, 0);
            set_round_draw(rounds, 26, 0, -1, -1, -1, 0);
            break;
        case 4:
            set_round_date(rounds, 23, 21, 11, 0, -1, 2, this->year, 0);
            set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
            set_round_date(rounds, 24, 26, 11, 0, -1, 1, this->year, 0);
            set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
            set_round_date(rounds, 25, 31, 11, 0, -1, 1, this->year, 0);
            set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
            set_round_date(rounds, 26, 4, 0, 1, -1, 2, this->year, 0);
            set_round_draw(rounds, 26, 0, -1, -1, -1, 0);
            break;
        case 5:
            set_round_date(rounds, 23, 22, 11, 0, -1, 2, this->year, 0);
            set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
            set_round_date(rounds, 24, 26, 11, 0, -1, 1, this->year, 0);
            set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
            set_round_date(rounds, 25, 28, 11, 0, -1, 2, this->year, 0);
            set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
            set_round_date(rounds, 26, 1, 0, 1, -1, 1, this->year, 0);
            set_round_draw(rounds, 26, 0, -1, -1, -1, 0);
            break;
        case 6:
            set_round_date(rounds, 23, 26, 11, 0, -1, 1, this->year, 0);
            set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
            set_round_date(rounds, 24, 28, 11, 0, -1, 2, this->year, 0);
            set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
            set_round_date(rounds, 25, 2, 0, 1, -1, 1, this->year, 0);
            set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
            set_round_date(rounds, 26, 5, 0, 1, -1, 2, this->year, 0);
            set_round_draw(rounds, 26, 0, -1, -1, -1, 0);
            break;
        default:
            REPORT_ERROR(eng_second_source, 348);
            set_round_date(rounds, 23, 26, 11, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
            set_round_date(rounds, 24, 28, 11, 0, 0, 2, this->year, 0);
            set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
            set_round_date(rounds, 25, 2, 0, 1, -1, 1, this->year, 0);
            set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
            set_round_date(rounds, 26, 5, 0, 1, -1, 2, this->year, 0);
            set_round_draw(rounds, 26, 0, -1, -1, -1, 0);
            break;
        }
        set_round_date(rounds, 27, 13, 0, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 27, 0, -1, -1, -1, 0);
        set_round_date(rounds, 28, 20, 0, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 28, 0, -1, -1, -1, 0);
        set_round_date(rounds, 29, 3, 1, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 29, 0, -1, -1, -1, 0);
        set_round_date(rounds, 30, 10, 1, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 30, 0, -1, -1, -1, 0);
        set_round_date(rounds, 31, 17, 1, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 31, 0, -1, -1, -1, 0);
        set_round_date(rounds, 32, 20, 1, 1, 1, 2, this->year, 0);
        set_round_draw(rounds, 32, 0, -1, -1, -1, 0);
        set_round_date(rounds, 33, 24, 1, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 33, 0, -1, -1, -1, 0);
        set_round_date(rounds, 34, 3, 2, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 34, 0, -1, -1, -1, 0);
        set_round_date(rounds, 35, 7, 2, 1, 2, 2, this->year, 0);
        set_round_draw(rounds, 35, 0, -1, -1, -1, 0);
        set_round_date(rounds, 36, 10, 2, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 36, 0, -1, -1, -1, 0);
        set_round_date(rounds, 37, 17, 2, 1, 1, 2, this->year, 0);
        set_round_draw(rounds, 37, 0, -1, -1, -1, 0);
        set_round_date(rounds, 38, 24, 2, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 38, 0, -1, -1, -1, 0);
        set_round_date(rounds, 39, 31, 2, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 39, 0, -1, -1, -1, 0);
        set_round_date(rounds, 40, 7, 3, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 40, 0, -1, -1, -1, 0);
        set_round_date(rounds, 41, 14, 3, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 41, 0, -1, -1, -1, 0);
        set_round_date(rounds, 42, 16, 3, 1, 0, 2, this->year, 0);
        set_round_draw(rounds, 42, 0, -1, -1, -1, 0);
        set_round_date(rounds, 43, 21, 3, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 43, 0, -1, -1, -1, 0);
        set_round_date(rounds, 44, 28, 3, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 44, 0, -1, -1, -1, 0);
        set_round_date(rounds, 45, 6, 4, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 45, 0, -1, -1, -1, 0);
        return rounds;
    }
    value = 0;
    if (stage == 0) {
        if (extra_out != 0) {
            *(s32 *)extra_out = 0;
        }
        *(s16 *)round_count = 2;
        *(s16 *)extra_days = 160;
        s32 playoff_rounds = allocate(208);
        if (playoff_rounds == 0) {
            REPORT_ERROR(eng_second_source, 437);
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
        set_round_dates_with_time(playoff_rounds, 1, 27, 4, 1, 6, 1, this->year, 4);
        *(s16 *)(playoff_rounds + 113) = 1;
        *(s16 *)(playoff_rounds + 130) = 1;
        *(s16 *)(playoff_rounds + 111) = 150;
        *(s16 *)(playoff_rounds + 115) = 0;
        *(s16 *)(playoff_rounds + 117) = 3;
        *(s8 *)(playoff_rounds + 127) = 5;
        *(s16 *)(playoff_rounds + 128) = 2;
        *(s16 *)(playoff_rounds + 132) = 0;
        *(s16 *)(playoff_rounds + 119) = 0;
        *(s16 *)(playoff_rounds + 134) = 0;
        *(s8 *)(playoff_rounds + 136) = 0;
        *(s8 *)(playoff_rounds + 137) = 1;
        *(s8 *)(playoff_rounds + 138) = 0;
        *(s32 *)(playoff_rounds + 196) = 0;
        *(s32 *)(playoff_rounds + 200) = 0;
        *(s32 *)(playoff_rounds + 204) = 0;
        return playoff_rounds;
    }
    return 0;
}

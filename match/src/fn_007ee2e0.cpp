#include "game.h"

s32 ScoFirst::get_round_schedule(s8 stage, s32 out_rounds, s32 out_points, s32 out_flag)
{
    char text[8];
    char unused[256];
    char unused_2[256];
    s16 year;
    s16 year_2;
    if (stage == -1) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)out_rounds = 36;
        *(s16 *)out_points = 0;
        s32 rounds = allocate(2340);
        if (rounds == 0) {
            REPORT_ERROR(sco_first_source, 177);
            return 0;
        }
        set_round_date(rounds, 0, 7, 7, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(rounds, 1, 14, 7, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(rounds, 2, 21, 7, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
        set_round_date(rounds, 3, 28, 7, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(rounds, 4, 4, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
        set_round_date(rounds, 5, 11, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
        set_round_date(rounds, 6, 18, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
        set_round_date(rounds, 7, 25, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
        set_round_date(rounds, 8, 2, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 8, 0, -1, -1, -1, 0);
        set_round_date(rounds, 9, 16, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 9, 0, -1, -1, -1, 0);
        set_round_date(rounds, 10, 23, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 10, 0, -1, -1, -1, 0);
        set_round_date(rounds, 11, 30, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 11, 0, -1, -1, -1, 0);
        set_round_date(rounds, 12, 6, 10, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 12, 0, -1, -1, -1, 0);
        set_round_date(rounds, 13, 13, 10, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 13, 0, -1, -1, -1, 0);
        set_round_date(rounds, 14, 20, 10, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 14, 0, -1, -1, -1, 0);
        set_round_date(rounds, 15, 27, 10, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 15, 0, -1, -1, -1, 0);
        set_round_date(rounds, 16, 4, 11, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
        set_round_date(rounds, 17, 11, 11, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
        set_round_date(rounds, 18, 18, 11, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 18, 0, -1, -1, -1, 0);
        u32 split_weekday = (s16)(*(s16 *)(rounds + 1170) - (*((Date *)text)->set_date(1, 11, this->year, -1)).day + 1) - 15;
        switch ((s32)split_weekday) {
        case 0:
            year_2 = this->year;
            set_round_date(rounds, 19, 26, 11, 0, -1, 2, year_2, 0);
            set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
            break;
        case 1:
            year = this->year;
            set_round_date(rounds, 19, 26, 11, 0, -1, 2, year, 0);
            set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
            break;
        case 2:
            set_round_date(rounds, 19, 26, 11, 0, -1, 2, this->year, 0);
            set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
            break;
        case 3:
            set_round_date(rounds, 19, 26, 11, 0, -1, 1, this->year, 0);
            set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
            break;
        case 4:
            set_round_date(rounds, 19, 26, 11, 0, -1, 1, this->year, 0);
            set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
            break;
        case 5:
            set_round_date(rounds, 19, 27, 11, 0, -1, 1, this->year, 0);
            set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
            break;
        case 6:
            set_round_date(rounds, 19, 28, 11, 0, -1, 2, this->year, 0);
            set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
            break;
        case 7:
            year = this->year;
            set_round_date(rounds, 19, 26, 11, 0, -1, 2, year, 0);
            set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
            break;
        default:
            REPORT_ERROR(sco_first_source, 280);
            set_round_date(rounds, 19, 26, 11, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
        }
        set_round_date(rounds, 20, 3, 0, 1, 0, 2, this->year, 0);
        set_round_draw(rounds, 20, 0, -1, -1, -1, 0);
        set_round_date(rounds, 21, 8, 0, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
        set_round_date(rounds, 22, 15, 0, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
        set_round_date(rounds, 23, 22, 0, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
        set_round_date(rounds, 24, 5, 1, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
        set_round_date(rounds, 25, 12, 1, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
        set_round_date(rounds, 26, 26, 1, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 26, 0, -1, -1, -1, 0);
        set_round_date(rounds, 27, 4, 2, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 27, 0, -1, -1, -1, 0);
        set_round_date(rounds, 28, 18, 2, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 28, 0, -1, -1, -1, 0);
        set_round_date(rounds, 29, 25, 2, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 29, 0, -1, -1, -1, 0);
        set_round_date(rounds, 30, 1, 3, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 30, 0, -1, -1, -1, 0);
        set_round_date(rounds, 31, 8, 3, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 31, 0, -1, -1, -1, 0);
        set_round_date(rounds, 32, 15, 3, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 32, 0, -1, -1, -1, 0);
        set_round_date(rounds, 33, 22, 3, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 33, 0, -1, -1, -1, 0);
        set_round_date(rounds, 34, 29, 3, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 34, 0, -1, -1, -1, 0);
        set_round_date(rounds, 35, 6, 4, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 35, 0, -1, -1, -1, 0);
        return rounds;
    }
    if (stage == 0) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)out_rounds = 3;
        *(s16 *)out_points = 160;
        s32 playoff = allocate(195);
        if (playoff == 0) {
            REPORT_ERROR(sco_first_source, 351);
            return 0;
        }
        set_round_date(playoff, 0, 27, 4, 1, 5, 1, this->year, 40);
        set_round_draw(playoff, 0, 0, -1, -1, -1, 0);
        set_round_date(playoff, 1, 31, 4, 1, 2, 2, this->year, 40);
        set_round_draw(playoff, 1, 0, -1, -1, -1, 0);
        set_round_date(playoff, 2, 4, 5, 1, 5, 1, this->year, 40);
        set_round_draw(playoff, 2, 0, -1, -1, -1, 0);
        return playoff;
    }
    return 0;
}

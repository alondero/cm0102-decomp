#include "game.h"

s32 WelFirst::get_round_schedule(s8 stage, s32 out_rounds, s32 out_name_id, s32 out_is_knockout)
{
    char text[8];
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 1;
        }
        *(s16 *)out_rounds = 34;
        *(s16 *)out_name_id = 0;
        s32 rounds = allocate(2210);
        if (rounds == 0) {
            REPORT_ERROR(wel_first_source, 161);
        } else {
            set_round_date(rounds, 0, 19, 7, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
            set_round_date(rounds, 1, 26, 7, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
            set_round_date(rounds, 2, 2, 8, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
            set_round_date(rounds, 3, 9, 8, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
            set_round_date(rounds, 4, 16, 8, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
            set_round_date(rounds, 5, 23, 8, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
            set_round_date(rounds, 6, 30, 8, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
            set_round_date(rounds, 7, 4, 9, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
            set_round_date(rounds, 8, 21, 9, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 8, 0, -1, -1, -1, 0);
            set_round_date(rounds, 9, 28, 9, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 9, 0, -1, -1, -1, 0);
            set_round_date(rounds, 10, 4, 10, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 10, 0, -1, -1, -1, 0);
            set_round_date(rounds, 11, 11, 10, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 11, 0, -1, -1, -1, 0);
            set_round_date(rounds, 12, 25, 10, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 12, 0, -1, -1, -1, 0);
            set_round_date(rounds, 13, 2, 11, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 13, 0, -1, -1, -1, 0);
            set_round_date(rounds, 14, 9, 11, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 14, 0, -1, -1, -1, 0);
            set_round_date(rounds, 15, 16, 11, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 15, 0, -1, -1, -1, 0);
            u32 weekday_shift = (s16)(*(s16 *)(rounds + 975) - (*((Date *)text)->set_date(1, 11, this->year, -1)).day + 1) - 13;
            switch ((s32)weekday_shift) {
            case 0:
                set_round_date(rounds, 16, 27, 11, 0, -1, 1, this->year, 0);
                set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
                set_round_date(rounds, 17, 30, 11, 0, -1, 2, this->year, 0);
                set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
                break;
            case 1:
                set_round_date(rounds, 16, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
                set_round_date(rounds, 17, 28, 11, 0, -1, 1, this->year, 0);
                set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
                break;
            case 2:
                set_round_date(rounds, 16, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
                set_round_date(rounds, 17, 29, 11, 0, -1, 1, this->year, 0);
                set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
                break;
            case 3:
                set_round_date(rounds, 16, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
                set_round_date(rounds, 17, 30, 11, 0, -1, 1, this->year, 0);
                set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
                break;
            case 4:
                set_round_date(rounds, 16, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
                set_round_date(rounds, 17, 31, 11, 0, -1, 1, this->year, 0);
                set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
                break;
            case 5:
                set_round_date(rounds, 16, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
                set_round_date(rounds, 17, 28, 11, 0, -1, 2, this->year, 0);
                set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
                break;
            case 6:
                set_round_date(rounds, 16, 28, 11, 0, -1, 2, this->year, 0);
                set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
                set_round_date(rounds, 17, 2, 0, 1, -1, 1, this->year, 0);
                set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
                break;
            default:
                REPORT_ERROR(wel_first_source, 302);
                set_round_date(rounds, 16, 28, 11, 0, 0, 2, this->year, 0);
                set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
                set_round_date(rounds, 17, 2, 0, 1, -1, 1, this->year, 0);
                set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
                break;
            }
            set_round_date(rounds, 18, 6, 0, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 18, 0, -1, -1, -1, 0);
            set_round_date(rounds, 19, 13, 0, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
            set_round_date(rounds, 20, 20, 0, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 20, 0, -1, -1, -1, 0);
            set_round_date(rounds, 21, 27, 0, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
            set_round_date(rounds, 22, 3, 1, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
            set_round_date(rounds, 23, 17, 1, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
            set_round_date(rounds, 24, 21, 1, 1, 2, 2, this->year, 0);
            set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
            set_round_date(rounds, 25, 24, 1, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
            set_round_date(rounds, 26, 3, 2, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 26, 0, -1, -1, -1, 0);
            set_round_date(rounds, 27, 17, 2, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 27, 0, -1, -1, -1, 0);
            set_round_date(rounds, 28, 24, 2, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 28, 0, -1, -1, -1, 0);
            set_round_date(rounds, 29, 31, 2, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 29, 0, -1, -1, -1, 0);
            set_round_date(rounds, 30, 14, 3, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 30, 0, -1, -1, -1, 0);
            set_round_date(rounds, 31, 17, 3, 1, 1, 2, this->year, 0);
            set_round_draw(rounds, 31, 0, -1, -1, -1, 0);
            set_round_date(rounds, 32, 21, 3, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 32, 0, -1, -1, -1, 0);
            set_round_date(rounds, 33, 28, 3, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 33, 0, -1, -1, -1, 0);
            return rounds;
        }
    }
    return 0;
}

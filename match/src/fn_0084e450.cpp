#include "game.h"

s32 SpaFirst::get_round_schedule(s8 stage, s32 round_count, s32 first_round, s32 stage_count)
{
    char unused[256];
    char unused_2[256];
    u32 value;
    u32 weekday_offset;
    if (stage == -1) {
        if (stage_count != 0) {
            *(s32 *)stage_count = 1;
        }
        *(s16 *)round_count = 38;
        *(s16 *)first_round = 0;
        s32 rounds = allocate(2470);
        if (rounds == 0) {
            REPORT_ERROR(spa_first_source, 176);
        } else {
            s16 year = this->year;
            if (year % 2 == 0) {
                set_round_date(rounds, 0, 30, 7, 0, 6, 1, year, 0);
                set_round_draw(rounds, 0, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 0, 1, -1, -1, -1, 0);
                set_round_date(rounds, 1, 13, 8, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 1, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 1, 1, -1, -1, -1, 0);
                set_round_date(rounds, 2, 20, 8, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 2, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 2, 1, -1, -1, -1, 0);
                set_round_date(rounds, 3, 27, 8, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 3, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 3, 1, -1, -1, -1, 0);
                set_round_date(rounds, 4, 4, 9, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 4, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 4, 1, -1, -1, -1, 0);
                set_round_date(rounds, 5, 18, 9, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 5, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 5, 1, -1, -1, -1, 0);
                set_round_date(rounds, 6, 25, 9, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 6, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 6, 1, -1, -1, -1, 0);
                set_round_date(rounds, 7, 1, 10, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 7, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 7, 1, -1, -1, -1, 0);
                set_round_date(rounds, 8, 8, 10, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 8, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 8, 1, -1, -1, -1, 0);
                set_round_date(rounds, 9, 15, 10, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 9, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 9, 1, -1, -1, -1, 0);
                set_round_date(rounds, 10, 22, 10, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 10, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 10, 1, -1, -1, -1, 0);
                set_round_date(rounds, 11, 29, 10, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 11, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 11, 1, -1, -1, -1, 0);
                set_round_date(rounds, 12, 6, 11, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 12, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 12, 1, -1, -1, -1, 0);
                set_round_date(rounds, 13, 13, 11, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 13, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 13, 1, -1, -1, -1, 0);
                set_round_date(rounds, 14, 20, 11, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 14, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 14, 1, -1, -1, -1, 0);
                {
                    char text[8];
                    weekday_offset = (s16)(*(s16 *)(rounds + 910) - (*((Date *)text)->set_date(1, 11, this->year, -1)).day + 1) - 17;
                }
                switch ((s32)weekday_offset) {
                case 0:
                    set_round_date(rounds, 15, 26, 11, 0, -1, 2, this->year, 0);
                    set_round_draw(rounds, 15, 0, -1, -1, -1, 0);
                    break;
                case 1:
                    set_round_date(rounds, 15, 26, 11, 0, -1, 2, this->year, 0);
                    set_round_draw(rounds, 15, 0, -1, -1, -1, 0);
                    break;
                case 2:
                    set_round_date(rounds, 15, 26, 11, 0, -1, 1, this->year, 0);
                    set_round_draw(rounds, 15, 0, -1, -1, -1, 0);
                    break;
                case 3:
                    set_round_date(rounds, 15, 27, 11, 0, -1, 1, this->year, 0);
                    set_round_draw(rounds, 15, 0, 5, 1, 1, 0);
                    set_round_draw(rounds, 15, 1, -1, -1, -1, 0);
                    break;
                case 4:
                    set_round_date(rounds, 15, 28, 11, 0, -1, 1, this->year, 0);
                    set_round_draw(rounds, 15, 0, 5, 1, 1, 0);
                    set_round_draw(rounds, 15, 1, -1, -1, -1, 0);
                    break;
                case 5:
                    set_round_date(rounds, 15, 29, 11, 0, -1, 1, this->year, 0);
                    set_round_draw(rounds, 15, 0, 5, 1, 1, 0);
                    set_round_draw(rounds, 15, 1, -1, -1, -1, 0);
                    break;
                case 6:
                    set_round_date(rounds, 15, 30, 11, 0, -1, 1, this->year, 0);
                    set_round_draw(rounds, 15, 0, 5, 1, 1, 0);
                    set_round_draw(rounds, 15, 1, -1, -1, -1, 0);
                    break;
                default:
                    REPORT_ERROR(spa_first_source, 283);
                    set_round_date(rounds, 15, 27, 11, 0, 6, 1, this->year, 0);
                    set_round_draw(rounds, 15, 0, 5, 1, 1, 0);
                    set_round_draw(rounds, 15, 1, -1, -1, -1, 0);
                    break;
                }
                set_round_date(rounds, 16, 3, 0, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 16, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 16, 1, -1, -1, -1, 0);
                set_round_date(rounds, 17, 10, 0, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 17, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 17, 1, -1, -1, -1, 0);
                set_round_date(rounds, 18, 17, 0, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 18, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 18, 1, -1, -1, -1, 0);
                set_round_date(rounds, 19, 24, 0, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 19, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 19, 1, -1, -1, -1, 0);
                set_round_date(rounds, 20, 31, 0, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 20, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 20, 1, -1, -1, -1, 0);
                set_round_date(rounds, 21, 7, 1, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 21, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 21, 1, -1, -1, -1, 0);
                set_round_date(rounds, 22, 14, 1, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 22, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 22, 1, -1, -1, -1, 0);
                set_round_date(rounds, 23, 21, 1, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 23, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 23, 1, -1, -1, -1, 0);
                set_round_date(rounds, 24, 28, 1, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 24, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 24, 1, -1, -1, -1, 0);
                set_round_date(rounds, 25, 7, 2, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 25, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 25, 1, -1, -1, -1, 0);
                set_round_date(rounds, 26, 14, 2, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 26, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 26, 1, -1, -1, -1, 0);
                set_round_date(rounds, 27, 21, 2, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 27, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 27, 1, -1, -1, -1, 0);
                set_round_date(rounds, 28, 4, 3, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 28, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 28, 1, -1, -1, -1, 0);
                set_round_date(rounds, 29, 11, 3, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 29, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 29, 1, -1, -1, -1, 0);
                set_round_date(rounds, 30, 18, 3, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 30, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 30, 1, -1, -1, -1, 0);
                set_round_date(rounds, 31, 25, 3, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 31, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 31, 1, -1, -1, -1, 0);
                set_round_date(rounds, 32, 2, 4, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 32, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 32, 1, -1, -1, -1, 0);
                set_round_date(rounds, 33, 9, 4, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 33, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 33, 1, -1, -1, -1, 0);
                set_round_date(rounds, 34, 16, 4, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 34, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 34, 1, -1, -1, -1, 0);
                set_round_date(rounds, 35, 23, 4, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 35, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 35, 1, -1, -1, -1, 0);
                set_round_date(rounds, 36, 30, 4, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 36, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 36, 1, -1, -1, -1, 0);
                s16 year_2 = this->year;
                set_round_date(rounds, 37, 6, 5, 1, 6, 1, year_2, 0);
            } else {
                set_round_date(rounds, 0, 22, 7, 0, 6, 1, year, 0);
                set_round_draw(rounds, 0, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 0, 1, -1, -1, -1, 0);
                set_round_date(rounds, 1, 29, 7, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 1, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 1, 1, -1, -1, -1, 0);
                set_round_date(rounds, 2, 12, 8, 0, 6, 2, this->year, 0);
                set_round_draw(rounds, 2, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 2, 1, -1, -1, -1, 0);
                set_round_date(rounds, 3, 19, 8, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 3, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 3, 1, -1, -1, -1, 0);
                set_round_date(rounds, 4, 26, 8, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 4, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 4, 1, -1, -1, -1, 0);
                set_round_date(rounds, 5, 3, 9, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 5, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 5, 1, -1, -1, -1, 0);
                set_round_date(rounds, 6, 17, 9, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 6, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 6, 1, -1, -1, -1, 0);
                set_round_date(rounds, 7, 20, 9, 0, 2, 2, this->year, 0);
                set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
                set_round_date(rounds, 8, 24, 9, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 8, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 8, 1, -1, -1, -1, 0);
                set_round_date(rounds, 9, 31, 9, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 9, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 9, 1, -1, -1, -1, 0);
                set_round_date(rounds, 10, 7, 10, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 10, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 10, 1, -1, -1, -1, 0);
                set_round_date(rounds, 11, 21, 10, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 11, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 11, 1, -1, -1, -1, 0);
                set_round_date(rounds, 12, 28, 10, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 12, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 12, 1, -1, -1, -1, 0);
                set_round_date(rounds, 13, 5, 11, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 13, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 13, 1, -1, -1, -1, 0);
                set_round_date(rounds, 14, 12, 11, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 14, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 14, 1, -1, -1, -1, 0);
                set_round_date(rounds, 15, 19, 11, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, 15, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 15, 1, -1, -1, -1, 0);
                {
                    char text_2[8];
                    value = (s16)(*(s16 *)(rounds + 975) - (*((Date *)text_2)->set_date(1, 11, this->year, -1)).day + 1) - 16;
                }
                switch ((s32)value) {
                case 0:
                    set_round_date(rounds, 16, 23, 11, 0, -1, 1, this->year, 0);
                    set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
                    break;
                case 1:
                    set_round_date(rounds, 16, 20, 11, 0, -1, 2, this->year, 0);
                    set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
                    break;
                case 2:
                    set_round_date(rounds, 16, 21, 11, 0, -1, 2, this->year, 0);
                    set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
                    break;
                case 3:
                    set_round_date(rounds, 16, 22, 11, 0, -1, 1, this->year, 0);
                    set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
                    break;
                case 4:
                    set_round_date(rounds, 16, 3, 0, 1, -1, 1, this->year, 0);
                    set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
                    break;
                case 5:
                    set_round_date(rounds, 16, 28, 11, 0, -1, 1, this->year, 0);
                    set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
                    break;
                case 6:
                    set_round_date(rounds, 16, 29, 11, 0, -1, 1, this->year, 0);
                    set_round_draw(rounds, 16, 0, 5, 1, 1, 0);
                    set_round_draw(rounds, 16, 1, -1, -1, -1, 0);
                    break;
                default:
                    REPORT_ERROR(spa_first_source, 481);
                    set_round_date(rounds, 16, 27, 11, 0, 6, 1, this->year, 0);
                    set_round_draw(rounds, 16, 0, 5, 1, 1, 0);
                    set_round_draw(rounds, 16, 1, -1, -1, -1, 0);
                    break;
                }
                set_round_date(rounds, 17, 5, 0, 1, 2, 2, this->year, 0);
                set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
                set_round_date(rounds, 18, 9, 0, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 18, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 18, 1, -1, -1, -1, 0);
                set_round_date(rounds, 19, 16, 0, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 19, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 19, 1, -1, -1, -1, 0);
                set_round_date(rounds, 20, 23, 0, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 20, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 20, 1, -1, -1, -1, 0);
                set_round_date(rounds, 21, 30, 0, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 21, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 21, 1, -1, -1, -1, 0);
                set_round_date(rounds, 22, 6, 1, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 22, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 22, 1, -1, -1, -1, 0);
                set_round_date(rounds, 23, 13, 1, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 23, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 23, 1, -1, -1, -1, 0);
                set_round_date(rounds, 24, 20, 1, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 24, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 24, 1, -1, -1, -1, 0);
                set_round_date(rounds, 25, 27, 1, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 25, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 25, 1, -1, -1, -1, 0);
                set_round_date(rounds, 26, 5, 2, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 26, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 26, 1, -1, -1, -1, 0);
                set_round_date(rounds, 27, 12, 2, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 27, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 27, 1, -1, -1, -1, 0);
                set_round_date(rounds, 28, 19, 2, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 28, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 28, 1, -1, -1, -1, 0);
                set_round_date(rounds, 29, 26, 2, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 29, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 29, 1, -1, -1, -1, 0);
                set_round_date(rounds, 30, 2, 3, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 30, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 30, 1, -1, -1, -1, 0);
                set_round_date(rounds, 31, 9, 3, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 31, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 31, 1, -1, -1, -1, 0);
                set_round_date(rounds, 32, 16, 3, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 32, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 32, 1, -1, -1, -1, 0);
                set_round_date(rounds, 33, 23, 3, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 33, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 33, 1, -1, -1, -1, 0);
                set_round_date(rounds, 34, 30, 3, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 34, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 34, 1, -1, -1, -1, 0);
                set_round_date(rounds, 35, 7, 4, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 35, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 35, 1, -1, -1, -1, 0);
                set_round_date(rounds, 36, 14, 4, 1, 6, 1, this->year, 0);
                set_round_draw(rounds, 36, 0, 5, 1, 1, 0);
                set_round_draw(rounds, 36, 1, -1, -1, -1, 0);
                s16 year_3 = this->year;
                set_round_date(rounds, 37, 21, 4, 1, 6, 1, year_3, 0);
            }
            set_round_draw(rounds, 37, 0, -1, -1, -1, 0);
            return rounds;
        }
    }
    return 0;
}

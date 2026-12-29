#include "game.h"

s32 FraThird::get_round_schedule(s8 mode, s32 round_count, s32 start_round, s32 has_fixtures)
{
    char unused[256];
    char unused_2[256];
    if (mode == -1) {
        if (has_fixtures != 0) {
            *(s32 *)has_fixtures = 1;
        }
        *(s16 *)round_count = 38;
        *(s16 *)start_round = 0;
        s32 schedule = allocate(2470);
        if (schedule == 0) {
            REPORT_ERROR(fra_third_source, 166);
        } else {
            set_round_date(schedule, 0, 7, 7, 0, 5, 2, this->year, 0);
            set_round_draw(schedule, 0, 0, -1, -1, -1, 0);
            set_round_date(schedule, 1, 13, 7, 0, 4, 2, this->year, 0);
            set_round_draw(schedule, 1, 0, -1, -1, -1, 0);
            set_round_date(schedule, 2, 17, 7, 0, 1, 2, this->year, 0);
            set_round_draw(schedule, 2, 0, -1, -1, -1, 0);
            set_round_date(schedule, 3, 21, 7, 0, 5, 2, this->year, 0);
            set_round_draw(schedule, 3, 0, -1, -1, -1, 0);
            set_round_date(schedule, 4, 28, 7, 0, 5, 2, this->year, 0);
            set_round_draw(schedule, 4, 0, -1, -1, -1, 0);
            set_round_date(schedule, 5, 3, 8, 0, 4, 2, this->year, 0);
            set_round_draw(schedule, 5, 0, -1, -1, -1, 0);
            set_round_date(schedule, 6, 7, 8, 0, 1, 2, this->year, 0);
            set_round_draw(schedule, 6, 0, -1, -1, -1, 0);
            set_round_date(schedule, 7, 11, 8, 0, 5, 2, this->year, 0);
            set_round_draw(schedule, 7, 0, -1, -1, -1, 0);
            set_round_date(schedule, 8, 18, 8, 0, 5, 2, this->year, 0);
            set_round_draw(schedule, 8, 0, -1, -1, -1, 0);
            set_round_date(schedule, 9, 25, 8, 0, 5, 2, this->year, 0);
            set_round_draw(schedule, 9, 0, -1, -1, -1, 0);
            set_round_date(schedule, 10, 2, 9, 0, 5, 2, this->year, 0);
            set_round_draw(schedule, 10, 0, -1, -1, -1, 0);
            set_round_date(schedule, 11, 8, 9, 0, 4, 2, this->year, 0);
            set_round_draw(schedule, 11, 0, -1, -1, -1, 0);
            set_round_date(schedule, 12, 12, 9, 0, 1, 2, this->year, 0);
            set_round_draw(schedule, 12, 0, -1, -1, -1, 0);
            set_round_date(schedule, 13, 16, 9, 0, 5, 2, this->year, 0);
            set_round_draw(schedule, 13, 0, -1, -1, -1, 0);
            set_round_date(schedule, 14, 30, 9, 0, 5, 2, this->year, 0);
            set_round_draw(schedule, 14, 0, -1, -1, -1, 0);
            set_round_date(schedule, 15, 12, 10, 0, 4, 2, this->year, 0);
            set_round_draw(schedule, 15, 0, -1, -1, -1, 0);
            set_round_date(schedule, 16, 20, 10, 0, 5, 2, this->year, 0);
            set_round_draw(schedule, 16, 0, -1, -1, -1, 0);
            set_round_date(schedule, 17, 1, 11, 0, 2, 2, this->year, 0);
            set_round_draw(schedule, 17, 0, -1, -1, -1, 0);
            set_round_date(schedule, 18, 4, 11, 0, 5, 2, this->year, 0);
            set_round_draw(schedule, 18, 0, -1, -1, -1, 0);
            set_round_date(schedule, 19, 11, 11, 0, 5, 2, this->year, 0);
            set_round_draw(schedule, 19, 0, -1, -1, -1, 0);
            set_round_date(schedule, 20, 7, 0, 1, 4, 2, this->year, 0);
            set_round_draw(schedule, 20, 0, -1, -1, -1, 0);
            set_round_date(schedule, 21, 15, 0, 1, 5, 2, this->year, 0);
            set_round_draw(schedule, 21, 0, -1, -1, -1, 0);
            set_round_date(schedule, 22, 28, 0, 1, 4, 2, this->year, 0);
            set_round_draw(schedule, 22, 0, -1, -1, -1, 0);
            set_round_date(schedule, 23, 5, 1, 1, 5, 2, this->year, 0);
            set_round_draw(schedule, 23, 0, -1, -1, -1, 0);
            set_round_date(schedule, 24, 18, 1, 1, 4, 2, this->year, 0);
            set_round_draw(schedule, 24, 0, -1, -1, -1, 0);
            set_round_date(schedule, 25, 26, 1, 1, 5, 2, this->year, 0);
            set_round_draw(schedule, 25, 0, -1, -1, -1, 0);
            set_round_date(schedule, 26, 3, 2, 1, 4, 2, this->year, 0);
            set_round_draw(schedule, 26, 0, -1, -1, -1, 0);
            set_round_date(schedule, 27, 11, 2, 1, 5, 2, this->year, 0);
            set_round_draw(schedule, 27, 0, -1, -1, -1, 0);
            set_round_date(schedule, 28, 18, 2, 1, 5, 2, this->year, 0);
            set_round_draw(schedule, 28, 0, -1, -1, -1, 0);
            set_round_date(schedule, 29, 25, 2, 1, 5, 2, this->year, 0);
            set_round_draw(schedule, 29, 0, -1, -1, -1, 0);
            set_round_date(schedule, 30, 31, 2, 1, 4, 2, this->year, 0);
            set_round_draw(schedule, 30, 0, -1, -1, -1, 0);
            set_round_date(schedule, 31, 8, 3, 1, 5, 2, this->year, 0);
            set_round_draw(schedule, 31, 0, -1, -1, -1, 0);
            set_round_date(schedule, 32, 15, 3, 1, 5, 2, this->year, 0);
            set_round_draw(schedule, 32, 0, -1, -1, -1, 0);
            set_round_date(schedule, 33, 21, 3, 1, 4, 2, this->year, 0);
            set_round_draw(schedule, 33, 0, -1, -1, -1, 0);
            set_round_date(schedule, 34, 29, 3, 1, 5, 2, this->year, 0);
            set_round_draw(schedule, 34, 0, -1, -1, -1, 0);
            set_round_date(schedule, 35, 5, 4, 1, 4, 2, this->year, 0);
            set_round_draw(schedule, 35, 0, -1, -1, -1, 0);
            set_round_date(schedule, 36, 13, 4, 1, 5, 2, this->year, 0);
            set_round_draw(schedule, 36, 0, -1, -1, -1, 0);
            set_round_date(schedule, 37, 20, 4, 1, 5, 2, this->year, 0);
            set_round_draw(schedule, 37, 0, -1, -1, -1, 0);
            return schedule;
        }
    }
    return 0;
}

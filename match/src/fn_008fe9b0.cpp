#include "game.h"

s32 TurSecond::get_round_schedule(s8 mode, s32 round_count, s32 start_round, s32 has_fixtures)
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
            REPORT_ERROR(tur_second_source, 162);
        } else {
            set_round_date(schedule, 0, 13, 7, 0, 6, 1, this->year, 0);
            set_round_draw(schedule, 0, 0, -1, -1, -1, 0);
            set_round_date(schedule, 1, 20, 7, 0, 6, 1, this->year, 0);
            set_round_draw(schedule, 1, 0, -1, -1, -1, 0);
            set_round_date(schedule, 2, 27, 7, 0, 6, 1, this->year, 0);
            set_round_draw(schedule, 2, 0, -1, -1, -1, 0);
            set_round_date(schedule, 3, 3, 8, 0, 6, 1, this->year, 0);
            set_round_draw(schedule, 3, 0, -1, -1, -1, 0);
            set_round_date(schedule, 4, 10, 8, 0, 6, 1, this->year, 0);
            set_round_draw(schedule, 4, 0, -1, -1, -1, 0);
            set_round_date(schedule, 5, 17, 8, 0, 6, 1, this->year, 0);
            set_round_draw(schedule, 5, 0, -1, -1, -1, 0);
            set_round_date(schedule, 6, 24, 8, 0, 6, 1, this->year, 0);
            set_round_draw(schedule, 6, 0, -1, -1, -1, 0);
            set_round_date(schedule, 7, 1, 9, 0, 6, 1, this->year, 0);
            set_round_draw(schedule, 7, 0, -1, -1, -1, 0);
            set_round_date(schedule, 8, 8, 9, 0, 6, 1, this->year, 0);
            set_round_draw(schedule, 8, 0, -1, -1, -1, 0);
            set_round_date(schedule, 9, 15, 9, 0, 6, 1, this->year, 0);
            set_round_draw(schedule, 9, 0, -1, -1, -1, 0);
            set_round_date(schedule, 10, 22, 9, 0, 6, 1, this->year, 0);
            set_round_draw(schedule, 10, 0, -1, -1, -1, 0);
            set_round_date(schedule, 11, 29, 9, 0, 6, 1, this->year, 0);
            set_round_draw(schedule, 11, 0, -1, -1, -1, 0);
            set_round_date(schedule, 12, 5, 10, 0, 6, 1, this->year, 0);
            set_round_draw(schedule, 12, 0, -1, -1, -1, 0);
            set_round_date(schedule, 13, 12, 10, 0, 6, 1, this->year, 0);
            set_round_draw(schedule, 13, 0, -1, -1, -1, 0);
            set_round_date(schedule, 14, 19, 10, 0, 6, 1, this->year, 0);
            set_round_draw(schedule, 14, 0, -1, -1, -1, 0);
            set_round_date(schedule, 15, 26, 10, 0, 6, 1, this->year, 0);
            set_round_draw(schedule, 15, 0, -1, -1, -1, 0);
            set_round_date(schedule, 16, 3, 11, 0, 6, 1, this->year, 0);
            set_round_draw(schedule, 16, 0, -1, -1, -1, 0);
            set_round_date(schedule, 17, 10, 11, 0, 6, 2, this->year, 0);
            set_round_draw(schedule, 17, 0, -1, -1, -1, 0);
            set_round_date(schedule, 18, 17, 11, 0, 6, 1, this->year, 0);
            set_round_draw(schedule, 18, 0, -1, -1, -1, 0);
            set_round_date(schedule, 19, 21, 0, 1, 6, 1, this->year, 0);
            set_round_draw(schedule, 19, 0, -1, -1, -1, 0);
            set_round_date(schedule, 20, 28, 0, 1, 6, 1, this->year, 0);
            set_round_draw(schedule, 20, 0, -1, -1, -1, 0);
            set_round_date(schedule, 21, 4, 1, 1, 6, 1, this->year, 0);
            set_round_draw(schedule, 21, 0, -1, -1, -1, 0);
            set_round_date(schedule, 22, 11, 1, 1, 6, 1, this->year, 0);
            set_round_draw(schedule, 22, 0, -1, -1, -1, 0);
            set_round_date(schedule, 23, 18, 1, 1, 6, 1, this->year, 0);
            set_round_draw(schedule, 23, 0, -1, -1, -1, 0);
            set_round_date(schedule, 24, 25, 1, 1, 6, 1, this->year, 0);
            set_round_draw(schedule, 24, 0, -1, -1, -1, 0);
            set_round_date(schedule, 25, 4, 2, 1, 6, 1, this->year, 0);
            set_round_draw(schedule, 25, 0, -1, -1, -1, 0);
            set_round_date(schedule, 26, 11, 2, 1, 6, 1, this->year, 0);
            set_round_draw(schedule, 26, 0, -1, -1, -1, 0);
            set_round_date(schedule, 27, 18, 2, 1, 6, 1, this->year, 0);
            set_round_draw(schedule, 27, 0, -1, -1, -1, 0);
            set_round_date(schedule, 28, 25, 2, 1, 6, 1, this->year, 0);
            set_round_draw(schedule, 28, 0, -1, -1, -1, 0);
            set_round_date(schedule, 29, 1, 3, 1, 6, 1, this->year, 0);
            set_round_draw(schedule, 29, 0, -1, -1, -1, 0);
            set_round_date(schedule, 30, 8, 3, 1, 6, 1, this->year, 0);
            set_round_draw(schedule, 30, 0, -1, -1, -1, 0);
            set_round_date(schedule, 31, 15, 3, 1, 6, 1, this->year, 0);
            set_round_draw(schedule, 31, 0, -1, -1, -1, 0);
            set_round_date(schedule, 32, 22, 3, 1, 6, 1, this->year, 0);
            set_round_draw(schedule, 32, 0, -1, -1, -1, 0);
            set_round_date(schedule, 33, 29, 3, 1, 6, 1, this->year, 0);
            set_round_draw(schedule, 33, 0, -1, -1, -1, 0);
            set_round_date(schedule, 34, 6, 4, 1, 6, 1, this->year, 0);
            set_round_draw(schedule, 34, 0, -1, -1, -1, 0);
            set_round_date(schedule, 35, 13, 4, 1, 6, 1, this->year, 0);
            set_round_draw(schedule, 35, 0, -1, -1, -1, 0);
            set_round_date(schedule, 36, 20, 4, 1, 6, 1, this->year, 0);
            set_round_draw(schedule, 36, 0, -1, -1, -1, 0);
            set_round_date(schedule, 37, 27, 4, 1, 6, 1, this->year, 0);
            set_round_draw(schedule, 37, 0, -1, -1, -1, 0);
            return schedule;
        }
    }
    return 0;
}

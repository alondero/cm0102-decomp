#include "game.h"

s32 PolFirst::get_round_schedule(s8 stage, s32 out_team_count, s32 out_stage_code, s32 out_flag)
{
    char unused[256];
    char unused_2[256];
    if (stage < 1) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)out_team_count = 14;
        *(s16 *)out_stage_code = stage + 1056;
        s32 dates = allocate(910);
        if (dates == 0) {
            REPORT_ERROR(pol_first_source, 178);
            return 0;
        }
        set_round_date(dates, 0, 22, 6, 0, 5, 1, this->year, 0);
        set_round_draw(dates, 0, 0, -1, -1, -1, 0);
        set_round_date(dates, 1, 29, 6, 0, 5, 1, this->year, 0);
        set_round_draw(dates, 1, 0, -1, -1, -1, 0);
        set_round_date(dates, 2, 5, 7, 0, 5, 1, this->year, 0);
        set_round_draw(dates, 2, 0, -1, -1, -1, 0);
        set_round_date(dates, 3, 12, 7, 0, 5, 1, this->year, 0);
        set_round_draw(dates, 3, 0, -1, -1, -1, 0);
        set_round_date(dates, 4, 19, 7, 0, 5, 1, this->year, 0);
        set_round_draw(dates, 4, 0, -1, -1, -1, 0);
        set_round_date(dates, 5, 26, 7, 0, 5, 1, this->year, 0);
        set_round_draw(dates, 5, 0, -1, -1, -1, 0);
        set_round_date(dates, 6, 9, 8, 0, 5, 1, this->year, 0);
        set_round_draw(dates, 6, 0, -1, -1, -1, 0);
        set_round_date(dates, 7, 16, 8, 0, 5, 1, this->year, 0);
        set_round_draw(dates, 7, 0, -1, -1, -1, 0);
        set_round_date(dates, 8, 23, 8, 0, 5, 1, this->year, 0);
        set_round_draw(dates, 8, 0, -1, -1, -1, 0);
        set_round_date(dates, 9, 30, 8, 0, 5, 1, this->year, 0);
        set_round_draw(dates, 9, 0, -1, -1, -1, 0);
        set_round_date(dates, 10, 14, 9, 0, 5, 1, this->year, 0);
        set_round_draw(dates, 10, 0, -1, -1, -1, 0);
        set_round_date(dates, 11, 21, 9, 0, 5, 1, this->year, 0);
        set_round_draw(dates, 11, 0, -1, -1, -1, 0);
        set_round_date(dates, 12, 28, 9, 0, 5, 1, this->year, 0);
        set_round_draw(dates, 12, 0, -1, -1, -1, 0);
        set_round_date(dates, 13, 4, 10, 0, 5, 1, this->year, 0);
        set_round_draw(dates, 13, 0, -1, -1, -1, 0);
        return dates;
    }
    if (stage == 1) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)out_team_count = 14;
        *(s16 *)out_stage_code = 0;
        s32 spring_dates = allocate(910);
        if (spring_dates == 0) {
            REPORT_ERROR(pol_first_source, 241);
            return 0;
        }
        set_round_date(spring_dates, 0, 17, 10, 0, 5, 1, this->year, 0);
        set_round_draw(spring_dates, 0, 0, -1, -1, -1, 0);
        set_round_date(spring_dates, 1, 24, 10, 0, 5, 1, this->year, 0);
        set_round_draw(spring_dates, 1, 0, -1, -1, -1, 0);
        set_round_date(spring_dates, 2, 2, 2, 1, 5, 1, this->year, 0);
        set_round_draw(spring_dates, 2, 0, -1, -1, -1, 0);
        set_round_date(spring_dates, 3, 9, 2, 1, 5, 1, this->year, 0);
        set_round_draw(spring_dates, 3, 0, -1, -1, -1, 0);
        set_round_date(spring_dates, 4, 16, 2, 1, 2, 2, this->year, 0);
        set_round_draw(spring_dates, 4, 0, -1, -1, -1, 0);
        set_round_date(spring_dates, 5, 23, 2, 1, 5, 1, this->year, 0);
        set_round_draw(spring_dates, 5, 0, -1, -1, -1, 0);
        set_round_date(spring_dates, 6, 30, 2, 1, 5, 1, this->year, 0);
        set_round_draw(spring_dates, 6, 0, -1, -1, -1, 0);
        set_round_date(spring_dates, 7, 6, 3, 1, 5, 1, this->year, 0);
        set_round_draw(spring_dates, 7, 0, -1, -1, -1, 0);
        set_round_date(spring_dates, 8, 13, 3, 1, 5, 1, this->year, 0);
        set_round_draw(spring_dates, 8, 0, -1, -1, -1, 0);
        set_round_date(spring_dates, 9, 20, 3, 1, 5, 1, this->year, 0);
        set_round_draw(spring_dates, 9, 0, -1, -1, -1, 0);
        set_round_date(spring_dates, 10, 27, 3, 1, 5, 1, this->year, 0);
        set_round_draw(spring_dates, 10, 0, -1, -1, -1, 0);
        set_round_date(spring_dates, 11, 4, 4, 1, 5, 1, this->year, 0);
        set_round_draw(spring_dates, 11, 0, -1, -1, -1, 0);
        set_round_date(spring_dates, 12, 11, 4, 1, 5, 1, this->year, 0);
        set_round_draw(spring_dates, 12, 0, -1, -1, -1, 0);
        set_round_date(spring_dates, 13, 18, 4, 1, 5, 1, this->year, 0);
        set_round_draw(spring_dates, 13, 0, -1, -1, -1, 0);
        return spring_dates;
    }
    return 0;
}

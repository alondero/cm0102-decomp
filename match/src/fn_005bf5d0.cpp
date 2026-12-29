#include "game.h"

u32 FraSuper::get_round_schedule(s8 mode, s32 round_count, s32 start_round, s32 has_fixtures)
{
    s16 draw_levels[6];
    char unused[256];
    char unused_2[256];
    if (mode == -1) {
        draw_levels[0] = 512;
        draw_levels[1] = 1024;
        draw_levels[2] = 2048;
        draw_levels[3] = 0x1000;
        draw_levels[4] = 0x2000;
        draw_levels[5] = 0x4000;
        if (has_fixtures != 0) {
            *(s32 *)has_fixtures = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)start_round = 0;
        s32 schedule = allocate(104);
        if (schedule == 0) {
            REPORT_ERROR(fra_super_source, 151);
        } else {
            set_round_day(schedule, 0, 5, 6, 0, 5, this->year);
            if (this->year == 2001) {
                set_round_dates_with_time(schedule, 0, 24, 6, 0, 5, 2, 2001, 1024);
            } else {
                set_round_dates_with_time(schedule, 0, 24, 6, 0, 5, 2, this->year, draw_levels[random_below(6)]);
            }
            *(s16 *)(schedule + 7) = 0;
            *(s16 *)(schedule + 9) = 0;
            *(s16 *)(schedule + 11) = 0;
            *(s16 *)(schedule + 13) = 1;
            *(s8 *)(schedule + 23) = 6;
            *(s16 *)(schedule + 24) = 2;
            *(s16 *)(schedule + 26) = 1;
            *(s16 *)(schedule + 28) = 2;
            *(s16 *)(schedule + 15) = 0;
            *(s16 *)(schedule + 30) = 0;
            *(s8 *)(schedule + 32) = 0;
            *(s8 *)(schedule + 33) = 1;
            *(s8 *)(schedule + 34) = 0;
            *(s32 *)(schedule + 92) = 0xea60;
            *(s32 *)(schedule + 96) = 0;
            *(s32 *)(schedule + 100) = 0;
            return schedule;
        }
    }
    return 0;
}

#include "game.h"

u32 SpaSuper::get_round_schedule(s8 stage, s32 round_count, s32 first_round, s32 stage_count)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (stage_count != 0) {
            *(s32 *)stage_count = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)first_round = 0;
        s32 rounds = allocate(104);
        if (rounds == 0) {
            REPORT_ERROR(spa_super_source, 153);
        } else {
            set_round_day(rounds, 0, 5, 6, 0, 5, this->year);
            set_round_dates_with_time(rounds, 0, 20, 7, 0, 6, 1, this->year, 0);
            *(s16 *)(rounds + 24) = 2;
            *(s16 *)(rounds + 28) = 2;
            *(s8 *)(rounds + 33) = 2;
            *(s16 *)(rounds + 7) = 0;
            *(s16 *)(rounds + 9) = 0;
            *(s16 *)(rounds + 11) = 0;
            *(s16 *)(rounds + 13) = 512;
            *(s8 *)(rounds + 23) = 6;
            *(s16 *)(rounds + 26) = 1;
            *(s16 *)(rounds + 15) = 1;
            *(s16 *)(rounds + 30) = 0;
            *(s8 *)(rounds + 32) = 0;
            *(s8 *)(rounds + 34) = 7;
            *(s32 *)(rounds + 92) = 0;
            *(s32 *)(rounds + 96) = 0;
            *(s32 *)(rounds + 100) = 0;
            return rounds;
        }
    }
    return 0;
}

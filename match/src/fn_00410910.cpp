#include "game.h"

u32 AsiaSuperCup::build_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 1;
        *(s16 *)name_id = 0;
        s32 rounds = allocate(104);
        if (rounds == 0) {
            REPORT_ERROR(asia_super_cup_source, 151);
        } else {
            set_round_day(rounds, 0, 4, 6, 0, 5, this->field_40);
            set_round_dates_with_time(rounds, 0, 4, 7, 0, 5, 2, this->field_40, 0);
            *(s16 *)(rounds + 24) = 2;
            *(s16 *)(rounds + 28) = 2;
            *(s16 *)(rounds + 7) = 0;
            *(s16 *)(rounds + 9) = 0;
            *(s16 *)(rounds + 11) = 0;
            *(s16 *)(rounds + 13) = 0;
            *(s8 *)(rounds + 23) = 6;
            *(s16 *)(rounds + 26) = 1;
            *(s16 *)(rounds + 15) = 131;
            *(s16 *)(rounds + 30) = 0;
            *(s8 *)(rounds + 32) = 0;
            *(s8 *)(rounds + 33) = 2;
            *(s8 *)(rounds + 34) = 14;
            *(s32 *)(rounds + 92) = 0;
            *(s32 *)(rounds + 96) = 0;
            *(s32 *)(rounds + 100) = 0;
            return rounds;
        }
    }
    return 0;
}

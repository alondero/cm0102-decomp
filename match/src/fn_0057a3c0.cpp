#include "game.h"

u32 EurSuperCup::get_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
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
            REPORT_ERROR(eur_super_cup_source, 152);
        } else {
            set_round_day(rounds, 0, 4, 6, 0, 5, this->field_40);
            set_round_dates_with_time(rounds, 0, 24, 7, 0, 4, 2, this->field_40, 0x8000);
            *(s16 *)(rounds + 24) = 2;
            *(s16 *)(rounds + 28) = 2;
            *(s16 *)(rounds + 7) = 0;
            *(s16 *)(rounds + 9) = 0;
            *(s16 *)(rounds + 11) = 0;
            *(s16 *)(rounds + 13) = 131;
            *(s8 *)(rounds + 23) = 8;
            *(s16 *)(rounds + 26) = 1;
            *(s16 *)(rounds + 15) = 0;
            *(s16 *)(rounds + 30) = 0;
            *(s8 *)(rounds + 32) = 0;
            *(s8 *)(rounds + 33) = 1;
            *(s8 *)(rounds + 34) = 0;
            *(s32 *)(rounds + 92) = 0;
            *(s32 *)(rounds + 96) = 0;
            *(s32 *)(rounds + 100) = 0;
            return rounds;
        }
    }
    return 0;
}

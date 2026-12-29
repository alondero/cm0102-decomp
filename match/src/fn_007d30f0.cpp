#include "game.h"

u32 PorSuper::make_cup_rounds(s8 stage, s32 round_count, s32 extra_count, s32 two_legs)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (two_legs != 0) {
            *(s32 *)two_legs = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)extra_count = 0;
        s32 rounds = allocate(104);
        if (rounds == 0) {
            REPORT_ERROR(por_super_source, 149);
        } else {
            set_round_day(rounds, 0, 5, 6, 0, 5, this->field_40);
            s16 year = this->field_40;
            if (year != 2000) {
                set_round_dates_with_time(rounds, 0, 12, 7, 0, 5, 1, year, 4);
            } else {
                set_round_dates_with_time(rounds, 0, 12, 7, 0, 5, 1, 2000, 0);
            }
            *(s16 *)(rounds + 7) = 0;
            *(s16 *)(rounds + 9) = 0;
            *(s16 *)(rounds + 11) = 0;
            *(s16 *)(rounds + 13) = 0;
            *(s8 *)(rounds + 23) = 6;
            *(s16 *)(rounds + 24) = 2;
            *(s16 *)(rounds + 26) = 1;
            *(s16 *)(rounds + 28) = 2;
            *(s16 *)(rounds + 15) = 0;
            *(s16 *)(rounds + 17) = 3;
            *(s16 *)(rounds + 30) = 0;
            *(s8 *)(rounds + 32) = 1;
            *(s8 *)(rounds + 33) = 2;
            *(s8 *)(rounds + 34) = 126;
            if (this->field_40 != 2000) {
                *(s16 *)(rounds + 13) = 3;
                *(s8 *)(rounds + 33) = 1;
            }
            *(s32 *)(rounds + 92) = 0;
            *(s32 *)(rounds + 96) = 0;
            *(s32 *)(rounds + 100) = 0;
            return rounds;
        }
    }
    return 0;
}

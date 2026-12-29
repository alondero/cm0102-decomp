#include "game.h"

void BelThird::get_league_clubs(s32 out_clubs, s32 out_count)
{
    char unused[256];
    char unused_2[256];
    *(s16 *)out_count = 32;
    s32 allocate_2 = allocate(128);
    *(s32 *)out_clubs = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(bel_third_source, 1691);
        *(s16 *)out_count = 0;
        return;
    }
    s16 count = 0;
    if (this->team_count > 0) {
        do {
            ((s32 *)*(s32 *)out_clubs)[count] = *(s32 *)(count * 59 + this->field_b1);
            count++;
        } while (count < this->team_count);
    }
    s16 team_count = this->team_count;
    s16 count_2 = 0;
    if (team_count > 0) {
        do {
            *(s32 *)(*(s32 *)out_clubs + team_count * 4 + count_2 * 4) = *(s32 *)(*(s32 *)(*(s32 *)this->stages + 177) + count_2 * 59);
            team_count = this->team_count;
            count_2++;
        } while (count_2 < team_count);
    }
}

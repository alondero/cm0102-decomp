#include "game.h"

void GerRegional::list_clubs(s32 out_teams, s32 out_count)
{
    u8 whole_frame[512];
    s16 value;
    s16 value_2;
    s16 total = this->year == 2000 ? 37 : 36;
    s32 value_3 = total * 4;
    *(s16 *)out_count = total;
    s32 allocate_2 = allocate(value_3);
    *(s32 *)out_teams = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ger_regional_source, 590);
        *(s16 *)out_count = 0;
        return;
    }
    s16 index = 0;
    if (this->team_count > 0) {
        do {
            value_2 = index + 1;
            ((s32 *)*(s32 *)out_teams)[index] = *(s32 *)(index * 59 + this->table);
            index = value_2;
        } while (value_2 < this->team_count);
    }
    s32 group = *(s32 *)this->stages;
    s16 other_index = 0;
    if (*(s16 *)(group + 62) > 0) {
        do {
            value = other_index + 1;
            *(s32 *)(*(s32 *)out_teams + this->team_count * 4 + other_index * 4) = *(s32 *)(*(s32 *)(group + 177) + other_index * 59);
            group = *(s32 *)this->stages;
            other_index = value;
        } while (value < *(s16 *)(group + 62));
    }
}

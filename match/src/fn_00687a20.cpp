#include "game.h"

void League2::get_club_list(s32 list_out, s32 count_out)
{
    char unused[256];
    char unused_2[256];
    s32 allocate_2 = allocate(this->team_count * 4);
    *(s32 *)list_out = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(league_source, 0x10cc);
        *(s16 *)count_out = 0;
        return;
    }
    for (s16 i = 0; i < this->team_count; i++) {
        allocate_2 = i;
        ((s32 *)*(s32 *)list_out)[allocate_2] = *(s32 *)(allocate_2 * 59 + this->table);
    }
    s16 team_count = this->team_count;
    *(s16 *)count_out = team_count;
}

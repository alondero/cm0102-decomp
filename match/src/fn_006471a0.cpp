#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void League::sort_teams_level_on_points(s16 points)
{
    s32 first_entry = 0;
    s16 tied_count = 0;
    rank_head_to_head(this->table_entries);
    s16 team_count = this->team_count;
    if (team_count > 0) {
        s32 table_entries = (s32)this->table_entries;
        s32 count = team_count;
        tied_count = 0;
        first_entry = 0;
        do {
            if (*(s16 *)(table_entries + 25) == points) {
                if (first_entry == 0) {
                    first_entry = table_entries;
                }
                tied_count++;
            }
            table_entries += 59;
            count--;
        } while (count != 0);
    }
    here::fn_00945333(first_entry, tied_count, 59, (u32)compare_table_rows_by_name);
    s16 count_2 = 0;
    if (this->team_count > 0) {
        do {
            *(s8 *)(count_2 * 59 + (s32)this->table_entries + 4) = count_2;
            count_2++;
        } while (count_2 < this->team_count);
    }
}

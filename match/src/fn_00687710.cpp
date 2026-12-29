#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

NewsObject2 *League::copy_table()
{
    char unused[256];
    char unused_2[256];
    NewsObject2 *copy;
    s16 i = 0;
    if (this->table_entries != 0 && this->team_count != 0) {
        if (this->matches_per_team == -1 && this->team_count > 0) {
            if (this->team_count > 50) {
                REPORT_ERROR(league_source, 0x1059);
            }
            this->matches_per_team = (this->team_count - 1) * this->times_played;
        }
        copy = (NewsObject2 *)allocate(this->team_count * 59);
        if (copy == 0) {
            REPORT_ERROR(league_source, 0x1061);
        } else {
            memcpy((s32 *)copy, (s32 *)this->table_entries, this->team_count * 59);
            if (*(s32 *)(this->table_entries + 5) != 0) {
                for (i = 0; i < this->team_count; i++) {
                    s32 allocate_2 = allocate(this->team_count * 14 - 14);
                    *(s32 *)(i * 59 + (s32)copy + 5) = allocate_2;
                    memcpy((s32 *)allocate_2, (s32 *)*(s32 *)(i * 59 + (s32)this->table_entries + 5), this->team_count * 14 - 14);
                    }
            }
            if (*(s32 *)(this->table_entries + 9) != 0) {
                for (s16 j = 0; j < this->team_count; j++) {
                    s32 allocate_3 = allocate(this->matches_per_team);
                    *(s32 *)(j * 59 + (s32)copy + 9) = allocate_3;
                    memcpy((s32 *)allocate_3, (s32 *)*(s32 *)(j * 59 + (s32)this->table_entries + 9), this->matches_per_team);
                }
            }
            return copy;
        }
    }
    return 0;
}

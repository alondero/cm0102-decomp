#include "game.h"

u32 League::create_table(s32 club_ids)
{
    char unused[256];
    char unused_2[256];
    Club *club;
    char *table;
    table = (char *)allocate(this->team_count * 59);
    this->table_entries = table;
    if (table == 0) {
        REPORT_ERROR(mini_league_source, 238);
        return 0;
    }
    s8 i = 0;
    if (this->team_count > 0) {
        do {
            if (club_ids != 0) {
                club = (Club *)((s32 *)club_ids)[i];
                set_table_entry(i, club, 0, 0);
            } else {
                set_table_entry(i, 0, 0, 0);
            }
            i++;
        } while (i < this->team_count);
    }
    return 1;
}

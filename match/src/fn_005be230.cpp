#include "game.h"

u32 League::fill_league_clubs_flagged(s32 club_list)
{
    char unused[256];
    char unused_2[256];
    Club *club;
    char *allocate_2;
    s8 count = 0;
    this->team_count = 20;
    allocate_2 = (char *)allocate(1180);
    this->table_entries = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(fra_lower_source, 373);
        return 0;
    }
    for (s16 index = 0; index < this->team_count; index++) {
        club = (Club *)((s32 *)club_list)[index];
        if (*(s32 *)club->division == FRENCH_NATIONAL) {
            set_table_entry(count++, club, 1, 0);
        } else {
            set_table_entry(count++, club, 0, 0);
        }
    }
    return count == this->team_count;
}

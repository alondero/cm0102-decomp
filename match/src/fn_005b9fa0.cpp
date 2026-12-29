#include "game.h"

u32 League::fill_league_clubs(char *club_list)
{
    char unused[256];
    char unused_2[256];
    Club *club;
    char *allocate_2;
    s8 count = 0;
    this->team_count = 18;
    allocate_2 = (char *)allocate(1062);
    this->table_entries = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(fra_cfa_source, 389);
        return 0;
    }
    for (s16 index = 0; index < this->team_count; index++) {
        club = (Club *)((s32 *)club_list)[index];
        s32 division_id = *(s32 *)club->division;
        if (division_id != FRENCH_FIRST_DIVISION && division_id != FRENCH_SECOND_DIVISION) {
            set_table_entry(count++, club, 0, 0);
        } else {
            set_table_entry(count++, club, 1, 0);
        }
    }
    return count == this->team_count;
}

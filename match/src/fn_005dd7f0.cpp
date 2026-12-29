#include "game.h"

u32 League::load_north_regional_teams()
{
    s32 out_info;
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    Competition *reserve_division;
    char *allocate_2;
    this->team_count = 19;
    if (this->year != 2000) {
        this->team_count = 18;
    }
    s8 team_count = 0;
    this->matches_per_team = -1;
    s8 slot = 0;
    allocate_2 = (char *)allocate(this->team_count * 59);
    this->table_entries = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ger_regional_source, 315);
        return 0;
    }
    club = clubs;
    for (s32 index = 0; index < club_count - nation_count * 2; index = index + 1, club = club + 1) {
        division = club->division;
        if (division != 0) {
            reserve_division = club->reserve_division;
            if (reserve_division != 0 && *(s32 *)reserve_division == GERMAN_REGIONAL_DIVISION_NORTH && *(s32 *)division == GERMAN_REGIONAL) {
                if (team_count >= this->team_count) {
                    REPORT_ERROR(ger_regional_source, 332);
                    club->division = 0;
                    break;
                }
                set_table_entry(slot, club, 0, 0);
                if (get_linked_club(club, (Person *)&out_info, 1) != 0 && out_info == 0) {
                    *(s8 *)(team_count * 59 + (s32)this->table_entries + 55) = -4;
                }
                team_count++;
                slot = team_count;
            }
        }
    }
    return team_count == this->team_count;
}

#include "game.h"

u32 League::add_nor_first_teams()
{
    char unused[256];
    char unused_2[256];
    Club *other_club;
    Club *club;
    char *team_table;
    s8 division_count = 0;
    this->team_count = 16;
    team_table = (char *)allocate(944);
    this->table_entries = team_table;
    if (team_table == 0) {
        REPORT_ERROR(nor_first_source, 593);
        return 0;
    }
    club = clubs;
    for (s16 i = 0; i < club_count; i = i + 1, club = club + 1) {
        if (club->division != 0 && *(s32 *)club->division == NORWEGIAN_FIRST_DIVISION) {
            division_count++;
        }
    }
    if (division_count == 14) {
        this->team_count = 14;
        this->field_c1 = 2;
    }
    this->matches_per_team = -1;
    other_club = clubs;
    s16 j = 0;
    s8 team_count = 0;
    team_count = 0;
    for (; j < club_count; j = j + 1, other_club = other_club + 1) {
        if (other_club->division != 0 && *(s32 *)other_club->division == NORWEGIAN_FIRST_DIVISION) {
            set_table_entry(team_count++, other_club, 0, 0);
            if (team_count == this->team_count) {
                break;
            }
        }
    }
    return team_count == this->team_count;
}

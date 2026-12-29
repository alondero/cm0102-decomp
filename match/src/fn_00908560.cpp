#include "game.h"

u32 League::set_up_teams_usa_mls()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    char *list;
    this->team_count = 4;
    s16 team_count = 0;
    list = (char *)allocate(236);
    this->table_entries = list;
    if (list == 0) {
        REPORT_ERROR(usa_mls_source, 766);
        return 0;
    }
    club = clubs;
    for (s16 i = 0; i < club_count; i = i + 1, club = club + 1) {
        if (team_count >= this->team_count) {
            break;
        }
        if (club->division == this->competition && get_conference_code(club) == 1043) {
            set_table_entry((s8)team_count++, club, 0, 0);
        }
    }
    return team_count == this->team_count;
}

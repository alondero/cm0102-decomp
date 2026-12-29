#include "game.h"

u32 League::add_division_teams_sco_first()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *team_table;
    s8 team_count = 0;
    this->team_count = 10;
    team_table = (char *)allocate(590);
    s16 i = 0;
    this->table_entries = team_table;
    if (team_table == 0) {
        REPORT_ERROR(sco_first_source, 387);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && *(s32 *)division == SCOTTISH_FIRST_DIVISION) {
                set_table_entry(team_count++, club, 0, 0);
                if (team_count == this->team_count) {
                    break;
                }
            }
            i++;
            club++;
        } while (i < club_count);
    }
    if (team_count != this->team_count) {
        return 0;
    }
    this->prize_pool = get_prize_pool(0x61a8);
    this->field_e1 = 1;
    return 1;
}

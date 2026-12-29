#include "game.h"
// number 0x005b8d80

u32 League::setup_league_teams()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *allocate_2;
    s8 team_count = 0;
    if (this->year == 2001) {
        this->team_count = 18;
    } else {
        this->team_count = 20;
    }
    this->matches_per_team = -1;
    allocate_2 = (char *)allocate(this->team_count * 59);
    s16 index = 0;
    this->table_entries = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(fra_first_source, 467);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && *(s32 *)division == FRENCH_FIRST_DIVISION) {
                set_table_entry(team_count++, club, 0, 0);
                if (team_count == this->team_count) {
                    break;
                }
            }
            index++;
            club++;
        } while (index < club_count);
    }
    if (team_count != this->team_count) {
        return 0;
    }
    this->prize_pool = get_prize_pool(0x30d40);
    this->field_e1 = 1;
    pay_each_club(6000000, 0);
    return 1;
}

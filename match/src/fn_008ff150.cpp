#include "game.h"

u32 League::set_up_teams_tur_second()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *teams;
    s8 team_count = 0;
    this->team_count = 20;
    teams = (char *)allocate(1180);
    s32 i = 0;
    this->table_entries = teams;
    if (teams == 0) {
        REPORT_ERROR(tur_second_source, 345);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && *(s32 *)division == TURKISH_2_DIVISION_CATEGORY_A) {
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
    this->prize_pool = 0;
    this->field_e1 = 2;
    pay_each_club(0x186a0, 0);
    return 1;
}

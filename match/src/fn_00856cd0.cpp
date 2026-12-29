#include "game.h"

u32 League::pick_league_teams_spa_second_b()
{
    char unused[256];
    char unused_2[256];
    Club *club_2;
    Competition *division;
    Competition *reserve_division;
    char *teams;
    Club *club;
    Club *table;
    Competition *division_2;
    this->team_count = 20;
    if (this->year == 2001) {
        table = clubs;
        club = table;
        for (s32 i = 0; i < club_count - nation_count * 2; i = i + 1, club = club + 1) {
            division_2 = club->division;
            if (division_2 != 0) {
                s32 division_id = *(s32 *)division_2;
                if (division_id == SPANISH_SECOND_DIVISION_B1 || division_id == SPANISH_SECOND_DIVISION_B2 || division_id == SPANISH_SECOND_DIVISION_B3 || division_id == SPANISH_SECOND_DIVISION_B4) {
                    club->reserve_division = club->division;
                    club->division = this->competition;
                }
            }
        }
    }
    s8 count = 0;
    teams = (char *)allocate(this->team_count * 59);
    this->table_entries = teams;
    if (teams == 0) {
        REPORT_ERROR(spa_second_b_source, 463);
        return 0;
    }
    club_2 = clubs;
    for (s32 j = 0; j < club_count - nation_count * 2; j = j + 1, club_2 = club_2 + 1) {
        division = club_2->division;
        if (division != 0) {
            reserve_division = club_2->reserve_division;
            if (reserve_division != 0 && *(s32 *)reserve_division == SPANISH_SECOND_DIVISION_B1 && *(s32 *)division == SPANISH_SECOND_DIVISION_B) {
                if (count >= this->team_count) {
                    REPORT_ERROR(spa_second_b_source, 480);
                    club_2->division = 0;
                    break;
                }
                set_table_entry(count++, club_2, 0, 0);
            }
        }
    }
    return count == this->team_count;
}

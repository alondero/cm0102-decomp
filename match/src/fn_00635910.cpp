#include "game.h"

u32 League::collect_division_clubs()
{
    char unused[256];
    char unused_2[256];
    Club *clubs_2;
    Competition *division;
    char *allocate_2;
    Competition *division_2;
    Club *club;
    Club *clubs_3;
    s8 added = 0;
    this->team_count = 0;
    this->matches_per_team = -1;
    clubs_3 = clubs;
    club = clubs_3;
    for (s16 index = 0; index < club_count; index = index + 1, club = club + 1) {
        division_2 = club->division;
        if (division_2 != 0 && *(s32 *)division_2 == IRISH_FIRST_DIVISION) {
            this->team_count++;
        }
    }
    s16 scan_index = 0;
    s16 team_count = this->team_count;
    if (team_count >= 9 && team_count <= 12) {
        if (team_count != 10 && team_count != 9) {
            this->times_played = 3;
        } else {
            this->times_played = 4;
        }
        allocate_2 = (char *)allocate(team_count * 59);
        this->table_entries = allocate_2;
        if (allocate_2 == 0) {
            REPORT_ERROR(ire_first_source, 438);
        } else {
            clubs_2 = clubs;
            if (club_count > 0) {
                do {
                    division = clubs_2->division;
                    if (division != 0 && *(s32 *)division == IRISH_FIRST_DIVISION) {
                        set_table_entry(added++, clubs_2, 0, 0);
                        if (added == this->team_count) {
                            break;
                        }
                    }
                    scan_index++;
                    clubs_2++;
                } while (scan_index < club_count);
            }
            return added == this->team_count;
        }
    }
    return 0;
}

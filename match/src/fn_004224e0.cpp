#include "game.h"

u32 League::pick_league_clubs_bel_third()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    Competition *reserve_division;
    char *allocate_2;
    Club *club_2;
    Club *clubs_2;
    Competition *division_2;
    this->team_count = 16;
    if (this->year == 2001) {
        clubs_2 = clubs;
        club_2 = clubs_2;
        for (s32 i = 0; i < club_count - nation_count * 2; i = i + 1, club_2 = club_2 + 1) {
            division_2 = club_2->division;
            if (division_2 != 0) {
                s32 value = *(s32 *)division_2;
                if (value == BELGIAN_THIRD_DIVISION_A || value == BELGIAN_THIRD_DIVISION_B) {
                    club_2->reserve_division = club_2->division;
                    club_2->division = this->competition;
                }
            }
        }
    }
    s8 picked = 0;
    allocate_2 = (char *)allocate(this->team_count * 59);
    this->table_entries = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(bel_third_source, 558);
        return 0;
    }
    club = clubs;
    for (s32 j = 0; j < club_count - nation_count * 2; j = j + 1, club = club + 1) {
        division = club->division;
        if (division != 0) {
            reserve_division = club->reserve_division;
            if (reserve_division != 0 && *(s32 *)reserve_division == BELGIAN_THIRD_DIVISION_A && *(s32 *)division == BELGIAN_THIRD_DIVISION) {
                if (picked >= this->team_count) {
                    REPORT_ERROR(bel_third_source, 575);
                    club->division = 0;
                    break;
                }
                set_table_entry(picked++, club, 0, 0);
            }
        }
    }
    return picked == this->team_count;
}

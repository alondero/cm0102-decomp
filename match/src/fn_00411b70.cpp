#include "game.h"

u32 League::pick_league_clubs_aus_nsl()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *allocate_2;
    this->team_count = 13;
    s16 picked = 0;
    allocate_2 = (char *)allocate(767);
    this->table_entries = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(aus_nsl_source, 577);
        return 0;
    }
    club = clubs;
    for (s16 index = 0; index < club_count; index = index + 1, club = club + 1) {
        if (picked >= this->team_count) {
            break;
        }
        division = club->division;
        if (division != 0 && *(s32 *)division == AUSTRALIAN_NATIONAL_SOCCER_LEAGUE) {
            set_table_entry((s8)picked++, club, 0, 0);
        }
    }
    if (picked != this->team_count) {
        REPORT_ERROR(aus_nsl_source, 594);
        return 0;
    }
    return 1;
}

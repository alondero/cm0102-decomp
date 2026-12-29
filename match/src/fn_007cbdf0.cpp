#include "game.h"

u32 League::enter_division_clubs()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *table;
    s8 added = 0;
    s16 year = this->year;
    this->team_count = 20;
    this->matches_per_team = -1;
    if (year != 2001) {
        this->team_count = 18;
    }
    table = (char *)allocate(this->team_count * 59);
    s16 i = 0;
    this->table_entries = table;
    if (table == 0) {
        REPORT_ERROR(pol_second_source, 409);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && *(s32 *)division == POLISH_SECOND_DIVISION) {
                set_table_entry(added++, club, 0, 0);
                if (added == this->team_count) {
                    break;
                }
            }
            i++;
            club++;
        } while (i < club_count);
    }
    if (added != this->team_count) {
        return 0;
    }
    this->prize_pool = get_prize_pool(0x4e20);
    this->field_e1 = 1;
    return 1;
}

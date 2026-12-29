#include "game.h"

u32 League::set_up_teams()
{
    char unused[256];
    char unused_2[256];
    Club *entry;
    Competition *division;
    char *teams;
    Club *club;
    Club *first_club;
    Competition *division_2;
    s8 team_count = 0;
    this->team_count = 18;
    if (this->year == 2001) {
        first_club = clubs;
        club = first_club;
        for (s32 i = 0; i < club_count - nation_count * 2; i = i + 1, club = club + 1) {
            division_2 = club->division;
            if (division_2 != 0) {
                s32 value = *(s32 *)division_2;
                if (value == g_009cf8e4 || value == g_009cf8e8 || value == g_009cf8ec || value == g_009cf8f0 || value == g_009cf8f4) {
                    club->reserve_division = club->division;
                    club->division = &competitions[g_009cf8e0];
                }
            }
        }
    }
    teams = (char *)allocate(this->team_count * 59);
    this->table_entries = teams;
    if (teams == 0) {
        REPORT_ERROR(tur_first_source, 420);
        return 0;
    }
    entry = clubs;
    for (s32 j = 0; j < club_count; j = j + 1, entry = entry + 1) {
        division = entry->division;
        if (division != 0 && *(s32 *)division == g_009cf8d8) {
            set_table_entry(team_count++, entry, 0, 0);
            if (team_count == this->team_count) {
                break;
            }
        }
    }
    if (team_count != this->team_count) {
        return 0;
    }
    this->prize_pool = 0;
    this->field_e1 = 2;
    pay_each_club(0xf4240, 0);
    return 1;
}

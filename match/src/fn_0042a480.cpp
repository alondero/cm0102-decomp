#include "game.h"

u32 League::fill_entrant_clubs()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *entries;
    s8 count = 0;
    this->team_count = 28;
    entries = (char *)allocate(1652);
    this->table_entries = entries;
    if (entries == 0) {
        REPORT_ERROR(bra_nat_first_source, 417);
        return 0;
    }
    club = clubs;
    for (s16 index = 0; index < club_count; index = index + 1, club = club + 1) {
        division = club->division;
        if (division != 0 && *(s32 *)division == BRAZILIAN_NATIONAL_FIRST_DIVISION) {
            set_table_entry(count++, club, 0, 0);
            if (count == this->team_count) {
                break;
            }
        }
    }
    if (count != this->team_count) {
        return 0;
    }
    pay_each_club(0x249f0, 0);
    return 1;
}

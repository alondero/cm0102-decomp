#include "game.h"

u32 League::fill_entrant_clubs_bra_reg_minas_gerais()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *entries;
    s8 count = 0;
    this->team_count = 12;
    entries = (char *)allocate(708);
    this->table_entries = entries;
    if (entries == 0) {
        REPORT_ERROR(bra_reg_minas_gerais_source, 361);
        return 0;
    }
    s16 index = 0;
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->reserve_division;
            if (division != 0 && *(s32 *)division == BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP) {
                set_table_entry(count++, club, 0, 0);
                if (count == this->team_count) {
                    break;
                }
            }
            index++;
            club++;
        } while (index < club_count);
    }
    return count == this->team_count;
}

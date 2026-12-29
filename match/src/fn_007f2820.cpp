#include "game.h"

u32 League::pick_scottish_premier_clubs()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *table;
    s8 count = 0;
    if (this->year == 1999) {
        this->team_count = 10;
    } else {
        this->team_count = 12;
    }
    table = (char *)allocate(this->team_count * 59);
    s16 i = 0;
    this->table_entries = table;
    if (table == 0) {
        REPORT_ERROR(sco_prm_source, 679);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && *(s32 *)division == SCOTTISH_PREMIER_DIVISION) {
                set_table_entry(count++, club, 0, 0);
                if (count == this->team_count) {
                    break;
                }
            }
            i++;
            club++;
        } while (i < club_count);
    }
    if (count != this->team_count) {
        return 0;
    }
    this->prize_pool = get_prize_pool(0xc350);
    this->field_e1 = 1;
    pay_each_club(0x7a120, 0);
    return 1;
}

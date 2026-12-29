#include "game.h"
// number 0x004c4b40

u32 League::collect_division_clubs_ita_ser_a()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *allocate_2;
    s8 added = 0;
    this->team_count = 18;
    allocate_2 = (char *)allocate(1062);
    s16 index = 0;
    this->table_entries = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ita_ser_a_source, 595);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && *(s32 *)division == ITALIAN_SERIE_A) {
                set_table_entry(added++, club, 0, 0);
                if (added == this->team_count) {
                    break;
                }
            }
            index++;
            club++;
        } while (index < club_count);
    }
    if (added != this->team_count) {
        return 0;
    }
    this->prize_pool = get_prize_pool(0x3d090);
    this->field_e1 = 1;
    pay_each_club(5000000, 0);
    return 1;
}

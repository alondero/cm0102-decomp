#include "game.h"

u32 League::pick_league_clubs_bel_second()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *allocate_2;
    s8 picked = 0;
    this->team_count = 18;
    allocate_2 = (char *)allocate(1062);
    s16 index = 0;
    this->table_entries = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(bel_second_source, 420);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && *(s32 *)division == BELGIAN_SECOND_DIVISION) {
                set_table_entry(picked++, club, 0, 0);
                if (picked == this->team_count) {
                    break;
                }
            }
            index++;
            club++;
        } while (index < club_count);
    }
    if (picked != this->team_count) {
        return 0;
    }
    pay_each_club(0x9c40, 0);
    this->prize_pool = get_prize_pool(0x2710);
    this->field_e1 = 1;
    return 1;
}

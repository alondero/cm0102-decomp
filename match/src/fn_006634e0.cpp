#include "game.h"

u32 League::collect_division_clubs_jap_j1()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *allocate_2;
    s8 added = 0;
    this->team_count = 16;
    allocate_2 = (char *)allocate(944);
    s16 index = 0;
    this->table_entries = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(jap_j1_source, 328);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && *(s32 *)division == JAPANESE_J_LEAGUE_1) {
                if (added < this->team_count) {
                    set_table_entry(added++, club, 0, 0);
                } else {
                    club->division = 0;
                }
            }
            index++;
            club++;
        } while (index < club_count);
    }
    if (added != this->team_count) {
        return 0;
    }
    this->prize_pool = get_prize_pool(0x186a0);
    this->field_e1 = 1;
    pay_each_club(0x2dc6c0, 0);
    return 1;
}

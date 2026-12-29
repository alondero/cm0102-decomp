#include "game.h"

u32 League::pick_league_teams_spa_first()
{
    char unused[256];
    char unused_2[256];
    Club *club_2;
    Competition *division;
    Club *club;
    Competition *division_2;
    char *table;
    s8 count = 0;
    this->team_count = 20;
    table = (char *)allocate(1180);
    this->table_entries = table;
    if (table == 0) {
        REPORT_ERROR(spa_first_source, 592);
        return 0;
    }
    club = clubs;
    for (s16 i = 0; i < club_count; i = i + 1, club = club + 1) {
        division_2 = club->division;
        if (division_2 != 0 && *(s32 *)division_2 == SPANISH_LOWER_DIVISION) {
            club->division = &competitions[A_LOWER_DIVISION];
        }
    }
    club_2 = clubs;
    for (s16 j = 0; j < club_count; j = j + 1, club_2 = club_2 + 1) {
        division = club_2->division;
        if (division != 0 && *(s32 *)division == SPANISH_FIRST_DIVISION) {
            set_table_entry(count++, club_2, 0, 0);
            if (count == this->team_count) {
                break;
            }
        }
    }
    if (count != this->team_count) {
        return 0;
    }
    this->prize_pool = get_prize_pool(0x3d090);
    this->field_e1 = 1;
    // number 0x004c4b40
    pay_each_club(0x4c4b40, 0);
    return 1;
}

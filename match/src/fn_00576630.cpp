#include "game.h"

u32 League::select_league_clubs_eng_second()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *allocate_2;
    s8 count = 0;
    this->team_count = 24;
    allocate_2 = (char *)allocate(1416);
    s16 count_2 = 0;
    this->table_entries = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(eng_second_source, 501);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && *(s32 *)division == ENGLISH_SECOND_DIVISION) {
                set_table_entry(count++, club, 0, 0);
                if (count == this->team_count) {
                    break;
                }
            }
            count_2++;
            club++;
        } while (count_2 < club_count);
    }
    if (count != this->team_count) {
        return 0;
    }
    this->prize_pool = get_prize_pool(0x4e20);
    this->field_e1 = 1;
    if (*(u16 *)&game_year > 1999) {
        pay_each_club(0x2625a0, 0);
        return 1;
    }
    pay_each_club(0x493e0, 0);
    return 1;
}

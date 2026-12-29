#include "game.h"

u32 League::select_league_clubs_eng_third()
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
        REPORT_ERROR(eng_third_source, 506);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && *(s32 *)division == ENGLISH_THIRD_DIVISION) {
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
    this->prize_pool = get_prize_pool(0x2710);
    this->field_e1 = 1;
    if (*(u16 *)&game_year > 1999) {
        pay_each_club(0xf4240, 0);
        return 1;
    }
    pay_each_club(0x30d40, 0);
    return 1;
}

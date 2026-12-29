#include "game.h"
// number 0x0059b011

u32 League::select_league_clubs()
{
    char unused[256];
    char unused_2[256];
    Competition *competitions_2;
    Club *club;
    Competition *division;
    char *allocate_2;
    this->team_count = 24;
    s8 count = 0;
    allocate_2 = (char *)allocate(1416);
    s16 count_2 = 0;
    this->table_entries = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(eng_first_source, 557);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && *(s32 *)division == ENGLISH_FIRST_DIVISION) {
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
    this->prize_pool = get_prize_pool(0x11170);
    this->field_e1 = 1;
    if (*(u16 *)&game_year > 1999) {
        pay_each_club(5877777, &competitions[ENGLISH_PREMIER_DIVISION]);
        pay_each_club(0x3e8fa0, this->competition);
        s32 value = ENGLISH_SECOND_DIVISION;
        competitions_2 = competitions;
        pay_each_club(0x3e8fa0, &competitions_2[value]);
        return 1;
    }
    pay_each_club(0xf4240, 0);
    return 1;
}

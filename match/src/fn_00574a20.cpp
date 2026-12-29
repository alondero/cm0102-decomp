#include "game.h"
// number 0x004c4b40 0xb71b00

u32 League::select_league_clubs_eng_prm()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *allocate_2;
    s8 count = 0;
    this->team_count = 20;
    allocate_2 = (char *)allocate(1180);
    s16 count_2 = 0;
    this->table_entries = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(eng_prm_source, 494);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && *(s32 *)division == ENGLISH_PREMIER_DIVISION) {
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
    this->prize_pool = get_prize_pool(0x3d090);
    this->field_e1 = 1;
    if (*(u16 *)&game_year > 1999) {
        pay_each_club(12000000, 0);
        return 1;
    }
    pay_each_club(5000000, 0);
    return 1;
}

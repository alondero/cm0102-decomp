#include "game.h"
// number 0x4c4b40

u32 League::load_top_division_teams()
{
    char unused[256];
    char unused_2[256];
    Club *member;
    Competition *division;
    char *allocate_2;
    Club *club;
    Club *first_club;
    Competition *division_2;
    s8 team_count = 0;
    this->team_count = 18;
    if (this->year == 2001) {
        first_club = clubs;
        club = first_club;
        for (s32 index = 0; index < club_count - nation_count * 2; index = index + 1, club = club + 1) {
            division_2 = club->division;
            if (division_2 != 0) {
                s32 value = *(s32 *)division_2;
                if (value == GERMAN_REGIONAL_DIVISION_WEST_SOUTHWEST || value == GERMAN_REGIONAL_DIVISION_EAST || value == GERMAN_REGIONAL_DIVISION_NORTH || value == GERMAN_REGIONAL_DIVISION_SOUTH) {
                    club->reserve_division = club->division;
                    club->division = &competitions[GERMAN_REGIONAL];
                }
            }
        }
    }
    allocate_2 = (char *)allocate(this->team_count * 59);
    this->table_entries = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ger_first_source, 622);
        return 0;
    }
    member = clubs;
    for (s32 member_index = 0; member_index < club_count; member_index = member_index + 1, member = member + 1) {
        division = member->division;
        if (division != 0 && *(s32 *)division == GERMAN_FIRST_DIVISION) {
            set_table_entry(team_count++, member, 0, 0);
            if (team_count == this->team_count) {
                break;
            }
        }
    }
    if (team_count != this->team_count) {
        return 0;
    }
    this->prize_pool = get_prize_pool(0x30d40);
    this->field_e1 = 1;
    pay_each_club(0x4c4b40, 0);
    return 1;
}

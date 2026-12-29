#include "game.h"

u32 League::enter_top_group_clubs()
{
    char unused[256];
    char unused_2[256];
    Club *other_club;
    Competition *current;
    Competition *reserve;
    char *table;
    Club *club;
    Club *first_club;
    Competition *division;
    this->team_count = 20;
    if (this->year == 2001) {
        first_club = clubs;
        club = first_club;
        for (s32 i = 0; i < club_count - nation_count * 2; i = i + 1, club = club + 1) {
            division = club->division;
            if (division != 0) {
                s32 division_id = *(s32 *)division;
                if (division_id == PORTUGUESE_SECOND_DIVISION_B_NORTH || division_id == PORTUGUESE_SECOND_DIVISION_B_CENTRAL || division_id == PORTUGUESE_SECOND_DIVISION_B_SOUTH) {
                    club->reserve_division = club->division;
                    club->division = this->competition;
                }
            }
        }
    }
    s8 added = 0;
    table = (char *)allocate(this->team_count * 59);
    this->table_entries = table;
    if (table == 0) {
        REPORT_ERROR(por_second_b_source, 402);
        return 0;
    }
    other_club = clubs;
    for (s32 j = 0; j < club_count - nation_count * 2; j = j + 1, other_club = other_club + 1) {
        current = other_club->division;
        if (current != 0) {
            reserve = other_club->reserve_division;
            if (reserve != 0 && *(s32 *)reserve == PORTUGUESE_SECOND_DIVISION_B_NORTH && *(s32 *)current == PORTUGUESE_SECOND_DIVISION_B) {
                if (added >= this->team_count) {
                    REPORT_ERROR(por_second_b_source, 419);
                    other_club->division = 0;
                    break;
                }
                set_table_entry(added++, other_club, 0, 0);
            }
        }
    }
    return added == this->team_count;
}

#include "game.h"

u32 League::build_swe_second_entries()
{
    s32 out_info;
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    Competition *reserve_division;
    char *table;
    s8 count = 0;
    this->team_count = 12;
    s8 idx = 0;
    table = (char *)allocate(708);
    this->table_entries = table;
    if (table == 0) {
        REPORT_ERROR(swe_second_source, 408);
        return 0;
    }
    club = clubs;
    for (s32 i = 0; i < club_count - nation_count * 2; i = i + 1, club = club + 1) {
        division = club->division;
        if (division != 0) {
            reserve_division = club->reserve_division;
            if (reserve_division != 0 && *(s32 *)reserve_division == SWEDISH_SECOND_DIVISION_NORTH && division == this->competition) {
                if (count >= this->team_count) {
                    REPORT_ERROR(swe_second_source, 425);
                    club->division = 0;
                    break;
                }
                set_table_entry(idx, club, 0, 0);
                if (get_linked_club(club, (Person *)&out_info, 1) != 0 && out_info == 0) {
                    *(s8 *)(count * 59 + (s32)this->table_entries + 55) = -4;
                }
                count++;
                idx = count;
            }
        }
    }
    return count == this->team_count;
}

#include "game.h"

u32 League::setup_league_table_wel_first()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *memory;
    s8 added = 0;
    this->team_count = 18;
    memory = (char *)allocate(1062);
    s32 i = 0;
    this->table_entries = memory;
    if (memory == 0) {
        REPORT_ERROR(wel_first_source, 404);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && *(s32 *)division == WELSH_PREMIER_DIVISION) {
                set_table_entry(added++, club, 0, 0);
                if (added == this->team_count) {
                    break;
                }
            }
            i++;
            club++;
        } while (i < club_count);
    }
    if (added != this->team_count) {
        return 0;
    }
    this->prize_pool = get_prize_pool(0x2710);
    this->field_e1 = 1;
    return 1;
}

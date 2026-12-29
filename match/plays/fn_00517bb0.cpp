#include "game.h"

u32 CroCup::pick_cup_entrants()
{
    u8 whole_frame[512];
    s32 picked_count;
    Club *other_club;
    Competition *division;
    Club *club;
    Competition *division_2;
    s32 value = 0;
    this->team_count = 48;
    s32 allocate_2 = allocate(288);
    this->entrant_records = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(cro_cup_source, 299);
        return -1;
    }
    club = clubs;
    s32 count = 0;
    if (club_count - nation_count * 2 > 0) {
        picked_count = 0;
        do {
            division_2 = club->division;
            if (division_2 != 0) {
                s32 value_2 = *(s32 *)division_2;
                if (value_2 == CROATIAN_A2_A_DIVISION || value_2 == CROATIAN_A2_B_DIVISION) {
                    *(s32 *)(this->entrant_records + value) = (s32)club;
                    *(s8 *)(this->entrant_records + value + 5) = 0;
                    *(s8 *)(this->entrant_records + value + 4) = random_below(50);
                    picked_count++;
                    value += 6;
                }
            }
            count++;
            club++;
        } while (count < club_count - nation_count - nation_count);
    } else {
        picked_count = 0;
    }
    other_club = clubs;
    s32 count_2 = 0;
    if (club_count - nation_count - nation_count > 0) {
        s32 value_3 = picked_count * 6;
        do {
            division = other_club->division;
            if (division != 0 && *(s32 *)division == CROATIAN_A1_DIVISION) {
                value_3 += 6;
                *(s32 *)(value_3 + this->entrant_records - 6) = (s32)other_club;
                *(s8 *)(value_3 + this->entrant_records - 1) = 0;
            }
            count_2++;
            other_club++;
        } while (count_2 < club_count - nation_count - nation_count);
    }
    return 1;
}

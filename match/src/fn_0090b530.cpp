#include "game.h"
namespace here {
    void fn_004afbd0(s32, s16, s32);
}

u32 UsaOpenCup::gather_usa_cup_entrants()
{
    s32 self = (s32)this;
    Club *club[50];
    Club *club_2[50];
    char unused[256];
    char unused_2[256];
    Club *spare_club;
    Competition *spare_division;
    char *entrants;
    Club *club_3;
    Competition *second_division;
    Competition *division;
    Competition *first_division;
    *(s16 *)(self + 62) = 32;
    club_3 = clubs;
    first_division = &competitions[AMERICAN_A_LEAGUE];
    second_division = &competitions[AMERICAN_USISL];
    s8 first_count = 0;
    s8 entrant_count = 0;
    first_count = 0;
    s8 second_count = 0;
    second_count = 0;
    for (s32 i = 0; i < club_count; i++) {
        if ((first_count != 50 || second_count != first_count) == 0) {
            break;
        }
        division = club_3->division;
        if ((division != first_division || first_count >= 50) == 0) {
            club[first_count++] = club_3;
        } else if (division == second_division && second_count < 50) {
            club_2[second_count] = club_3;
            second_count++;
        }
        club_3++;
    }
    here::fn_004afbd0((u32)club, first_count, 10);
    here::fn_004afbd0((u32)club_2, second_count, 10);
    entrants = (char *)allocate_zeroed(*(s16 *)(self + 62), 6);
    *(s32 *)(self + 167) = (s32)entrants;
    if (entrants == 0) {
        REPORT_ERROR(usa_open_cup_source, 312);
        return -1;
    }
    s32 count = 10;
    s32 value = (u32)club;
    do {
        s32 value_2 = value + 4;
        s32 value_3 = entrant_count * 6;
        entrant_count++;
        count--;
        *(s32 *)(value_3 + *(s32 *)(self + 167)) = *(s32 *)value;
        *(s8 *)(value_3 + *(s32 *)(self + 167) + 4) = 2;
        *(s8 *)(value_3 + *(s32 *)(self + 167) + 5) = 0;
        value = value_2;
    } while (count != 0);
    s32 count_2 = 10;
    s32 value_4 = (u32)club_2;
    do {
        s32 value_5 = value_4 + 4;
        s32 value_6 = entrant_count * 6;
        entrant_count++;
        count_2--;
        *(s32 *)(value_6 + *(s32 *)(self + 167)) = *(s32 *)value_4;
        *(s8 *)(value_6 + *(s32 *)(self + 167) + 4) = 2;
        *(s8 *)(value_6 + *(s32 *)(self + 167) + 5) = 0;
        value_4 = value_5;
    } while (count_2 != 0);
    spare_club = clubs;
    for (s32 j = 0; j < club_count; j = j + 1, spare_club = spare_club + 1) {
        spare_division = spare_club->division;
        if (spare_division != 0 && *(s32 *)spare_division == AMERICAN_MAJOR_LEAGUE) {
            s32 entry_offset = entrant_count * 6;
            entrant_count++;
            *(s32 *)(entry_offset + *(s32 *)(self + 167)) = (s32)spare_club;
            *(s8 *)(entry_offset + *(s32 *)(self + 167) + 4) = 1;
            *(s8 *)(entry_offset + *(s32 *)(self + 167) + 5) = 0;
        }
    }
    return 1;
}

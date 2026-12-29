#include "game.h"
extern "C" u8 g_00ae23a8[];

u32 DenCup::pick_den_cup_clubs()
{
    u32 self = (u32)this;
    char unused[256];
    char unused_2[256];
    Club *clubs_2;
    Competition *division;
    Club *clubs_3;
    Competition *division_2;
    s16 club_index;
    Club *club;
    Competition *division_3;
    s32 club_total = 0;
    *(s16 *)(self + 62) = 92;
    s32 entry_list = allocate(552);
    *(s32 *)(self + 167) = entry_list;
    if (entry_list == 0) {
        REPORT_ERROR(den_cup_source, 346);
        return -1;
    }
    club = clubs;
    for (club_index = 0; club_index < club_count; club_index++, club += 1) {
        division_3 = club->division;
        if (division_3 != 0 && *(s32 *)division_3 == A_LOWER_DIVISION && (s32)club->nation == *(s32 *)g_00ae23a8 + DENMARK * 290 && club_total < 48) {
            *(s32 *)(club_total * 6 + *(s32 *)(self + 167)) = (s32)club;
            *(s8 *)(club_total * 6 + *(s32 *)(self + 167) + 4) = 0;
            *(s8 *)(club_total * 6 + *(s32 *)(self + 167) + 5) = 0;
            club_total++;
        }
    }
    club = clubs;
    for (club_index = 0; club_index < club_count; club_index++, club += 1) {
        division_3 = club->division;
        if (division_3 != 0 && *(s32 *)division_3 == DANISH_SECOND_DIVISION && (s32)club->nation == *(s32 *)g_00ae23a8 + DENMARK * 290 && club_total < *(s16 *)(self + 62)) {
            *(s32 *)(club_total * 6 + *(s32 *)(self + 167)) = (s32)club;
            *(s8 *)(club_total * 6 + *(s32 *)(self + 167) + 4) = 0;
            *(s8 *)(club_total * 6 + *(s32 *)(self + 167) + 5) = 0;
            club_total++;
        }
    }
    clubs_3 = clubs;
    s16 count = 0;
    if (club_count > 0) {
        s32 value = club_total * 6;
        do {
            division_2 = clubs_3->division;
            if (division_2 != 0 && *(s32 *)division_2 == DANISH_FIRST_DIVISION && club_total < *(s16 *)(self + 62)) {
                club_total++;
                *(s32 *)(value + *(s32 *)(self + 167)) = (s32)clubs_3;
                *(s8 *)(value + *(s32 *)(self + 167) + 4) = 0;
                *(s8 *)(value + *(s32 *)(self + 167) + 5) = 0;
                value += 6;
                if (club_total == *(s16 *)(self + 62)) {
                    break;
                }
            }
            count++;
            clubs_3++;
        } while (count < club_count);
    }
    clubs_2 = clubs;
    s16 count_2 = 0;
    if (club_count > 0) {
        s32 value_2 = club_total * 6;
        do {
            division = clubs_2->division;
            if (division != 0 && *(s32 *)division == DANISH_PREMIER_DIVISION && club_total < *(s16 *)(self + 62)) {
                club_total++;
                *(s32 *)(value_2 + *(s32 *)(self + 167)) = (s32)clubs_2;
                *(s8 *)(value_2 + *(s32 *)(self + 167) + 4) = 0;
                *(s8 *)(value_2 + *(s32 *)(self + 167) + 5) = 0;
                value_2 += 6;
                if (club_total == *(s16 *)(self + 62)) {
                    break;
                }
            }
            count_2++;
            clubs_2++;
        } while (count_2 < club_count);
    }
    return club_total == *(s16 *)(self + 62);
}

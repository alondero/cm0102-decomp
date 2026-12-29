#include "game.h"

u32 FraCup::select_fra_cup_clubs()
{
    s32 self = (s32)this;
    char unused[256];
    char unused_2[256];
    Club *clubs_2;
    Competition *division;
    Club *clubs_3;
    Competition *division_2;
    Club *clubs_4;
    Club *clubs_5;
    Competition *division_3;
    Nation *nation;
    Club *clubs_6;
    Competition *reserve_division;
    Competition *division_4;
    Club *clubs_7;
    Competition *division_5;
    s32 selected_count = 0;
    s16 club_index = 0;
    *(s16 *)(self + 62) = 222;
    *(s32 *)(self + 167) = allocate(1332);
    if (*(s32 *)(self + 167) == 0) {
        REPORT_ERROR(fra_cup_source, 367);
        return -1;
    }
    clubs_7 = clubs;
    if (club_count > 0) {
        s32 value = 0;
        do {
            division_5 = clubs_7->division;
            if (division_5 != 0 && *(s32 *)division_5 == FRENCH_NATIONAL) {
                selected_count++;
                *(s32 *)(value + *(s32 *)(self + 167)) = (s32)clubs_7;
                *(s8 *)(value + *(s32 *)(self + 167) + 4) = 0;
                *(s8 *)(value + *(s32 *)(self + 167) + 5) = 0;
                value += 6;
            }
            club_index++;
            clubs_7++;
        } while (club_index < club_count);
    }
    clubs_6 = clubs;
    s16 count = 0;
    if (club_count > 0) {
        s32 value_2 = selected_count * 6;
        do {
            division_4 = clubs_6->division;
            if (division_4 != 0 && *(s32 *)division_4 == A_LOWER_DIVISION) {
                reserve_division = clubs_6->reserve_division;
                if (reserve_division != 0 && *(s32 *)reserve_division == FRENCH_CFA && selected_count < ((s16)(*(s16 *)(self + 64) - 2001) != 0 ? 182 : 184)) {
                    selected_count++;
                    *(s32 *)(value_2 + *(s32 *)(self + 167)) = (s32)clubs_6;
                    *(s8 *)(value_2 + *(s32 *)(self + 167) + 4) = 0;
                    *(s8 *)(value_2 + *(s32 *)(self + 167) + 5) = 0;
                    value_2 += 6;
                    if (selected_count == *(s16 *)(self + 62)) {
                        break;
                    }
                }
            }
            clubs_6++;
            count++;
        } while (count < club_count);
    }
    clubs_5 = clubs;
    s16 count_2 = 0;
    if (club_count > 0) {
        s32 value_3 = selected_count * 6;
        do {
            nation = clubs_5->nation;
            if (nation != 0 && *(s32 *)nation == FRANCE) {
                division_3 = clubs_5->division;
                if (division_3 != 0 && *(s32 *)division_3 == A_LOWER_DIVISION && clubs_5->reserve_division == 0 && selected_count < ((s16)(*(s16 *)(self + 64) - 2001) != 0 ? 182 : 184)) {
                    selected_count++;
                    *(s32 *)(value_3 + *(s32 *)(self + 167)) = (s32)clubs_5;
                    *(s8 *)(value_3 + *(s32 *)(self + 167) + 4) = 0;
                    *(s8 *)(value_3 + *(s32 *)(self + 167) + 5) = 0;
                    value_3 += 6;
                    if (selected_count == *(s16 *)(self + 62)) {
                        break;
                    }
                }
            }
            clubs_5++;
            count_2++;
        } while (count_2 < club_count);
    }
    clubs_4 = clubs;
    s16 count_3 = 0;
    if (club_count - nation_count * 2 > 0) {
        s32 value_4 = selected_count * 6;
        do {
            if (clubs_4->nation != 0) {
                if (is_human_club(clubs_4) == 0 && clubs_4->division == 0 && *(s32 *)clubs_4->nation == FRANCE && selected_count < ((s16)(*(s16 *)(self + 64) - 2001) != 0 ? 182 : 184)) {
                    selected_count++;
                    *(s32 *)(*(s32 *)(self + 167) + value_4) = (s32)clubs_4;
                    *(s8 *)(*(s32 *)(self + 167) + value_4 + 4) = 0;
                    *(s8 *)(*(s32 *)(self + 167) + value_4 + 5) = 0;
                    value_4 += 6;
                    if (selected_count == *(s16 *)(self + 62)) {
                        break;
                    }
                }
            }
            count_3++;
            clubs_4++;
        } while (count_3 < club_count - nation_count * 2);
    }
    clubs_3 = clubs;
    s16 count_4 = 0;
    if (club_count > 0) {
        s32 value_5 = selected_count * 6;
        do {
            division_2 = clubs_3->division;
            if (division_2 != 0 && *(s32 *)division_2 == FRENCH_SECOND_DIVISION && selected_count < *(s16 *)(self + 62)) {
                selected_count++;
                *(s32 *)(value_5 + *(s32 *)(self + 167)) = (s32)clubs_3;
                *(s8 *)(value_5 + *(s32 *)(self + 167) + 4) = 0;
                *(s8 *)(value_5 + *(s32 *)(self + 167) + 5) = 0;
                value_5 += 6;
                if (selected_count == *(s16 *)(self + 62)) {
                    break;
                }
            }
            count_4++;
            clubs_3++;
        } while (count_4 < club_count);
    }
    clubs_2 = clubs;
    s16 count_5 = 0;
    if (club_count > 0) {
        s32 value_6 = selected_count * 6;
        do {
            division = clubs_2->division;
            if (division != 0 && *(s32 *)division == FRENCH_FIRST_DIVISION && selected_count < *(s16 *)(self + 62)) {
                selected_count++;
                *(s32 *)(value_6 + *(s32 *)(self + 167)) = (s32)clubs_2;
                *(s8 *)(value_6 + *(s32 *)(self + 167) + 4) = 0;
                *(s8 *)(value_6 + *(s32 *)(self + 167) + 5) = 0;
                value_6 += 6;
                if (selected_count == *(s16 *)(self + 62)) {
                    break;
                }
            }
            count_5++;
            clubs_2++;
        } while (count_5 < club_count);
    }
    return selected_count == *(s16 *)(self + 62);
}

#include "game.h"

u32 FraLgeCup::select_fra_lge_cup_clubs()
{
    u8 whole_frame[512];
    Competition *competition;
    Club *clubs_2;
    Competition *division;
    Club *clubs_3;
    Competition *division_2;
    Club *clubs_4;
    Competition *last_division;
    Competition *division_3;
    Club *clubs_5;
    Competition *last_division_2;
    Competition *division_4;
    competition = 0;
    s16 count = 0;
    s16 count_2 = 0;
    s32 selected_count = 0;
    this->team_count = 54;
    s32 allocate_2 = allocate(324);
    this->entry_records = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(fra_lge_cup_source, 326);
        return -1;
    }
    clubs_5 = clubs;
    if (club_count > 0) {
        s32 value = 0;
        do {
            division_4 = clubs_5->division;
            if (division_4 != 0 && *(s32 *)division_4 == FRENCH_NATIONAL) {
                last_division_2 = clubs_5->last_division;
                if (last_division_2 != 0 && *(s32 *)last_division_2 != FRENCH_CFA && selected_count < ((s16)(this->year - 2001) != 0 ? 14 : 16)) {
                    selected_count++;
                    *(s32 *)(value + this->entry_records) = (s32)clubs_5;
                    *(s8 *)(value + this->entry_records + 4) = 0;
                    *(s8 *)(value + this->entry_records + 5) = 0;
                    value += 6;
                    if (selected_count == this->team_count) {
                        break;
                    }
                }
            }
            count_2++;
            clubs_5++;
        } while (count_2 < club_count);
    }
    clubs_4 = clubs;
    if (club_count > 0) {
        s32 value_2 = selected_count * 6;
        do {
            if (value_2 >= 96) {
                break;
            }
            division_3 = clubs_4->division;
            if (division_3 != 0 && *(s32 *)division_3 == FRENCH_NATIONAL) {
                last_division = clubs_4->last_division;
                if (last_division != 0 && *(s32 *)last_division == FRENCH_CFA) {
                    selected_count++;
                    *(s32 *)(value_2 + this->entry_records) = (s32)clubs_4;
                    *(s8 *)(value_2 + this->entry_records + 4) = 0;
                    *(s8 *)(value_2 + this->entry_records + 5) = 0;
                    value_2 += 6;
                    if (selected_count == this->team_count) {
                        break;
                    }
                }
            }
            count++;
            clubs_4++;
        } while (count < club_count);
    }
    clubs_3 = clubs;
    s16 club_count_2 = 0;
    if (club_count > 0) {
        s32 value_3 = selected_count * 6;
        while (1) {
            division_2 = clubs_3->division;
            if (division_2 != competition && *(s32 *)division_2 == FRENCH_SECOND_DIVISION && selected_count < this->team_count) {
                selected_count++;
                *(s32 *)(value_3 + this->entry_records) = (s32)clubs_3;
                *(s8 *)(value_3 + this->entry_records + 4) = (s32)competition;
                *(s8 *)(value_3 + this->entry_records + 5) = (s32)competition;
                value_3 += 6;
                if (selected_count == this->team_count) {
                    break;
                }
            }
            club_count_2++;
            clubs_3++;
            if (club_count_2 >= club_count) {
                competition = 0;
                break;
            }
            competition = 0;
        }
    }
    clubs_2 = clubs;
    s16 club_count_3 = 0;
    if (club_count > (s32)competition) {
        s32 value_4 = selected_count * 6;
        while (1) {
            division = clubs_2->division;
            if (division != competition && *(s32 *)division == FRENCH_FIRST_DIVISION && selected_count < this->team_count) {
                selected_count++;
                *(s32 *)(value_4 + this->entry_records) = (s32)clubs_2;
                *(s8 *)(value_4 + this->entry_records + 4) = (s32)competition;
                *(s8 *)(value_4 + this->entry_records + 5) = (s32)competition;
                value_4 += 6;
                if (selected_count == this->team_count) {
                    break;
                }
            }
            club_count_3++;
            clubs_2++;
            if (club_count_3 >= club_count) {
                break;
            }
            competition = 0;
        }
    }
    return selected_count == this->team_count;
}

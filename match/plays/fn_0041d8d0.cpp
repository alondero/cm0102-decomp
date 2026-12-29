#include "game.h"
extern "C" s32 g_00ae23a8;
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

u32 BelFaCup::pick_cup_entrants()
{
    struct Frame {
        u8 unused[512];
        s32 values[150];
    } frame;
    Competition *competition;
    Club *clubs_2;
    Competition *division;
    Club *clubs_3;
    Competition *division_2;
    Club *clubs_4;
    Competition *division_3;
    Club *clubs_5;
    Competition *division_4;
    s32 count = 0;
    this->entrant_count = 112;
    s32 allocate_2 = allocate(672);
    this->entry_records = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(bel_fa_cup_source, 353);
        return -1;
    }
    clubs_5 = clubs;
    for (s16 i = 0; i < club_count; i++) {
        division_4 = clubs_5->division;
        if (division_4 != 0) {
            s32 value = *(s32 *)division_4;
            if ((value == BELGIAN_FOURTH_DIVISION_A || value == BELGIAN_FOURTH_DIVISION_B || value == BELGIAN_FOURTH_DIVISION_C || value == BELGIAN_FOURTH_DIVISION_D) && (s32)clubs_5->nation == g_00ae23a8 + BELGIUM * 290 && (s16)count < 150) {
                frame.values[(s16)count++] = (s32)clubs_5;
            }
        }
        clubs_5++;
    }
    here::fn_004afbd0((u32)frame.values, count, 44);
    s32 count_2 = 44;
    s32 value_2 = 0;
    s32 value_3 = (u32)frame.values;
    do {
        s32 value_4 = value_3 + 4;
        *(s32 *)(value_2 + this->entry_records) = *(s32 *)value_3;
        *(s8 *)(value_2 + this->entry_records + 4) = 3;
        competition = 0;
        *(s8 *)(value_2 + this->entry_records + 5) = 0;
        value_2 += 6;
        count_2--;
        value_3 = value_4;
    } while (count_2 != 0);
    clubs_4 = clubs;
    s16 count_3 = 0;
    s32 entrant_count = 44;
    if (club_count > 0) {
        s32 value_5 = 264;
        entrant_count = 44;
        do {
            division_3 = clubs_4->division;
            if (division_3 != 0) {
                s32 value_6 = *(s32 *)division_3;
                if (value_6 == BELGIAN_THIRD_DIVISION || value_6 == BELGIAN_THIRD_DIVISION_A || value_6 == BELGIAN_THIRD_DIVISION_B) {
                    entrant_count++;
                    *(s32 *)(value_5 + this->entry_records) = (s32)clubs_4;
                    *(s8 *)(value_5 + this->entry_records + 4) = 2;
                    *(s8 *)(value_5 + this->entry_records + 5) = 0;
                    value_5 += 6;
                    if (entrant_count == this->entrant_count) {
                        break;
                    }
                }
            }
            count_3++;
            clubs_4++;
        } while (count_3 < club_count);
    }
    clubs_3 = clubs;
    s16 count_4 = 0;
    if (club_count > 0) {
        s32 value_7 = entrant_count * 6;
        do {
            division_2 = clubs_3->division;
            if (division_2 != 0 && *(s32 *)division_2 == BELGIAN_SECOND_DIVISION) {
                entrant_count++;
                *(s32 *)(value_7 + this->entry_records) = (s32)clubs_3;
                *(s8 *)(value_7 + this->entry_records + 4) = 1;
                *(s8 *)(value_7 + this->entry_records + 5) = 0;
                value_7 += 6;
                if (entrant_count == this->entrant_count) {
                    break;
                }
            }
            count_4++;
            clubs_3++;
        } while (count_4 < club_count);
    }
    clubs_2 = clubs;
    s16 club_count_2 = 0;
    if (club_count > 0) {
        s32 value_8 = entrant_count * 6;
        while (1) {
            division = clubs_2->division;
            if (division != competition && *(s32 *)division == BELGIAN_FIRST_DIVISION) {
                entrant_count++;
                *(s32 *)(value_8 + this->entry_records) = (s32)clubs_2;
                *(s8 *)(value_8 + this->entry_records + 4) = (s32)competition;
                *(s8 *)(value_8 + this->entry_records + 5) = (s32)competition;
                value_8 += 6;
                if (entrant_count == this->entrant_count) {
                    break;
                }
            }
            club_count_2++;
            clubs_2++;
            if (club_count_2 >= club_count) {
                break;
            }
            competition = 0;
        }
    }
    return entrant_count == this->entrant_count;
}

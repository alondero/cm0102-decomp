#include "game.h"
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

u32 ScoFaCup::pick_scottish_cup_clubs()
{
    struct Frame {
        s32 values[30];
        u8 unused[512];
    } frame;
    s8 entered;
    Club *clubs_2;
    Competition *division;
    Club *clubs_3;
    Competition *division_2;
    Club *entry;
    Competition *division_3;
    Club *club;
    Competition *division_4;
    s8 count = 0;
    this->team_count = 50;
    s32 slots = allocate(300);
    this->entry_records = slots;
    if (slots == 0) {
        REPORT_ERROR(sco_fa_cup_source, 339);
        return -1;
    }
    club = clubs;
    for (s16 i = 0; i < club_count; i = i + 1, club = club + 1) {
        if (count >= 30) {
            break;
        }
        if (club->nation != 0 && is_human_club(club) == 0 && *(s32 *)club->nation == SCOTLAND) {
            division_4 = club->division;
            if (division_4 != 0 && *(s32 *)division_4 == A_LOWER_DIVISION) {
                frame.values[count++] = (s32)club;
            }
        }
    }
    here::fn_004afbd0((u32)frame.values, count, 8);
    s32 total = club_count;
    entry = clubs;
    s16 j = 0;
    if (total > 0) {
        entered = 8;
        do {
            if (entered >= 30) {
                break;
            }
            division_3 = entry->division;
            if (division_3 != 0) {
                s32 value = *(s32 *)division_3;
                if ((value == SCOTTISH_THIRD_DIVISION || value == SCOTTISH_SECOND_DIVISION) && this->team_count > 0) {
                    frame.values[entered++] = (s32)entry;
                }
            }
            j++;
            entry++;
        } while (j < total);
    } else {
        entered = 8;
    }
    shuffle_pointers((char *)frame.values, entered);
    s32 placed = 0;
    if (entered > 0) {
        placed = entered;
        s32 offset = 0;
        s32 left = placed;
        s32 source = (u32)frame.values;
        do {
            s32 value_2 = source + 4;
            *(s32 *)(offset + this->entry_records) = *(s32 *)source;
            *(s8 *)(offset + this->entry_records + 4) = 0;
            *(s8 *)(offset + this->entry_records + 5) = 0;
            offset += 6;
            left--;
            source = value_2;
        } while (left != 0);
    }
    s8 value_3 = placed;
    clubs_3 = clubs;
    s16 count_2 = 0;
    if (club_count > 0) {
        s32 value_4 = placed * 6;
        do {
            division_2 = clubs_3->division;
            if (division_2 != 0 && *(s32 *)division_2 == SCOTTISH_FIRST_DIVISION && placed < this->team_count) {
                placed++;
                *(s32 *)(value_4 + this->entry_records) = (s32)clubs_3;
                *(s8 *)(value_4 + this->entry_records + 4) = 0;
                *(s8 *)(value_4 + this->entry_records + 5) = 0;
                value_4 += 6;
                if (placed == this->team_count) {
                    break;
                }
            }
            count_2++;
            clubs_3++;
        } while (count_2 < club_count);
        value_3 = placed;
    }
    s8 value_5 = placed;
    s32 swaps = 20;
    while (1) {
        s8 first = value_3 - random_below(10) - 1;
        s8 second = random_below(10);
        s32 entry_records = this->entry_records;
        s32 value_6 = first * 6 + entry_records;
        s32 held = *(s32 *)value_6;
        s32 value_7 = (s8)(placed - second - 1) * 6;
        swaps--;
        *(s32 *)value_6 = *(s32 *)(value_7 + entry_records);
        *(s32 *)(value_7 + this->entry_records) = held;
        if (swaps == 0) {
            break;
        }
        value_3 = value_5;
    }
    clubs_2 = clubs;
    s16 count_3 = 0;
    if (club_count > 0) {
        s32 value_8 = placed * 6;
        do {
            division = clubs_2->division;
            if (division != 0 && *(s32 *)division == SCOTTISH_PREMIER_DIVISION && placed < this->team_count) {
                placed++;
                *(s32 *)(value_8 + this->entry_records) = (s32)clubs_2;
                *(s8 *)(value_8 + this->entry_records + 4) = 0;
                *(s8 *)(value_8 + this->entry_records + 5) = 0;
                value_8 += 6;
                if (placed == this->team_count) {
                    break;
                }
            }
            count_3++;
            clubs_2++;
        } while (count_3 < club_count);
    }
    return placed == this->team_count;
}

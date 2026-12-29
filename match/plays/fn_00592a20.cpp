#include "game.h"
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

u32 FinCup::select_entrant_clubs()
{
    struct Frame {
        s32 values[80];
        u8 unused[512];
    } frame;
    Competition *competition;
    Club *clubs_2;
    Competition *division;
    Club *clubs_3;
    Competition *division_2;
    Club *clubs_4;
    Competition *division_3;
    Club *club;
    Competition *division_4;
    s32 found = 0;
    this->team_count = 76;
    s32 allocate_2 = allocate(456);
    this->entry_records = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(fin_cup_source, 328);
        return -1;
    }
    club = clubs;
    s32 club_total = club_count - nation_count * 2;
    for (s16 index = 0; index < club_total; index = index + 1, club = club + 1) {
        division_4 = club->division;
        if (division_4 != 0) {
            s32 value = *(s32 *)division_4;
            if (value == FINNISH_SECOND_DIVISION_WEST || value == FINNISH_SECOND_DIVISION_EAST || value == FINNISH_SECOND_DIVISION_NORTH || value == FINNISH_SECOND_DIVISION_SOUTH || value == FINNISH_LOWER_DIVISION) {
                if ((s16)found != 80) {
                    frame.values[(s16)found++] = (s32)club;
                } else {
                    break;
                }
            }
        }
    }
    here::fn_004afbd0((u32)frame.values, found, 44);
    s32 count = 44;
    s32 value_2 = 0;
    s32 value_3 = (u32)frame.values;
    do {
        s32 value_4 = value_3 + 4;
        *(s32 *)(value_2 + this->entry_records) = *(s32 *)value_3;
        competition = 0;
        *(s8 *)(value_2 + this->entry_records + 4) = 0;
        *(s8 *)(value_2 + this->entry_records + 5) = 0;
        value_2 += 6;
        count--;
        value_3 = value_4;
    } while (count != 0);
    clubs_4 = clubs;
    s16 club_count_2 = 0;
    s32 team_count = 44;
    if (club_count > 0) {
        s32 value_5 = 264;
        team_count = 44;
        while (1) {
            division_3 = clubs_4->division;
            if (division_3 != competition && *(s32 *)division_3 == FINNISH_FIRST_DIVISION && team_count < this->team_count) {
                team_count++;
                *(s32 *)(value_5 + this->entry_records) = (s32)clubs_4;
                *(s8 *)(value_5 + this->entry_records + 4) = (s32)competition;
                *(s8 *)(value_5 + this->entry_records + 5) = (s32)competition;
                value_5 += 6;
                if (team_count == this->team_count) {
                    break;
                }
            }
            club_count_2++;
            clubs_4++;
            if (club_count_2 >= club_count) {
                competition = 0;
                break;
            }
            competition = 0;
        }
    }
    s16 count_2 = (s32)competition;
    s16 count_3 = (s32)competition;
    clubs_3 = clubs;
    if (club_count > (s32)competition) {
        s32 value_6 = team_count * 6;
        do {
            division_2 = clubs_3->division;
            if (division_2 != competition && *(s32 *)division_2 == FINNISH_PREMIER_DIVISION && clubs_3->last_position > 4 && team_count < this->team_count) {
                team_count++;
                *(s32 *)(value_6 + this->entry_records) = (s32)clubs_3;
                *(s8 *)(value_6 + this->entry_records + 4) = 1;
                *(s8 *)(value_6 + this->entry_records + 5) = (s32)competition;
                value_6 += 6;
                if (team_count == this->team_count) {
                    break;
                }
            }
            count_3++;
            clubs_3++;
        } while (count_3 < club_count);
    }
    clubs_2 = clubs;
    if (club_count > (s32)competition) {
        s32 value_7 = team_count * 6;
        do {
            division = clubs_2->division;
            if (division != competition && *(s32 *)division == FINNISH_PREMIER_DIVISION && clubs_2->last_position < 5 && team_count < this->team_count) {
                team_count++;
                *(s32 *)(value_7 + this->entry_records) = (s32)clubs_2;
                *(s8 *)(value_7 + this->entry_records + 4) = 1;
                *(s8 *)(value_7 + this->entry_records + 5) = (s32)competition;
                value_7 += 6;
                if (team_count == this->team_count) {
                    break;
                }
            }
            count_2++;
            clubs_2++;
        } while (count_2 < club_count);
    }
    return team_count == this->team_count;
}

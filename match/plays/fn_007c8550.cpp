#include "game.h"
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

u32 PolCup::pick_cup_entrants()
{
    struct Frame {
        s32 values[70];
        u8 unused[512];
    } frame;
    Club *other_club;
    Competition *last_division;
    Club *top_club;
    Competition *last_division_2;
    Club *finished_club;
    Competition *last_division_3;
    Club *club_cursor;
    Competition *last_division_4;
    Club *club;
    Competition *last_division_5;
    Competition *division;
    s32 entrant_count = 0;
    this->team_count = 52;
    s32 allocate_2 = allocate(312);
    this->entry_records = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(pol_cup_source, 322);
        return -1;
    }
    club_cursor = clubs;
    s32 club_total = club_count - nation_count * 2;
    s32 lower_count = 0;
    if (club_total > 0) {
        lower_count = 0;
        s32 count = club_total;
        club = club_cursor;
        do {
            last_division_5 = club->last_division;
            if (last_division_5 != 0) {
                division = club->division;
                if (division != 0) {
                    if ((s16)lower_count < 70 && *(s32 *)last_division_5 == POLISH_LOWER_DIVISION && division != last_division_5) {
                        frame.values[(s16)lower_count++] = (s32)club;
                    }
                }
            }
            club++;
            count--;
        } while (count != 0);
    }
    s32 team_count = lower_count;
    if (club_total > 0) {
        team_count = lower_count;
        do {
            last_division_4 = club_cursor->last_division;
            if (last_division_4 != 0 && (s16)team_count < 70 && *(s32 *)last_division_4 == POLISH_LOWER_DIVISION && club_cursor->division == last_division_4) {
                frame.values[(s16)team_count++] = (s32)club_cursor;
            }
            club_cursor++;
            club_total--;
        } while (club_total != 0);
    }
    here::fn_004afbd0((s32)&frame.values[(s16)lower_count], team_count - (s16)lower_count, -(s16)lower_count + 36);
    finished_club = clubs;
    s32 count_2 = 0;
    if (club_count - nation_count * 2 > 0) {
        s32 value = 0;
        do {
            last_division_3 = finished_club->last_division;
            if (last_division_3 != 0 && *(s32 *)last_division_3 == POLISH_SECOND_DIVISION) {
                s8 last_position = finished_club->last_position;
                if (last_position >= 13 && last_position < 21) {
                    entrant_count++;
                    *(s32 *)(value + this->entry_records) = (s32)finished_club;
                    *(s8 *)(value + this->entry_records + 5) = 0;
                    *(s8 *)(value + this->entry_records + 4) = 2;
                    value += 6;
                }
            }
            count_2++;
            finished_club++;
        } while (count_2 < club_count - nation_count * 2);
    }
    top_club = clubs;
    s32 count_3 = 0;
    if (club_count - nation_count * 2 > 0) {
        s32 value_2 = entrant_count * 6;
        do {
            last_division_2 = top_club->last_division;
            if (last_division_2 != 0 && *(s32 *)last_division_2 == POLISH_SECOND_DIVISION && top_club->last_position <= 12) {
                entrant_count++;
                *(s32 *)(value_2 + this->entry_records) = (s32)top_club;
                *(s8 *)(value_2 + this->entry_records + 5) = 0;
                *(s8 *)(value_2 + this->entry_records + 4) = 2;
                value_2 += 6;
            }
            count_3++;
            top_club++;
        } while (count_3 < club_count - nation_count * 2);
    }
    s32 count_4 = 0;
    if (entrant_count < 36) {
        s32 value_3 = entrant_count * 6;
        s32 value_4 = (u32)frame.values;
        do {
            if (count_4 >= (s16)team_count) {
                break;
            }
            s32 value_5 = value_4 + 4;
            *(s32 *)(value_3 + this->entry_records) = *(s32 *)value_4;
            *(s8 *)(value_3 + this->entry_records + 5) = 0;
            *(s8 *)(value_3 + this->entry_records + 4) = 3;
            entrant_count++;
            value_3 += 6;
            count_4++;
            value_4 = value_5;
        } while (value_3 < 216);
    }
    other_club = clubs;
    s32 count_5 = 0;
    if (club_count - nation_count * 2 > 0) {
        s32 value_6 = entrant_count * 6;
        do {
            last_division = other_club->last_division;
            if (last_division != 0 && value_6 < 312 && *(s32 *)last_division == POLISH_FIRST_DIVISION) {
                value_6 += 6;
                *(s32 *)(value_6 + this->entry_records - 6) = (s32)other_club;
                *(s8 *)(value_6 + this->entry_records - 1) = 0;
                *(s8 *)(value_6 + this->entry_records - 2) = 1;
            }
            count_5++;
            other_club++;
        } while (count_5 < club_count - nation_count * 2);
    }
    return 1;
}

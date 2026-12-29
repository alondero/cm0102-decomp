#include "game.h"
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

u32 GerCup::select_cup_entrants()
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        u8 unused_2[512];
    } frame;
    s32 entrant_count;
    s16 count;
    s32 value;
    Club *clubs_2;
    Competition *division;
    s16 count_2;
    s32 value_2;
    Club *clubs_3;
    s32 value_3;
    Competition *last_division;
    Competition *division_2;
    s32 pool;
    s32 pool_count;
    s16 count_3;
    s32 value_4;
    s16 count_4;
    s32 value_5;
    s32 value_6;
    s32 count_5;
    s16 club_index;
    Club *club;
    s32 value_7;
    Competition *last_division_2;
    Competition *division_3;
    Nation *nation;
    s32 allocate_2;
    entrant_count = 0;
    club_index = 0;
    this->team_count = 64;
    allocate_2 = allocate(384);
    this->entry_records = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ger_cup_source, 316);
        return -1;
    }
    pool = allocate(2800);
    if (pool == 0) {
        REPORT_ERROR(ger_cup_source, 324);
        return 0;
    }
    club = clubs;
    pool_count = 0;
    if (club_count - nation_count * 2 > 0) {
        value_7 = 0;
        pool_count = 0;
        do {
            division_3 = club->division;
            if (division_3 != 0) {
                if (club->reserve_division == 0 || *(s32 *)division_3 != GERMAN_REGIONAL) {
                    nation = club->nation;
                    if (nation == 0 || *(s32 *)nation != GERMANY || *(s32 *)division_3 != A_LOWER_DIVISION) {
                        goto L20_l;
                    }
                }
                if (get_linked_club(club, (Person *)&frame.out_info, 1) == 0 || frame.out_info != 0) {
                    last_division_2 = club->last_division;
                    if (last_division_2 != 0 && *(s32 *)last_division_2 == GERMAN_SECOND_DIVISION && value_7 < 24) {
                        entrant_count++;
                        *(s32 *)(this->entry_records + value_7) = (s32)club;
                        *(s8 *)(this->entry_records + value_7 + 4) = 2;
                        *(s8 *)(this->entry_records + value_7 + 5) = 0;
                        value_7 += 6;
                    } else if ((s16)pool_count < 700) {
                        ((s32 *)pool)[(s16)pool_count++] = (s32)club;
                    }
                }
            }
        L20_l:;
            ;
            club_index++;
            club++;
        } while (club_index < club_count - nation_count * 2);
    }
    here::fn_004afbd0(pool, pool_count, 24);
    count_4 = 0;
    if ((s16)pool_count > 0) {
        value_6 = entrant_count * 6;
        do {
            if (value_6 >= 168) {
                break;
            }
            count_5 = 4;
            if (value_6 > 24) {
                do {
                    count_5++;
                } while ((s16)count_5 < entrant_count);
            }
            entrant_count++;
            value_6 += 6;
            value_5 = pool + count_4 * 4;
            *(s32 *)(value_6 + this->entry_records - 6) = ((s32 *)pool)[count_4++];
            *(s8 *)(value_6 + this->entry_records - 1) = 0;
            *(s8 *)(value_6 + this->entry_records - 2) = 2;
            *(s32 *)value_5 = 0;
        } while (count_4 < (s16)pool_count);
    }
    count_3 = 0;
    if ((s16)pool_count > 0) {
        value_4 = entrant_count * 6;
        do {
            if (value_4 >= 168) {
                break;
            }
            entrant_count++;
            value_4 += 6;
            *(s32 *)(value_4 + this->entry_records - 6) = ((s32 *)pool)[count_3++];
            *(s8 *)(value_4 + this->entry_records - 1) = 0;
            *(s8 *)(value_4 + this->entry_records - 2) = 2;
        } while (count_3 < (s16)pool_count);
    }
    free_memory(pool);
    clubs_3 = clubs;
    count_2 = 0;
    if (club_count > 0) {
        value_2 = entrant_count * 6;
        do {
            division_2 = clubs_3->division;
            if (division_2 != 0 && *(s32 *)division_2 == GERMAN_SECOND_DIVISION && entrant_count < this->team_count) {
                last_division = clubs_3->last_division;
                if (last_division != 0) {
                    value_3 = *(s32 *)last_division;
                    if (value_3 != GERMAN_SECOND_DIVISION && value_3 != GERMAN_FIRST_DIVISION) {
                        *(s8 *)(value_2 + this->entry_records + 4) = 2;
                        goto L42_l;
                    }
                }
                *(s8 *)(value_2 + this->entry_records + 4) = 1;
            L42_l:;
                ;
                entrant_count++;
                *(s32 *)(value_2 + this->entry_records) = (s32)clubs_3;
                *(s8 *)(value_2 + this->entry_records + 5) = 0;
                value_2 += 6;
                if (entrant_count == this->team_count) {
                    break;
                }
            }
            count_2++;
            clubs_3++;
        } while (count_2 < club_count);
    }
    clubs_2 = clubs;
    count = 0;
    if (club_count > 0) {
        value = entrant_count * 6;
        do {
            division = clubs_2->division;
            if (division != 0 && *(s32 *)division == GERMAN_FIRST_DIVISION && entrant_count < this->team_count) {
                entrant_count++;
                *(s32 *)(value + this->entry_records) = (s32)clubs_2;
                *(s8 *)(value + this->entry_records + 4) = 1;
                *(s8 *)(value + this->entry_records + 5) = 0;
                value += 6;
                if (entrant_count == this->team_count) {
                    break;
                }
            }
            count++;
            clubs_2++;
        } while (count < club_count);
    }
    return entrant_count == this->team_count;
}

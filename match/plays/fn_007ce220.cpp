#include "game.h"
#pragma pack(1)

u32 PorCup::pick_entrants()
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        u8 unused_2[512];
    } frame;
    s32 count;
    s32 last_club;
    s32 end;
    s32 list;
    s32 swap_offset;
    s16 random_index;
    s16 k;
    s32 fourth_offset;
    Club *fourth_club;
    Competition *fourth_division;
    s16 j;
    s32 third_offset;
    Club *third_club;
    Competition *third_division;
    s16 i;
    s32 second_offset;
    Club *second_club;
    Nation *nation;
    s32 second_id;
    Competition *second_division;
    s16 scanned;
    s32 offset;
    Club *club;
    s32 division_id;
    Competition *division;
    s32 entrants;
    offset = 0;
    i = 0;
    scanned = 0;
    count = 0;
    this->team_count = 164;
    entrants = allocate(984);
    this->entry_records = entrants;
    if (entrants == 0) {
        REPORT_ERROR(por_cup_source, 345);
        return -1;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0) {
                division_id = *(s32 *)division;
                if ((division_id == PORTUGUESE_SECOND_DIVISION_B_SOUTH || division_id == PORTUGUESE_SECOND_DIVISION_B_CENTRAL || division_id == PORTUGUESE_SECOND_DIVISION_B_NORTH || division_id == PORTUGUESE_SECOND_DIVISION_B) && offset < 768 && (get_linked_club(club, (Person *)&frame.out_info, 1) == 0 || frame.out_info != 0)) {
                    count++;
                    *(s32 *)(offset + this->entry_records) = (s32)club;
                    *(s8 *)(offset + this->entry_records + 4) = 0;
                    *(s8 *)(offset + this->entry_records + 5) = 0;
                    offset += 6;
                }
            }
            club++;
            scanned++;
        } while (scanned < club_count);
        i = 0;
    }
    second_club = clubs;
    if (club_count > 0) {
        second_offset = count * 6;
        do {
            second_division = second_club->division;
            if (second_division != 0) {
                second_id = *(s32 *)second_division;
                if (second_id != PORTUGUESE_THIRD_DIVISION) {
                    if (second_id == A_LOWER_DIVISION) {
                        nation = second_club->nation;
                        if (nation == 0 || *(s32 *)nation != PORTUGAL) {
                            goto L25_l;
                        }
                    } else {
                        goto L25_l;
                    }
                }
                if (second_offset < 768 && (get_linked_club(second_club, (Person *)&frame.out_info, 1) == 0 || frame.out_info != 0)) {
                    count++;
                    *(s32 *)(second_offset + this->entry_records) = (s32)second_club;
                    *(s8 *)(second_offset + this->entry_records + 4) = 0;
                    *(s8 *)(second_offset + this->entry_records + 5) = 0;
                    second_offset += 6;
                }
            }
        L25_l:;
            ;
            second_club++;
            i++;
        } while (i < club_count);
    }
    third_club = clubs;
    j = 0;
    if (club_count > 0) {
        third_offset = count * 6;
        do {
            third_division = third_club->division;
            if (third_division != 0 && *(s32 *)third_division == PORTUGUESE_SECOND_DIVISION && count < this->team_count) {
                count++;
                *(s32 *)(third_offset + this->entry_records) = (s32)third_club;
                *(s8 *)(third_offset + this->entry_records + 4) = 0;
                *(s8 *)(third_offset + this->entry_records + 5) = 0;
                third_offset += 6;
                if (count == this->team_count) {
                    break;
                }
            }
            j++;
            third_club++;
        } while (j < club_count);
    }
    fourth_club = clubs;
    k = 0;
    if (club_count > 0) {
        fourth_offset = count * 6;
        do {
            fourth_division = fourth_club->division;
            if (fourth_division != 0 && *(s32 *)fourth_division == PORTUGUESE_PREMIER_DIVISION && count < this->team_count) {
                count++;
                *(s32 *)(fourth_offset + this->entry_records) = (s32)fourth_club;
                *(s8 *)(fourth_offset + this->entry_records + 4) = 0;
                *(s8 *)(fourth_offset + this->entry_records + 5) = 0;
                fourth_offset += 6;
                if (count == this->team_count) {
                    break;
                }
            }
            k++;
            fourth_club++;
        } while (k < club_count);
    }
    random_index = random_below(18);
    list = this->entry_records;
    end = count * 6 + list;
    last_club = *(s32 *)(end - 6);
    swap_offset = (s16)(count - random_index - 1) * 6;
    *(s32 *)(end - 6) = *(s32 *)(swap_offset + list);
    *(s32 *)(swap_offset + this->entry_records) = last_club;
    return count == this->team_count;
}

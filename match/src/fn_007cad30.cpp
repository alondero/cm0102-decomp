#include "game.h"

u32 PolLgeCup::pick_entrants()
{
    s32 self = (s32)this;
    char unused[256];
    char unused_2[256];
    Club *fourth_club;
    Club *third_club;
    Club *second_club;
    Club *club;
    s32 count = 0;
    if (*(s16 *)(self + 64) == 2001) {
        *(s16 *)(self + 62) = 36;
    } else {
        *(s16 *)(self + 62) = 34;
    }
    s32 entrants = allocate(*(s16 *)(self + 62) * 6);
    *(s32 *)(self + 167) = entrants;
    if (entrants == 0) {
        REPORT_ERROR(pol_lge_cup_source, 360);
        return -1;
    }
    s16 i = 0;
    club = clubs;
    if (club_count > 0) {
        s32 out_index = 0;
        do {
            if ((club->division == 0 || *(s32 *)club->division != POLISH_SECOND_DIVISION || count >= *(s16 *)(self + 62) || club->last_division != 0 && (*(s32 *)club->last_division == POLISH_FIRST_DIVISION || *(s32 *)club->last_division == POLISH_SECOND_DIVISION)) == 0) {
                count++;
                *(s32 *)(out_index * 6 + *(s32 *)(self + 167)) = (s32)club;
                *(s8 *)(out_index * 6 + *(s32 *)(self + 167) + 4) = 0;
                *(s8 *)(out_index * 6 + *(s32 *)(self + 167) + 5) = 0;
                out_index++;
            }
            i++;
            club++;
        } while (i < club_count);
    }
    s16 j = 0;
    second_club = clubs;
    if (club_count > 0) {
        s32 out_offset = count * 6;
        do {
            if ((second_club->division == 0 || *(s32 *)second_club->division != POLISH_SECOND_DIVISION || count >= *(s16 *)(self + 62) || second_club->last_division == 0 || *(s32 *)second_club->last_division != POLISH_FIRST_DIVISION && *(s32 *)second_club->last_division != POLISH_SECOND_DIVISION) == 0) {
                count++;
                *(s32 *)(out_offset + *(s32 *)(self + 167)) = (s32)second_club;
                *(s8 *)(out_offset + *(s32 *)(self + 167) + 4) = 0;
                *(s8 *)(out_offset + *(s32 *)(self + 167) + 5) = 0;
                out_offset += 6;
            }
            j++;
            second_club++;
        } while (j < club_count);
    }
    s16 k = 0;
    third_club = clubs;
    if (club_count > 0) {
        s32 third_offset = count * 6;
        do {
            if (third_club->division != 0 && *(s32 *)third_club->division == POLISH_FIRST_DIVISION && count < *(s16 *)(self + 62) && third_club->last_position > 7) {
                count++;
                *(s32 *)(third_offset + *(s32 *)(self + 167)) = (s32)third_club;
                *(s8 *)(third_offset + *(s32 *)(self + 167) + 4) = 0;
                *(s8 *)(third_offset + *(s32 *)(self + 167) + 5) = 0;
                third_offset += 6;
            }
            k++;
            third_club++;
        } while (k < club_count);
    }
    s16 m = 0;
    fourth_club = clubs;
    if (club_count > 0) {
        s32 fourth_offset = count * 6;
        do {
            if (fourth_club->division != 0 && *(s32 *)fourth_club->division == POLISH_FIRST_DIVISION && count < *(s16 *)(self + 62) && fourth_club->last_position < 8) {
                count++;
                *(s32 *)(fourth_offset + *(s32 *)(self + 167)) = (s32)fourth_club;
                *(s8 *)(fourth_offset + *(s32 *)(self + 167) + 4) = 0;
                *(s8 *)(fourth_offset + *(s32 *)(self + 167) + 5) = 0;
                fourth_offset += 6;
            }
            m++;
            fourth_club++;
        } while (m < club_count);
    }
    return count == *(s16 *)(self + 62);
}

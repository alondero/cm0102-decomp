#include "game.h"

u32 PolLgeCup::pick_entrants()
{
    PolLgeCup *self = this;
    char unused[256];
    char unused_2[256];
    Club *fourth_club;
    Club *third_club;
    Club *second_club;
    Club *club;
    s32 count = 0;
    if (self->year == 2001) {
        self->team_count = 36;
    } else {
        self->team_count = 34;
    }
    s32 entrants = allocate(self->team_count * 6);
    self->entrants = entrants;
    if (entrants == 0) {
        REPORT_ERROR(pol_lge_cup_source, 360);
        return -1;
    }
    s16 i = 0;
    club = clubs;
    if (club_count > 0) {
        s32 out_index = 0;
        do {
            if ((club->division == 0 || club->division->id != POLISH_SECOND_DIVISION || count >= self->team_count || club->last_division != 0 && (club->last_division->id == POLISH_FIRST_DIVISION || club->last_division->id == POLISH_SECOND_DIVISION)) == 0) {
                count++;
                *(s32 *)(out_index * 6 + self->entrants) = (s32)club;
                *(s8 *)(out_index * 6 + self->entrants + 4) = 0;
                *(s8 *)(out_index * 6 + self->entrants + 5) = 0;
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
            if ((second_club->division == 0 || second_club->division->id != POLISH_SECOND_DIVISION || count >= self->team_count || second_club->last_division == 0 || second_club->last_division->id != POLISH_FIRST_DIVISION && second_club->last_division->id != POLISH_SECOND_DIVISION) == 0) {
                count++;
                *(s32 *)(out_offset + self->entrants) = (s32)second_club;
                *(s8 *)(out_offset + self->entrants + 4) = 0;
                *(s8 *)(out_offset + self->entrants + 5) = 0;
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
            if (third_club->division != 0 && third_club->division->id == POLISH_FIRST_DIVISION && count < self->team_count && third_club->last_position > 7) {
                count++;
                *(s32 *)(third_offset + self->entrants) = (s32)third_club;
                *(s8 *)(third_offset + self->entrants + 4) = 0;
                *(s8 *)(third_offset + self->entrants + 5) = 0;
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
            if (fourth_club->division != 0 && fourth_club->division->id == POLISH_FIRST_DIVISION && count < self->team_count && fourth_club->last_position < 8) {
                count++;
                *(s32 *)(fourth_offset + self->entrants) = (s32)fourth_club;
                *(s8 *)(fourth_offset + self->entrants + 4) = 0;
                *(s8 *)(fourth_offset + self->entrants + 5) = 0;
                fourth_offset += 6;
            }
            m++;
            fourth_club++;
        } while (m < club_count);
    }
    return count == self->team_count;
}

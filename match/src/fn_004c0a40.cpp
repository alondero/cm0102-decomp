#include "game.h"

s32 compare_clubs_by_last_finish(s32 first, s32 second)
{
    Club *club;
    Club *club_2;
    Competition *last_division;
    Competition *last_division_2;
    club_2 = (Club *)*(s32 *)first;
    club = (Club *)*(s32 *)second;
    last_division = club_2->last_division;
    if (club_2->last_division == 0 && club->last_division == 0) return 0;
    if (club_2->last_division == 0) return 1;
    last_division_2 = club->last_division;
    if (last_division_2 == 0) return -1;
    s32 result = last_division_2->reputation - last_division->reputation;
    if (result == 0) {
        s32 result_2 = *(s32 *)last_division_2 - *(s32 *)last_division;
        if (result_2 == 0) {
            s8 last_position = club->last_position;
            s8 last_position_2 = club_2->last_position;
            return last_position_2 - last_position;
        }
        return result_2;
    }
    return result;
}

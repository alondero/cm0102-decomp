#include "game.h"
#pragma optimize("p", on)

s32 compare_clubs_by_strength(s32 first, s32 second)
{
    Club *first_club;
    Club *second_club;
    Nation *second_nation;
    Nation *first_nation;
    first_club = (Club *)*(s32 *)first;
    second_club = (Club *)*(s32 *)second;
    first_nation = first_club->nation;
    if (first_nation == 0 && second_club->nation == 0) {
        return 0;
    }
    if (first_nation == 0) {
        return -1;
    }
    second_nation = second_club->nation;
    if (second_nation == 0) {
        return 1;
    }
    double coefficient_diff = second_nation->continent->field_be - first_nation->continent->field_be;
    if (coefficient_diff > 0.0) {
        return 1;
    }
    if (coefficient_diff < 0.0) {
        return -1;
    }
    s32 reputation_diff = second_nation->reputation - first_nation->reputation;
    if (reputation_diff == 0) {
        s32 id_diff = *(s32 *)first_nation - *(s32 *)second_nation;
        if (id_diff == 0) {
            return second_club->reputation - first_club->reputation;
        }
        return id_diff;
    }
    return reputation_diff;
}

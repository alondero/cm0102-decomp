#include "game.h"

s16 compare_club_indexes_by_reputation(s32 left, s32 right)
{
    Club *clubs_2;
    s16 reputation = 0;
    s32 value = *(s32 *)left;
    s32 value_2 = *(s32 *)right;
    clubs_2 = clubs;
    if (value > -1) {
        reputation = clubs_2[value].reputation;
    }
    s16 reputation_2 = 0;
    if (value_2 > -1) {
        reputation_2 = clubs_2[value_2].reputation;
    }
    return reputation < reputation_2 ? 1 : reputation <= reputation_2 ? 0 : -1;
}

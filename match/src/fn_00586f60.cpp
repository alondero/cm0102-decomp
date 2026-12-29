#include "game.h"

s32 compare_clubs_by_seeding(s32 first, s32 second)
{
    Club *club;
    Club *club_2;
    club_2 = (Club *)*(s32 *)second;
    club = (Club *)*(s32 *)first;
    s32 result = club->euro_seeding - club_2->euro_seeding;
    if (result == 0) {
        s16 reputation = club->reputation;
        s16 reputation_2 = club_2->reputation;
        return reputation_2 - reputation;
    }
    return result;
}

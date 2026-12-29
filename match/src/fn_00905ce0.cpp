#include "game.h"

s32 compare_club_entries(s32 first, s32 second)
{
    s32 nation_difference = *(s32 *)(first + 4) - *(s32 *)(second + 4);
    if (nation_difference == 0) {
        s8 first_position = *(s8 *)(first + 8);
        if (first_position != -1) {
            s8 second_position = *(s8 *)(second + 8);
            if (second_position != -1) {
                s32 reputation_difference = *(s16 *)(second + 9) - *(s16 *)(first + 9);
                if (reputation_difference == 0) {
                    s32 place_difference = *(s8 *)(first + 11) - *(s8 *)(second + 11);
                    if (place_difference == 0) {
                        return second_position - first_position;
                    }
                    return place_difference;
                }
                return reputation_difference;
            }
        }
        return 0;
    }
    return nation_difference;
}

#include "game.h"

s32 compare_competition_entries(s32 first, s32 second)
{
    s32 first_id = *(s32 *)(first + 12);
    s32 second_id = *(s32 *)(second + 12);
    if (first_id >= 0 && first_id <= competition_count_2) {
        if (second_id >= 0 && second_id <= competition_count_2) {
            if (competitions[first_id].reputation != competitions[second_id].reputation) {
                second_id = competitions[second_id].reputation;
                first_id = competitions[first_id].reputation;
                return first_id - second_id;
            }
            return first_id - second_id;
        }
        return -1;
    }
    return 1;
}

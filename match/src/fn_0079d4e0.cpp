#include "game.h"

s32 compare_officials_best_first(s32 first, s32 second)
{
    s32 first_nation = *(s32 *)*(s32 *)(first + 22);
    s32 second_nation = *(s32 *)*(s32 *)(second + 22);
    if (first_nation != second_nation) {
        return first_nation - second_nation;
    }
    s16 first_score = *(s8 *)(first + 40) * 50 + *(s16 *)(first + 34);
    s16 second_score = *(s8 *)(second + 40) * 50 + *(s16 *)(second + 34);
    if (first_score == second_score) {
        return *(s32 *)second - *(s32 *)first;
    }
    return second_score - first_score;
}

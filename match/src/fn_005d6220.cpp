#include "game.h"

s32 compare_by_two_shorts(s32 left, s32 right)
{
    s32 first = *(s32 *)left;
    s32 second = *(s32 *)right;
    s16 first_key = *(s16 *)(first + 5);
    s16 second_key = *(s16 *)(second + 5);
    if (first_key == second_key) {
        return *(s16 *)(first + 7) - *(s16 *)(second + 7);
    }
    return first_key - second_key;
}

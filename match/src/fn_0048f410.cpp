#include "game.h"

s32 compare_by_score_descending(s32 first, s32 second)
{
    if (*(float *)(first + 4) > *(float *)(second + 4)) {
        return -1;
    }
    if (*(float *)(first + 4) < *(float *)(second + 4)) {
        return 1;
    }
    return *(s32 *)first - *(s32 *)second;
}

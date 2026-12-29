#include "game.h"

s32 compare_nominee_scores(s32 first, s32 second)
{
    if (*(float *)(first + 8) > *(float *)(second + 8)) {
        return -1;
    }
    if (*(float *)(second + 8) > *(float *)(first + 8)) {
        return 1;
    }
    return 0;
}

#include "game.h"

s32 compare_scores_descending(s32 left, s32 right)
{
    if (*(float *)(left + 4) > *(float *)(right + 4)) {
        return -1;
    }
    if (*(float *)(left + 4) < *(float *)(right + 4)) {
        return 1;
    }
    return 0;
}

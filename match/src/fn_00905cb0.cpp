#include "game.h"

s32 compare_scores_descending_uefa_seeding(s32 left, s32 right)
{
    if (*(float *)(left + 8) > *(float *)(right + 8)) {
        return -1;
    }
    if (*(float *)(left + 8) < *(float *)(right + 8)) {
        return 1;
    }
    return 0;
}

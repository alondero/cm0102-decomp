#include "game.h"

s32 compare_by_value_descending(s32 first, s32 second)
{
    if (*(double *)(first + 4) > *(double *)(second + 4)) {
        return -1;
    }
    if (*(double *)(first + 4) < *(double *)(second + 4)) {
        return 1;
    }
    return 0;
}

#include "game.h"

s32 compare_results_by_points(s32 first, s32 second)
{
    return *(s16 *)second - *(s16 *)first;
}

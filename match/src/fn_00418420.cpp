#include "game.h"

s32 compare_nominee_votes(s32 first, s32 second)
{
    return *(s16 *)(second + 12) - *(s16 *)(first + 12);
}

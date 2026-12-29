#include "game.h"

s32 compare_squad_ratings(s32 first, s32 second)
{
    return *(s16 *)(second + 4) - *(s16 *)(first + 4);
}

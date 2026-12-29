#include "game.h"

s32 compare_by_pot(s32 first, s32 second)
{
    return *(s8 *)(first + 4) - *(s8 *)(second + 4);
}

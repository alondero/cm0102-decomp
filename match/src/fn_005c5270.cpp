#include "game.h"

s32 compare_friendly_by_strength(s32 left, s32 right)
{
    return *(s8 *)(right + 5) - *(s8 *)(left + 5);
}

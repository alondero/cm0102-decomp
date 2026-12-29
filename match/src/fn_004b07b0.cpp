#include "game.h"

s32 compare_listed_reputation_descending(s32 first, s32 second)
{
    return *(s16 *)(*(s32 *)second + 128) - *(s16 *)(*(s32 *)first + 128);
}

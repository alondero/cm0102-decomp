#include "game.h"

s32 compare_rating_descending(s32 left, s32 right)
{
    return *(s16 *)(*(s32 *)right + 128) - *(s16 *)(*(s32 *)left + 128);
}

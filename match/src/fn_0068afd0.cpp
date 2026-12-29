#include "game.h"

s32 compare_score_descending(s32 left, s32 right)
{
    return *(s16 *)(right + 10) - *(s16 *)(left + 10);
}

#include "game.h"

s32 compare_nation_by_reputation(s32 left, s32 right)
{
    return *(s16 *)(*(s32 *)right + 142) - *(s16 *)(*(s32 *)left + 142);
}

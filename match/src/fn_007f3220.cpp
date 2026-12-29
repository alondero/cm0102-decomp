#include "game.h"

s32 compare_split_group(s32 left, s32 right)
{
    return (s8)(*(s8 *)(*(s32 *)(left + 9) + 32) >= 6 ? 2 : 1) - (s8)(*(s8 *)(*(s32 *)(right + 9) + 32) >= 6 ? 2 : 1);
}

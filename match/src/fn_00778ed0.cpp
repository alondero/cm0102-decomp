#include "game.h"

s32 compare_player_reputation(s32 left, s32 right)
{
    return *(s16 *)(*(s32 *)(*(s32 *)right + 97) + 9) - *(s16 *)(*(s32 *)(*(s32 *)left + 97) + 9);
}

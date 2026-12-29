#include "game.h"

s32 compare_first_shorts(s32 left, s32 right)
{
    return *(s16 *)left - *(s16 *)right;
}

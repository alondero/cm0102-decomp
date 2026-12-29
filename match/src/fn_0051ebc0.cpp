#include "game.h"

s32 compare_draw_seed(s32 left, s32 right)
{
    return *(s8 *)(right + 6) - *(s8 *)(left + 6);
}

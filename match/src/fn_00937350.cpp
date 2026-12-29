#include "game.h"

s32 get_pixels_per_em(s32 context)
{
    return *(s32 *)(*(s32 *)(context + 40) + 96);
}

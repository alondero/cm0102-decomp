#include "game.h"

void duplicate_top(s32 context)
{
    *(s32 *)*(s32 *)(context + 32) = *(s32 *)(*(s32 *)(context + 32) - 4);
    *(s32 *)(context + 32) += 4;
}

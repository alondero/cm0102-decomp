#include "game.h"

void disable_auto_flip(s32 context)
{
    *(s8 *)(*(s32 *)(context + 40) + 138) = 0;
}

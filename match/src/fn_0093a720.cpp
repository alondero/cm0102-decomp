#include "game.h"

void jump_relative(s32 context)
{
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    *(s32 *)context += *(s32 *)stack_top - 1;
}

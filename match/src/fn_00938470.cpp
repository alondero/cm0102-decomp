#include "game.h"

void push_projection_vector(s32 context)
{
    *(s32 *)*(s32 *)(context + 32) = *(s16 *)(context + 20);
    s32 stack_top = *(s32 *)(context + 32) += 4;
    *(s32 *)stack_top = *(s16 *)(context + 22);
    *(s32 *)(context + 32) += 4;
}

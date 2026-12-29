#include "game.h"

void push_projection_vector_zipdir(s32 context)
{
    *(s32 *)*(s32 *)(context + 32) = *(s16 *)(context + 24);
    s32 stack_top = *(s32 *)(context + 32) += 4;
    *(s32 *)stack_top = *(s16 *)(context + 26);
    *(s32 *)(context + 32) += 4;
}

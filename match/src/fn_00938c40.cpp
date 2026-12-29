#include "game.h"

s32 copy_indexed_value(s32 context)
{
    s32 stack_top = *(s32 *)(context + 32) - 4;
    *(s32 *)stack_top = *(s32 *)(stack_top - *(s32 *)stack_top * 4);
    return stack_top;
}

#include "match.h"


void fn_00939e30(s32 context)
{
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    s32 value = *(s32 *)stack_top;
    s32 next_top = stack_top - 4;
    *(s32 *)(context + 32) = next_top;
    *(s32 *)(*(s32 *)(*(s32 *)(context + 40) + 4) + *(s32 *)next_top * 4) = value;
}

#include "match.h"


void fn_009387b0(s32 context)
{
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    *(s32 *)(*(s32 *)(context + 40) + 88) = *(s32 *)stack_top;
}

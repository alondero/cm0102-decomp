#include "match.h"


void fn_00939840(s32 context)
{
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    *(s16 *)(*(s32 *)(context + 40) + 134) = *(s16 *)stack_top;
}

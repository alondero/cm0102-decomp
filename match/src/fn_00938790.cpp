#include "match.h"


void fn_00938790(s32 context)
{
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    *(s32 *)(*(s32 *)(context + 40) + 108) = *(s32 *)stack_top;
}

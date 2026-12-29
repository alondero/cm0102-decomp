#include "match.h"


void fn_009387f0(s32 context)
{
    s32 graphics = *(s32 *)(context + 40);
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    s16 width = *(s16 *)stack_top;
    *(s16 *)(graphics + 136) = width;
    *(s32 *)(graphics + 96) = ((s32 (*)(s32, s32))*(s32 *)(graphics + 152))(graphics, width);
}

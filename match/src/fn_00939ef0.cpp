#include "match.h"


void fn_00939ef0(s32 context)
{
    s32 graphics = *(s32 *)(context + 40);
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    s32 value = *(s32 *)stack_top;
    s32 value_2 = stack_top - 4;
    *(s32 *)(context + 32) = value_2;
    s32 entry_index = *(s32 *)value_2;
    *(s32 *)(*(s32 *)(graphics + 8) + entry_index * 4) = ((s32 (*)(s32, s32))*(s32 *)(graphics + 152))(graphics, value);
}

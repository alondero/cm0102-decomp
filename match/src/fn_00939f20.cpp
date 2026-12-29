#include "game.h"

s32 push_control_value(s32 context, u32 value, u32 value_2, u32 value_3)
{
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    *(s32 *)*(s32 *)(context + 32) = ((s32 (*)(s32, s32))*(s32 *)(context + 82))(context, *(s32 *)stack_top);
    s32 result = *(s32 *)(context + 32) += 4;
    return result;
}

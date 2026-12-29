#include "game.h"

void write_control_value(s32 context)
{
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    s32 left = *(s32 *)stack_top;
    s32 value = stack_top - 4;
    *(s32 *)(context + 32) = value;
    s32 entry_index = *(s32 *)value;
    ((s32 *)*(s32 *)(*(s32 *)(context + 40) + 8))[entry_index] = left;
    if (left != 0) {
        s32 stretch = ((s32 (*)(s32, s32))*(s32 *)(context + 82))(context, entry_index);
        if (stretch != 0 && stretch != left) {
            ((s32 *)*(s32 *)(*(s32 *)(context + 40) + 8))[entry_index] = multiply_fixed(left, divide_fixed(left, stretch));
        }
    }
}

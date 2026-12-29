#include "match.h"


s8 fn_009399a0(s32 context)
{
    s32 graphics = *(s32 *)(context + 40);
    s32 value = *(s32 *)(context + 32) -= 4;
    s32 selector = *(s32 *)value;
    s32 value_2 = value - 4;
    *(s32 *)(context + 32) = value_2;
    s8 allowed = *(s8 *)(graphics + 200);
    s32 value_3 = *(s32 *)value_2;
    if (allowed != 0) {
        if (selector == 1) {
            s32 change_one = (*(s32 *)(graphics + 104) ^ value_3) & selector;
            *(s32 *)(graphics + 104) = *(s32 *)(graphics + 104) ^ change_one;
            return change_one;
        }
        if (selector == 2) {
            s32 change_two = (*(s32 *)(graphics + 104) ^ value_3) & selector;
            *(s32 *)(graphics + 104) = *(s32 *)(graphics + 104) ^ change_two;
            return change_two;
        }
    }
    return allowed;
}

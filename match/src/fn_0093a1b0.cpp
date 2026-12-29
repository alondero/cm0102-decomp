#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};

void fn_0093a1b0(s32 context)
{
    s32 graphics = *(s32 *)(context + 40);
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    s32 value = 0;
    s32 selector = *(s32 *)stack_top;
    if ((s8)(selector & 1) != 0) {
        value = 1;
    }
    if ((s8)(selector & 2) != 0 && ((Bits0_1 *)(graphics + 183))->field != 0) {
        value = value | 256;
    }
    if ((s8)(selector & 4) != 0 && (s8)(*(s8 *)(graphics + 183) & 2) != 0) {
        value = value | 512;
    }
    *(s32 *)stack_top = value;
    *(s32 *)(context + 32) += 4;
}

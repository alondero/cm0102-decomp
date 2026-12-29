#include "game.h"

void loop_call_function(s32 context)
{
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    s32 entry = *(s32 *)(*(s32 *)(context + 40) + 144) + *(s32 *)stack_top * 8;
    s32 code_base = ((s32 *)*(s32 *)(context + 40))[*(u16 *)(entry + 6) + 39];
    s32 early_2 = *(s32 *)entry + code_base;
    u16 value = *(u16 *)(entry + 4);
    s32 early_1 = value + *(s32 *)entry + code_base;
    s32 next_top = stack_top - 4;
    *(s32 *)(context + 32) = next_top;
    s16 loops = *(s16 *)next_top - 1;
    s32 runner = *(s32 *)(context + 78);
    if (loops >= 0) {
        s32 count = loops + 1;
        do {
            ((void (*)(s32, s32, s32))runner)(context, early_2, early_1);
            count--;
        } while (count != 0);
    }
}

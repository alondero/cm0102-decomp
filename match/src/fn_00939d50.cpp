#include "game.h"

s8 push_counted_bytes(s32 context)
{
    s32 next_top;
    s32 code = *(s32 *)context;
    s16 span = *(u8 *)code - 1;
    s32 code_ptr = code + 1;
    s32 stack_top = *(s32 *)(context + 32);
    *(s32 *)context = code_ptr;
    if (span >= 0) {
        s32 count = span + 1;
        do {
            *(s32 *)stack_top = *(u8 *)code_ptr++;
            next_top = stack_top + 4;
            stack_top = next_top;
            count--;
        } while (count != 0);
        *(s32 *)context = code_ptr;
        *(s32 *)(context + 32) = next_top;
        return context;
    }
    *(s32 *)context = code_ptr;
    *(s32 *)(context + 32) = stack_top;
    return context;
}

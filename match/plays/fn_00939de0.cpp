#include "game.h"

u32 push_counted_words(s32 context)
{
    u8 *code;
    s32 next_code;
    s32 next_top;
    s32 code_start = *(s32 *)context;
    s32 stack_top = *(s32 *)(context + 32);
    code = (u8 *)(code_start + 1);
    s16 span = *(u8 *)code_start - 1;
    *(s32 *)context = (s32)code;
    if (span >= 0) {
        s32 count = span + 1;
        do {
            s32 value = (s32)(code + 1);
            next_top = stack_top + 4;
            next_code = value + 1;
            *(s32 *)stack_top = (s16)(*code * 256 + code[1]);
            count--;
            stack_top = next_top;
            code = (u8 *)next_code;
        } while (count != 0);
        *(s32 *)(context + 32) = next_top;
        *(s32 *)context = next_code;
        return next_code;
    }
    *(s32 *)(context + 32) = stack_top;
    *(s32 *)context = (s32)code;
    return (u32)code;
}

#include "game.h"

s32 run_instructions(s32 context, u32 start, u32 end, u32 value, u32 unused_two, u32 unused_three)
{
    s32 graphics = *(s32 *)(context + 40);
    s32 saved_ip = *(s32 *)context;
    *(s32 *)context = start;
    s32 opcodes = *(s32 *)(graphics + 140);
    if (start < end) {
        do {
            s32 opcode = *(u8 *)start;
            *(s32 *)(context + 4) = opcode;
            s32 handler = ((s32 *)opcodes)[opcode];
            *(s32 *)context = start + 1;
            ((void (*)(s32))handler)(context);
            start = *(s32 *)context;
        } while (start < end);
    }
    *(s32 *)context = saved_ip;
    return start;
}

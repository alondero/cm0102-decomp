#include "game.h"

s32 define_instruction(s32 context)
{
    s32 length;
    s32 code_start;
    s32 entry;
    s16 count;
    s32 graphics;
    s32 next_opcode;
    u8 *code_ptr;
    s32 push_kind;
    u32 push_case;
    s32 first_opcode;
    s32 body;
    s32 body_next;
    s32 code_base;
    u8 font_program;
    s8 opcode;
    s32 stack_top;
    s16 i;
    graphics = *(s32 *)(context + 40);
    stack_top = *(s32 *)(context + 32) -= 4;
    entry = *(s32 *)(graphics + 148);
    opcode = *(s8 *)stack_top;
    i = *(s16 *)(graphics + 202) - 1;
    if (i >= 0) {
        do {
            if (*(s8 *)(entry + 7) == opcode) {
                goto L4_l;
            }
            entry += 8;
            i--;
        } while (i >= 0);
    }
    entry = 0;
L4_l:;
    ;
    code_start = *(s32 *)context;
    font_program = *(u8 *)(graphics + 201);
    code_base = ((s32 *)graphics)[font_program + 39];
    if (entry == 0) {
        count = *(s16 *)(graphics + 202);
        entry = *(s32 *)(graphics + 148) + count * 8;
        *(s16 *)(graphics + 202) = count + 1;
    }
    *(s8 *)(entry + 6) = font_program;
    *(s8 *)(entry + 7) = opcode;
    *(s32 *)entry = *(s32 *)context - code_base;
    body = *(s32 *)context;
    first_opcode = *(u8 *)body;
    body_next = body + 1;
    *(s32 *)(context + 4) = first_opcode;
    *(s32 *)context = body_next;
    if (first_opcode != 45) {
        do {
            push_kind = *(s32 *)(context + 4);
            code_ptr = (u8 *)*(s32 *)context;
            push_case = push_kind - 64;
            switch ((s32)push_case) {
            case 0:
                code_ptr = (u8 *)((s32)code_ptr + *code_ptr + 1);
                break;
            case 1:
                code_ptr = (u8 *)((s32)code_ptr + *code_ptr * 2 + 1);
                break;
            case 112:
            case 113:
            case 114:
            case 115:
            case 116:
            case 117:
            case 118:
            case 119:
                code_ptr = (u8 *)((s32)code_ptr + push_kind - 175);
                break;
            case 120:
            case 121:
            case 122:
            case 123:
            case 124:
            case 125:
            case 126:
            case 127:
                code_ptr = (u8 *)((s32)code_ptr + push_kind * 2 - 366);
                break;
            }
            *(s32 *)context = (s32)code_ptr;
            next_opcode = *code_ptr;
            *(s32 *)(context + 4) = next_opcode;
            *(s32 *)context = (s32)(code_ptr + 1);
        } while (next_opcode != 45);
    }
    length = context;                        // the upper half stays the argument's
    *(s16 *)&length = *(s16 *)context - (s16)code_start;
    length--;
    *(s16 *)(entry + 4) = length;
    return length;
}

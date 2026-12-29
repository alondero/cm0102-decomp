#include "game.h"

void define_function(s32 context)
{
    s32 next_opcode;
    u8 *code_ptr;
    s32 graphics = *(s32 *)(context + 40);
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    s32 entry = *(s32 *)(graphics + 144) + *(s32 *)stack_top * 8;
    u16 font_program = *(u8 *)(graphics + 201);
    *(s16 *)(entry + 6) = font_program;
    *(s32 *)entry = *(s32 *)context - ((s32 *)graphics)[font_program + 39];
    s32 code_start = *(s32 *)context;
    s32 first_opcode = *(u8 *)code_start;
    *(s32 *)(context + 4) = first_opcode;
    *(s32 *)context = code_start + 1;
    if (first_opcode != 45) {
        do {
            s32 opcode = *(s32 *)(context + 4);
            code_ptr = (u8 *)*(s32 *)context;
            u32 push_kind = opcode - 64;
            switch ((s32)push_kind) {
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
                code_ptr = (u8 *)((s32)code_ptr + opcode - 175);
                break;
            case 120:
            case 121:
            case 122:
            case 123:
            case 124:
            case 125:
            case 126:
            case 127:
                code_ptr = (u8 *)((s32)code_ptr + opcode * 2 - 366);
                break;
            }
            *(s32 *)context = (s32)code_ptr;
            next_opcode = *code_ptr;
            *(s32 *)(context + 4) = next_opcode;
            *(s32 *)context = (s32)(code_ptr + 1);
        } while (next_opcode != 45);
    }
    *(s16 *)(entry + 4) = *(s16 *)context - code_start - 1;
}

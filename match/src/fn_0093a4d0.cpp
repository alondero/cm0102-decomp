#include "game.h"

s32 skip_if_false(s32 context)
{
    u8 *code_ptr;
    s32 current;
    u32 push_kind;
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    if (*(s32 *)stack_top == 0) {
        s32 depth = 1;
        do {
            s32 code = *(s32 *)context;
            s32 opcode = *(u8 *)code;
            code_ptr = (u8 *)(code + 1);
            s32 value = context + 4;
            *(s32 *)value = opcode;
            *(s32 *)context = (s32)code_ptr;
            switch (opcode) {
            default:
                current = *(s32 *)(context + 4);
                push_kind = current - 64;
                switch ((s32)push_kind) {
                case 0:
                    code_ptr = (u8 *)((s32)code_ptr + *code_ptr + 1);
                    *(s32 *)context = (s32)code_ptr;
                    continue;
                case 1:
                    code_ptr = (u8 *)((s32)code_ptr + *code_ptr * 2 + 1);
                    *(s32 *)context = (s32)code_ptr;
                    continue;
                case 112:
                case 113:
                case 114:
                case 115:
                case 116:
                case 117:
                case 118:
                case 119:
                    code_ptr = (u8 *)((s32)code_ptr + current - 175);
                    *(s32 *)context = (s32)code_ptr;
                    continue;
                case 120:
                case 121:
                case 122:
                case 123:
                case 124:
                case 125:
                case 126:
                case 127:
                    code_ptr = (u8 *)((s32)code_ptr + current * 2 - 366);
                    break;
                }
                *(s32 *)context = (s32)code_ptr;
                break;
            case 89:
                depth--;
                break;
            case 88:
                depth++;
                break;
            case 27:
                if (depth == 1) {
                    return (s32)code_ptr;
                }
                break;
            }
        } while (depth != 0);
        return (s32)code_ptr;
    }
    return stack_top;
}

#include "game.h"

u32 apply_unary_operator(s32 context)
{
    s32 result;
    s32 slot;
    s32 stack_top;
    s32 negated;
    s8 integer;
    s32 rounded;
    s32 opcode;
    u32 operation;
    opcode = *(s32 *)(context + 4);
    stack_top = *(s32 *)(context + 32);
    slot = stack_top - 4;
    operation = opcode - 86;
    result = *(s32 *)slot;
    switch ((s32)operation) {
    case 0:
    case 1:
        if (result >= 0) {
            rounded = result + 32 & 0xffffffc0u;
        } else {
            rounded = -(-result + 32 & 0xffffffc0u);
        }
        if ((rounded ^ result) < 0 && result != 0) {
            rounded = 0;
        }
        integer = rounded >> 6;
        if (opcode == 86) {
            integer++;
        }
        *(s32 *)slot = (u8)(~integer & 1);
        *(s32 *)(context + 32) = stack_top;
        return result;
    case 6:
        *(s32 *)slot = result == 0;
        *(s32 *)(context + 32) = stack_top;
        return result;
    case 14:
        if (result > 0) {
            goto L16_l;
        }
        break;
    case 15:
        break;
    case 17:
        result += 63;
        goto L15_l;
    case 16:
        goto L15_l;
    default:
        goto L17_l;
    }
    negated = -result;
    *(s32 *)slot = negated;
    *(s32 *)(context + 32) = stack_top;
    return negated;
L15_l:;
    ;
    result = result & 0xffffffc0u;
L16_l:;
    ;
    *(s32 *)slot = result;
    slot = stack_top;
L17_l:;
    ;
    *(s32 *)(context + 32) = slot;
    return result;
}

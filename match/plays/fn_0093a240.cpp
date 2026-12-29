#include "game.h"

u32 apply_binary_operator(s32 context)
{
    s32 left;
    s32 right;
    s32 *stack_top;
    s32 result_slot;
    s32 quotient;
    s32 product;
    s32 difference;
    s32 sum;
    u32 operation;
    stack_top = (s32 *)(*(s32 *)(context + 32) - 4);
    operation = *(s32 *)(context + 4) - 80;
    right = *stack_top;
    left = stack_top[-1];
    result_slot = (s32)(stack_top - 1);
    switch ((s32)operation) {
    case 0:
        *(s32 *)result_slot = left < right;
        *(s32 *)(context + 32) = (s32)stack_top;
        return left;
    case 1:
        *(s32 *)result_slot = left <= right;
        *(s32 *)(context + 32) = (s32)stack_top;
        return left;
    case 2:
        *(s32 *)result_slot = left > right;
        *(s32 *)(context + 32) = (s32)stack_top;
        return left;
    case 3:
        *(s32 *)result_slot = left >= right;
        *(s32 *)(context + 32) = (s32)stack_top;
        return left;
    case 4:
        *(s32 *)result_slot = left == right;
        *(s32 *)(context + 32) = (s32)stack_top;
        return left;
    case 5:
        *(s32 *)result_slot = left != right;
        *(s32 *)(context + 32) = (s32)stack_top;
        return left;
    case 10:
        if (left == 0 || right == 0) {
            goto L13_l;
        }
        break;
    case 11:
        if (left == 0 && right == 0) {
            goto L13_l;
        }
        break;
    case 16:
        sum = left + right;
        *(s32 *)result_slot = sum;
        *(s32 *)(context + 32) = (s32)stack_top;
        return sum;
    case 17:
        difference = left - right;
        *(s32 *)result_slot = difference;
        *(s32 *)(context + 32) = (s32)stack_top;
        return difference;
    case 19:
        product = multiply_to_fraction(left, right);
        *(s32 *)result_slot = product;
        *(s32 *)(context + 32) = (s32)stack_top;
        return product;
    case 18:
        quotient = left * 64 / right;
        stack_top[-1] = quotient;
        *(s32 *)(context + 32) = (s32)stack_top;
        return quotient;
    case 59:
        if (left < right) {
            *(s32 *)result_slot = right;
            *(s32 *)(context + 32) = (s32)stack_top;
            return right;
        }
        goto L22_l;
    case 60:
        if (left > right) {
            left = right;
        }
        goto L22_l;
    default:
        goto L23_l;
    }
    *(s32 *)result_slot = 1;
    *(s32 *)(context + 32) = (s32)stack_top;
    return 1;
L13_l:;
    ;
    *(s32 *)result_slot = 0;
    *(s32 *)(context + 32) = (s32)stack_top;
    return 0;
L22_l:;
    ;
    *(s32 *)result_slot = left;
    result_slot = (s32)stack_top;
L23_l:;
    ;
    *(s32 *)(context + 32) = result_slot;
    return left;
}

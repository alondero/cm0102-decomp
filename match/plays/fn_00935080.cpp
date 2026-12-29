#include "game.h"

u32 normalize_vector(s32 x_ptr, s32 y_ptr)
{
    s32 length;
    s32 value = *(s32 *)x_ptr;
    if (value == 0) {
        *(s32 *)y_ptr = *(s32 *)y_ptr >= 0 ? 0x4000 : -0x4000;
        return y_ptr;
    }
    s32 value_2 = *(s32 *)y_ptr;
    if (value_2 == 0) {
        *(s32 *)x_ptr = value >= 0 ? 0x4000 : -0x4000;
        return value;
    }
    s32 abs_x = value;
    if (value < 0) {
        abs_x = -value;
    }
    s32 abs_y = value_2;
    if (value_2 < 0) {
        abs_y = -value_2;
    }
    if (abs_x > abs_y) {
        abs_y = abs_y >> 1;
    } else {
        abs_x = abs_x >> 1;
    }
    s32 estimate = abs_x + abs_y;
    s32 scaled_x = value * 0x4000 / estimate;
    s32 scaled_y = value_2 * 0x4000 / estimate;
    s32 guess = 0x4000;
    s32 square = scaled_y * scaled_y + scaled_x * scaled_x;
    while (1) {
        length = square / guess + guess + 1 >> 1;
        if (guess == length) {
            break;
        }
        guess = length;
    }
    *(s32 *)x_ptr = scaled_x * 0x4000 / length;
    s32 result_y = scaled_y * 0x4000 / length;
    *(s32 *)y_ptr = result_y;
    return result_y;
}

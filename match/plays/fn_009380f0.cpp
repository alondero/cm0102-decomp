#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};

s32 set_dual_projection_to_line(s32 context)
{
    s32 *second_again;
    s32 *first_again;
    s32 *second_zone;
    s32 *first_zone;
    first_zone = (s32 *)*(s32 *)(context + 12);
    s32 stack_top = *(s32 *)(context + 32) - 4;
    second_zone = (s32 *)*(s32 *)(context + 16);
    *(s32 *)(context + 32) = stack_top;
    s32 second_point = *(s32 *)stack_top;
    s32 stack_next = stack_top - 4;
    *(s32 *)(context + 32) = stack_next;
    s32 first_point = *(s32 *)stack_next;
    s32 dy = ((s32 *)first_zone[1])[first_point] * 1024 - ((s32 *)second_zone[1])[second_point] * 1024;
    s32 dx = ((s32 *)*first_zone)[first_point] * 1024 - ((s32 *)*second_zone)[second_point] * 1024;
    s32 length = get_vector_length(dx, dy);
    s32 unit_x = divide_fixed(dx, length);
    s32 unit_y = divide_fixed(dy, length);
    *(s16 *)(context + 20) = unit_x >> 2;
    *(s16 *)(context + 22) = unit_y >> 2;
    first_again = (s32 *)*(s32 *)(context + 12);
    second_again = (s32 *)*(s32 *)(context + 16);
    s32 original_dy = ((s32 *)first_again[3])[first_point] * 1024 - ((s32 *)second_again[3])[second_point] * 1024;
    s32 original_dx = ((s32 *)first_again[2])[first_point] * 1024 - ((s32 *)second_again[2])[second_point] * 1024;
    s32 original_length = get_vector_length(original_dx, original_dy);
    s32 original_x = divide_fixed(original_dx, original_length);
    s32 original_y = divide_fixed(original_dy, original_length);
    *(s16 *)(context + 28) = original_x >> 2;
    *(s16 *)(context + 30) = original_y >> 2;
    if (((Bits0_1 *)(context + 4))->field != 0) {
        s16 rotated = *(s16 *)(context + 22);
        *(s16 *)(context + 22) = *(s16 *)(context + 20);
        *(s16 *)(context + 20) = -rotated;
        s16 rotated_original = -*(s16 *)(context + 30);
        *(s16 *)(context + 30) = *(s16 *)(context + 28);
        *(s16 *)(context + 28) = rotated_original;
    }
    s32 dot = (*(s16 *)(context + 26) * *(s16 *)(context + 22) + 0x2000 >> 14) + (*(s16 *)(context + 24) * *(s16 *)(context + 20) + 0x2000 >> 14);
    if ((s16)dot > -1024 && (s16)dot < 1024) {
        dot = (s16)dot < 0 ? -0x4000 : 0x4000;
    }
    *(s16 *)(context + 64) = dot;
    *(s32 *)(context + 66) = (u32)move_point_along_freedom;
    *(s32 *)(context + 70) = (u32)project_vector;
    *(s32 *)(context + 74) = (u32)project_dual_vector;
    return dot;
}

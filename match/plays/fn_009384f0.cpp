#include "game.h"

s32 move_point_to_intersection(Preferences *context)
{
    s32 *stack_ptr;
    s32 *second_zone;
    s32 *first_zone;
    Person *new_stack;
    s32 *target_zone;
    s32 result;
    s32 offset_y;
    s32 cross_dy;
    first_zone = (s32 *)context->favourite_clubs[1];
    stack_ptr = (s32 *)((s32)context->favourite_staff[1] - 4);
    s32 a_x = *first_zone;
    s32 a_y = first_zone[1];
    s32 value = *stack_ptr;
    s32 value_2 = stack_ptr[-1];
    stack_ptr--;
    s32 start_x = ((s32 *)a_x)[value_2];
    s32 start_y = ((s32 *)a_y)[value_2];
    second_zone = (s32 *)context->favourite_clubs[2];
    stack_ptr--;
    s32 first_dy = ((s32 *)a_y)[value] - start_y;
    s32 b_end = *stack_ptr;
    stack_ptr--;
    s32 first_dx = ((s32 *)a_x)[value] - start_x;
    s32 b_x = *second_zone;
    s32 b_start = *stack_ptr;
    s32 b_y = second_zone[1];
    new_stack = (Person *)(stack_ptr - 1);
    s32 other_x = ((s32 *)b_x)[b_start];
    s32 other_dx = ((s32 *)b_x)[b_end] - other_x;
    s32 other_y = ((s32 *)b_y)[b_start];
    s32 other_dy = ((s32 *)b_y)[b_end] - other_y;
    s32 point = *(s32 *)new_stack;
    context->favourite_staff[1] = new_stack;
    *(s8 *)(*(s32 *)&context->disliked_clubs[0]->name[36] + point) = *(s8 *)(*(s32 *)&context->disliked_clubs[0]->name[36] + point) | 3;
    target_zone = (s32 *)context->disliked_clubs[0];
    s32 target_x = *target_zone;
    s32 target_y = target_zone[1];
    if (first_dy == 0) {
        if (other_dx == 0) {
            ((s32 *)target_x)[point] = other_x;
            ((s32 *)target_y)[point] = start_y;
            return start_y;
        }
        offset_y = other_y - start_y;
        cross_dy = -other_dy;
    } else {
        if (first_dx == 0) {
            if (other_dy == 0) {
                ((s32 *)target_x)[point] = start_x;
                ((s32 *)target_y)[point] = other_y;
                return other_y;
            }
            offset_y = other_x - start_x;
            cross_dy = -other_dx;
        } else {
            s32 dx_copy = first_dx;
            if (first_dx < 0) {
                dx_copy = -first_dx;
            }
            s32 value_3 = first_dy;
            if (first_dy < 0) {
                value_3 = -first_dy;
            }
            if (dx_copy > value_3) {
                s32 result_2 = divide_fixed(first_dy, first_dx);
                offset_y = other_y - start_y - multiply_fixed(other_x - start_x, result_2);
                cross_dy = multiply_fixed(other_dx, result_2) - other_dy;
            } else {
                s32 result_3 = divide_fixed(first_dx, first_dy);
                offset_y = multiply_fixed(other_y - start_y, result_3) + start_x - other_x;
                cross_dy = other_dx - multiply_fixed(other_dy, result_3);
            }
        }
    }
    if (cross_dy != 0) {
        s32 value_4 = offset_y;
        if (offset_y < 0) {
            value_4 = -offset_y;
        }
        s32 value_5 = cross_dy;
        if (cross_dy < 0) {
            value_5 = -cross_dy;
        }
        if (value_4 < value_5) {
            s32 result_4 = divide_fixed(offset_y, cross_dy);
            ((s32 *)target_x)[point] = multiply_fixed(other_dx, result_4) + other_x;
            result = multiply_fixed(other_dy, result_4);
        } else if (offset_y != 0) {
            s32 result_5 = divide_fixed(cross_dy, offset_y);
            ((s32 *)target_x)[point] = divide_fixed(other_dx, result_5) + other_x;
            result = divide_fixed(other_dy, result_5);
        } else {
            ((s32 *)target_x)[point] = other_x;
            ((s32 *)target_y)[point] = other_y;
            return other_y;
        }
        s32 result_6 = result + other_y;
        ((s32 *)target_y)[point] = result_6;
        return result_6;
    }
    ((s32 *)target_x)[point] = (first_dx >> 1) + other_x + (other_dx >> 1) + start_x >> 1;
    s32 result_7 = other_y + (other_dy >> 1);
    ((s32 *)target_y)[point] = (first_dy >> 1) + result_7 + start_y >> 1;
    return result_7;
}

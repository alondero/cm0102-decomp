#include "game.h"
namespace here {
    s32 fn_009447e0(s32, s32);
}

s16 adjust_angle(s32 context)
{
    TeamAward *move_distance;
    TeamAward *y_offset;
    s32 *pointer;
    s32 *pointer_2;
    s32 is_negative_y;
    s32 is_negative_x;
    s32 is_steep;
    s16 *penalties;
    s32 *reference_zone;
    s32 *zone;
    s32 error;
    s32 graphics = *(s32 *)(context + 40);
    s16 saved_free_y = *(s16 *)(context + 22);
    s16 saved_free_x = *(s16 *)(context + 20);
    s32 value = *(s32 *)(context + 32) -= 4;
    zone = (s32 *)*(s32 *)(context + 12);
    s32 point = *(s32 *)value;
    s16 saved_dot = *(s16 *)(context + 64);
    reference_zone = (s32 *)*(s32 *)(context + 8);
    s32 value_2 = *(s32 *)(context + 48) * 4;
    s32 dx = ((s32 *)*zone)[point] - *(s32 *)(value_2 + *reference_zone);
    s32 dy = ((s32 *)zone[1])[point] - *(s32 *)(reference_zone[1] + value_2);
    if (dy < 0) {
        dy = -dy;
        is_negative_y = 1;
        is_steep = 0;
    } else {
        is_steep = 0;
        is_negative_y = 0;
    }
    if (dx < is_steep) {
        dx = -dx;
        is_negative_x = 1;
    } else {
        is_negative_x = is_steep;
    }
    if (dy > dx) {
        is_steep = 1;
    } else {
        s32 value_3 = dy;
        dy = dx;
        dx = value_3;
    }
    s32 scaled_major = dy * 1024;
    s32 scaled_minor = -(dx * 1024);
    s32 length = get_vector_length(scaled_minor, scaled_major);
    s32 unit_minor = divide_fixed(scaled_minor, length);
    s32 unit_major = divide_fixed(scaled_major, length);
    s32 angle_ptr = *(s32 *)(graphics + 192);
    s32 best_penalty = 640;
    penalties = (s16 *)*(s32 *)(graphics + 196);
    s32 best_index = -1;
    s16 i = 0;
    while (i < 20) {
        s32 penalty = *penalties;
        penalties++;
        if (penalty >= best_penalty) {
            break;
        }
        s32 value_4 = angle_ptr + 4;
        *(s16 *)(context + 20) = *(s16 *)angle_ptr;
        s16 angle_y = *(s16 *)value_4;
        s32 error_y = angle_y - (s16)(unit_major >> 2);
        angle_ptr = value_4 + 4;
        s32 error_x = *(s16 *)(context + 20) - (s16)(unit_minor >> 2);
        *(s16 *)(context + 22) = angle_y;
        if (error_x < 0) {
            error_x = -error_x;
        }
        if (error_y < 0) {
            error_y = -error_y;
        }
        if (error_x > error_y) {
            error = (error_y >> 1) + error_x;
        } else {
            error = (error_x >> 1) + error_y;
        }
        if (error <= 0xc9107b7) {
            s32 cross_y = here::fn_009447e0(dx, angle_y);
            s32 cross = cross_y + here::fn_009447e0(dy, *(s16 *)(context + 20));
            if (cross < 0) {
                cross = -cross;
            }
            s32 score = (*(s16 *)(graphics + 134) * cross >> 6) + penalty;
            if (score < best_penalty) {
                best_index = i;
                best_penalty = score;
            }
        }
        i++;
    }
    move_distance = 0;
    if (best_index >= 0) {
        s16 best_x = *(s16 *)(*(s32 *)(graphics + 192) + best_index * 8);
        *(s16 *)(context + 20) = best_x;
        s16 best_y = *(s16 *)(*(s32 *)(graphics + 192) + best_index * 8 + 4);
        *(s16 *)(context + 22) = best_y;
        if (is_steep != 0) {
            *(s16 *)(context + 22) = best_x;
            *(s16 *)(context + 20) = best_y;
        }
        if (is_negative_x != 0) {
            *(s16 *)(context + 20) = -*(s16 *)(context + 20);
        }
        if (is_negative_y != 0) {
            *(s16 *)(context + 22) = -*(s16 *)(context + 22);
        }
        s16 dot = (*(s16 *)(context + 26) * *(s16 *)(context + 22) + 0x2000 >> 14) + (*(s16 *)(context + 24) * *(s16 *)(context + 20) + 0x2000 >> 14);
        if (dot > -1024 && dot < 1024) {
            dot = dot < 0 ? -0x4000 : 0x4000;
        }
        pointer_2 = (s32 *)*(s32 *)(context + 12);
        pointer = (s32 *)*(s32 *)(context + 8);
        *(s16 *)(context + 64) = dot;
        s32 value_5 = *(s32 *)(context + 48) * 4;
        y_offset = (TeamAward *)(*(s32 *)(pointer_2[1] + value_5) - ((s32 *)pointer[1])[point]);
        s32 x_part = here::fn_009447e0(*(s32 *)(value_5 + *pointer_2) - ((s32 *)*pointer)[point], *(s16 *)(context + 20));
        move_distance = (TeamAward *)(x_part + here::fn_009447e0((s32)y_offset, *(s16 *)(context + 22)));
    }
    move_point_along_freedom(context, *(s32 *)(context + 12), point, move_distance);
    *(s16 *)(context + 20) = saved_free_x;
    *(s16 *)(context + 22) = saved_free_y;
    *(s16 *)(context + 64) = saved_dot;
    return saved_free_y;
}

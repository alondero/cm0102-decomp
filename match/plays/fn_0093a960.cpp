#include "game.h"
namespace here {
    s32 fn_009447e0(s32, s32);
}

s32 move_relative_to_control_value(s32 context)
{
    s32 current;
    s32 point_offset;
    s32 reference_point;
    s32 *reference_zone;
    s32 point;
    s32 value_top;
    s32 *zone;
    s32 distance;
    s32 minimum;
    s32 graphics;
    s32 magnitude;
    s32 single_width;
    s32 original;
    s32 reference_offset;
    s32 opcode;
    s32 difference;
    s32 projector;
    s32 dual_projector;
    s8 set_reference;
    s32 single_graphics;
    s32 negative_gap;
    s32 gap;
    s32 stack_top;
    reference_zone = (s32 *)*(s32 *)(context + 8);
    opcode = *(s32 *)(context + 4);
    zone = (s32 *)*(s32 *)(context + 12);
    stack_top = *(s32 *)(context + 32) - 4;
    graphics = *(s32 *)(context + 40) + 88;
    *(s32 *)(context + 32) = stack_top;
    distance = ((s32 (*)(s32, s32))*(s32 *)(context + 82))(context, *(s32 *)stack_top);
    if (*(s32 *)(graphics + 4) != 0) {
        single_graphics = *(s32 *)(context + 40) + 88;
        single_width = ((s32 (*)(s32))*(s32 *)(context + 86))(context);
        if (distance >= 0) {
            gap = distance - single_width;
            if (gap < 0) {
                gap = -gap;
            }
            if (gap < *(s32 *)(single_graphics + 4)) {
                distance = single_width;
            }
        } else {
            magnitude = -distance;
            negative_gap = magnitude - single_width;
            if (negative_gap < 0) {
                negative_gap = -negative_gap;
            }
            if (negative_gap < *(s32 *)(single_graphics + 4)) {
                magnitude = single_width;
            }
            distance = -magnitude;
        }
    }
    value_top = *(s32 *)(context + 32) -= 4;
    set_reference = opcode & 16;
    point = *(s32 *)value_top;
    reference_point = *(s32 *)(context + 48);
    *(s32 *)(context + 52) = reference_point;
    *(s32 *)(context + 56) = point;
    if (set_reference != 0) {
        *(s32 *)(context + 48) = point;
    }
    if ((s32)zone == *(s32 *)(context + 36)) {
        ((s32 *)zone[2])[point] = here::fn_009447e0(distance, *(s16 *)(context + 20)) + ((s32 *)reference_zone[2])[reference_point];
        ((s32 *)*zone)[point] = ((s32 *)zone[2])[point];
        ((s32 *)zone[3])[point] = here::fn_009447e0(distance, *(s16 *)(context + 22)) + ((s32 *)reference_zone[3])[reference_point];
        ((s32 *)zone[1])[point] = ((s32 *)zone[3])[point];
    }
    dual_projector = *(s32 *)(context + 74);
    if (dual_projector == (u32)project_x) {
        original = ((s32 *)zone[2])[point] - ((s32 *)reference_zone[2])[reference_point];
    } else {
        reference_offset = reference_point * 4;
        if (dual_projector == (u32)project_y) {
            original = ((s32 *)zone[3])[point] - *(s32 *)(reference_zone[3] + reference_offset);
        } else {
            original = ((s32 (*)(s32, s32, s32))*(s32 *)(context + 74))(context, ((s32 *)zone[2])[point] - *(s32 *)(reference_zone[2] + reference_offset), ((s32 *)zone[3])[point] - *(s32 *)(reference_zone[3] + reference_offset));
        }
    }
    point_offset = reference_point * 4;
    projector = *(s32 *)(context + 70);
    if (projector == (u32)project_x) {
        current = ((s32 *)*zone)[point] - *(s32 *)(point_offset + *reference_zone);
    } else if (projector == (u32)project_y) {
        current = ((s32 *)zone[1])[point] - *(s32 *)(reference_zone[1] + point_offset);
    } else {
        current = ((s32 (*)(s32, s32, s32))*(s32 *)(context + 70))(context, ((s32 *)*zone)[point] - *(s32 *)(point_offset + *reference_zone), ((s32 *)zone[1])[point] - *(s32 *)(reference_zone[1] + point_offset));
    }
    if (*(s8 *)(graphics + 50) != 0 && (original ^ distance) < 0) {
        distance = -distance;
    }
    if ((s8)(opcode & 4) != 0) {
        difference = distance - original;
        if (difference < 0) {
            difference = -difference;
        }
        if (difference > *(s32 *)graphics) {
            distance = original;
        }
        distance = ((s32 (*)(s32, s32, s32))*(s32 *)(graphics + 24))(context, distance, 0);
    }
    if ((s8)(opcode & 8) != 0) {
        minimum = *(s32 *)(graphics + 20);
        if (original >= 0) {
            if (distance < minimum) {
            } else {
                goto L41_l;
            }
        } else {
            minimum = -minimum;
            if (distance <= minimum) {
                goto L41_l;
            }
        }
        distance = minimum;
    }
L41_l:;
    ;
    return ((s32 (*)(s32, s32, s32, s32))*(s32 *)(context + 66))(context, (s32)zone, point, distance - current);
}

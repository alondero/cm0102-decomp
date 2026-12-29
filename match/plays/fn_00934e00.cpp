#include "game.h"
#pragma pack(1)

void compute_point_directions(s32 hinter)
{
    struct Frame {
        s32 value;
        s32 value_2;
        s32 value_3;
        s32 part_c;
        u8 unused[32];
    } frame;
    s16 middle_y;
    s16 middle_x;
    s32 on_curve = *(s32 *)(hinter + 14);
    s32 x_coords = *(s32 *)(hinter + 18);
    s32 y_coords = *(s32 *)(hinter + 22);
    for (s32 contour = 0; contour < *(s16 *)(hinter + 4); contour++) {
        s32 last = ((s16 *)*(s32 *)(hinter + 10))[contour];
        s32 point = ((s16 *)*(s32 *)(hinter + 6))[contour];
        if (point < last) {
            s16 previous_y = ((s16 *)y_coords)[last];
            s16 previous_x = ((s16 *)x_coords)[last];
            if (point <= last) {
                s32 axis_offset = x_coords - y_coords;
                s32 previous_point = last;
                while (1) {
                    s32 y_ptr = y_coords + point * 2;
                    s32 next_point = ((s16 *)*(s32 *)(hinter + 28))[point];
                    s16 current_x = *(s16 *)(y_ptr + axis_offset);
                    s16 current_y = *(s16 *)y_ptr;
                    s16 next_y = ((s16 *)y_coords)[next_point];
                    s16 next_x = ((s16 *)x_coords)[next_point];
                    if (*(s8 *)(point + on_curve) != 0) {
                        s32 in_dx = current_x - previous_x;
                        frame.value = next_x - current_x;
                        frame.value_3 = in_dx;
                        s32 in_dy = current_y - previous_y;
                        frame.value_2 = next_y - current_y;
                        frame.part_c = in_dy;
                        middle_x = current_x;
                        middle_y = current_y;
                    } else {
                        if (*(s8 *)(next_point + on_curve) == 0) {
                            next_x = (s16)(next_x + current_x + 1) >> 1;
                            next_y = (s16)(next_y + current_y + 1) >> 1;
                        }
                        if (*(s8 *)(previous_point + on_curve) == 0) {
                            previous_x = (s16)(previous_x + current_x + 1) >> 1;
                            previous_y = (s16)(current_y + previous_y + 1) >> 1;
                        }
                        s32 sum_y_before = previous_y + current_y + 1;
                        s32 sum_y_after = next_y + current_y + 1;
                        s32 mid_x_after = (s16)(next_x + current_x + 1 >> 1);
                        s32 mid_x_before = (s16)(previous_x + current_x + 1 >> 1);
                        s32 chord_x = mid_x_after - mid_x_before;
                        frame.value = chord_x;
                        frame.value_3 = chord_x;
                        s32 mid_y_after = (s16)(sum_y_after >> 1);
                        s32 sum_x = mid_x_before + mid_x_after + 1;
                        s32 mid_y_before = (s16)(sum_y_before >> 1);
                        s32 chord_y = mid_y_after - mid_y_before;
                        s32 sum_y = mid_y_before + mid_y_after + 1;
                        frame.value_2 = chord_y;
                        middle_x = sum_x >> 1;
                        frame.part_c = chord_y;
                        middle_y = sum_y >> 1;
                    }
                    normalize_vector((u32)&frame.value, (u32)&frame.value_2);
                    ((s32 *)*(s32 *)(hinter + 64))[point] = frame.value;
                    ((s32 *)*(s32 *)(hinter + 68))[point] = frame.value_2;
                    if (*(s8 *)(point + on_curve) != 0 && (frame.value_3 != 0 || frame.value != 0) && (frame.part_c != 0 || frame.value_2 != 0)) {
                        normalize_vector((u32)&frame.value_3, (u32)&frame.part_c);
                        ((s32 *)*(s32 *)(hinter + 72))[point] = frame.value_3;
                        ((s32 *)*(s32 *)(hinter + 76))[point] = frame.part_c;
                    } else {
                        ((s32 *)*(s32 *)(hinter + 72))[point] = ((s32 *)*(s32 *)(hinter + 64))[point];
                        ((s32 *)*(s32 *)(hinter + 76))[point] = ((s32 *)*(s32 *)(hinter + 68))[point];
                    }
                    ((s16 *)*(s32 *)(hinter + 44))[point] = middle_x;
                    ((s16 *)*(s32 *)(hinter + 48))[point] = middle_y;
                    s32 following = point + 1;
                    if (following > last) {
                        break;
                    }
                    previous_y = current_y;
                    previous_x = current_x;
                    previous_point = point;
                    point = following;
                }
            }
        }
    }
}

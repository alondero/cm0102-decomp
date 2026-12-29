#include "game.h"
struct Words2 {
    u32 at[2];
};
#pragma pack(1)

void embolden_glyph(s32 glyph, Finance *memory, s16 amount, s32 factor)
{
    struct Frame {
        char text[8];
        u8 unused[24];
        char text_2[8];
        u8 unused_2[32];
    } frame;
    Club *saved;
    s32 length;
    s16 next_x;
    s16 step = amount / 12;
    s16 half_width = multiply_fixed(*(s32 *)factor, step) - step;
    s16 max_move = half_width * 2;
    if (max_move < 0) {
        max_move = -max_move;
    }
    s16 contour_count = *(s16 *)(glyph + 52);
    if (contour_count > 0 && half_width != 0) {
        s32 point_count = ((s16 *)*(s32 *)(glyph + 60))[contour_count - 1] + 1;
        saved = (Club *)allocate_guarded_memory(memory, point_count * 4);
        s32 i = 0;
        s32 saved_y = (s32)saved + point_count * 2;
        if (point_count > 0) {
            s32 x_delta = (s32)saved - saved_y;
            do {
                s32 y_slot = saved_y + i * 2;
                *(s16 *)(y_slot + x_delta) = ((s16 *)*(s32 *)(glyph + 64))[i++];
                *(s16 *)y_slot = ((s16 *)*(s32 *)(glyph + 68))[i - 1];
            } while (i < point_count);
        }
        for (s32 contour = 0; contour < *(s16 *)(glyph + 52); contour++) {
            s32 first = ((s16 *)*(s32 *)(glyph + 56))[contour];
            s32 last = ((s16 *)*(s32 *)(glyph + 60))[contour];
            s16 previous_x = ((s16 *)*(s32 *)(glyph + 64))[last];
            s32 y_base = *(s32 *)(glyph + 68);
            *(s16 *)frame.text_2 = ((s16 *)*(s32 *)(glyph + 64))[first];
            s16 previous_y = ((s16 *)y_base)[last];
            *(s16 *)&frame.text_2[4] = ((s16 *)*(s32 *)(glyph + 68))[first];
            *(s32 *)frame.text = *(s32 *)frame.text_2;
            s32 current_y = *(s32 *)&frame.text_2[4];
            if (first <= last) {
                s32 next = first + 1;
                while (1) {
                    s16 last_y = current_y;
                    s32 current_x = *(s32 *)frame.text;
                    s16 shifted_x = current_x;
                    s16 moved_x = current_x;
                    s16 original_x = current_x;
                    if (next > last) {
                        *(Words2 *)(s32)frame.text = *(Words2 *)(s32)frame.text_2;
                        next_x = *(s32 *)frame.text;
                    } else {
                        next_x = ((s16 *)*(s32 *)(glyph + 64))[first + 1];
                        s16 next_y = ((s16 *)*(s32 *)(glyph + 68))[first + 1];
                        *(s32 *)frame.text = (u16)next_x;
                        *(s16 *)&frame.text[4] = next_y;
                    }
                    s16 rise_in = previous_y - current_y;
                    s16 rise_out = current_y - *(s32 *)&frame.text[4];
                    if (rise_in > 0) {
                        previous_x += half_width;
                        moved_x = current_x + half_width;
                    } else if (rise_in < 0) {
                        previous_x -= half_width;
                        moved_x = current_x - half_width;
                    }
                    if (rise_out > 0) {
                        shifted_x = current_x + half_width;
                        next_x = *(s32 *)frame.text + half_width;
                    } else if (rise_out < 0) {
                        shifted_x = current_x - half_width;
                        next_x = *(s32 *)frame.text - half_width;
                    }
                    if (moved_x == shifted_x) {
                        ((s16 *)*(s32 *)(glyph + 64))[first] = moved_x;
                    } else {
                        s32 offset = first * 2;
                        s32 y_ptr = offset + *(s32 *)(glyph + 68);
                        s32 x_ptr = offset + *(s32 *)(glyph + 64);
                        s32 y_value = (s16)current_y;
                        s32 in_dx = moved_x - previous_x;
                        s32 in_dy = y_value - previous_y;
                        s32 out_dx = next_x - shifted_x;
                        s32 out_dy = *(s16 *)&frame.text[4] - y_value;
                        s32 cross = out_dx * in_dy - out_dy * in_dx;
                        if (cross != 0) {
                            s32 ratio = divide_fixed((y_value - previous_y) * in_dx - (shifted_x - previous_x) * in_dy, cross);
                            *(s16 *)x_ptr = multiply_fixed(out_dx, ratio) + shifted_x;
                            *(s16 *)y_ptr = multiply_fixed(out_dy, ratio) + current_y;
                        } else {
                            *(s16 *)x_ptr = (moved_x + shifted_x) / 2;
                            *(s16 *)y_ptr = y_value * 2 / 2;
                        }
                        s32 x_base = *(s32 *)(glyph + 64);
                        s32 point_ptr = x_base + first * 2;
                        s32 move_x = ((s16 *)x_base)[first] - (s16)current_x;
                        s32 move_y = ((s16 *)*(s32 *)(glyph + 68))[first] - y_value;
                        s32 abs_x = move_x;
                        if (move_x <= 0) {
                            abs_x = -move_x;
                        }
                        s32 abs_y = move_y;
                        if (move_y <= 0) {
                            abs_y = -move_y;
                        }
                        if (abs_x > abs_y) {
                            length = (abs_y >> 1) + abs_x;
                        } else {
                            length = (abs_x >> 1) + abs_y;
                        }
                        if (length > max_move) {
                            *(s16 *)point_ptr = max_move * move_x / length + current_x;
                            ((s16 *)*(s32 *)(glyph + 68))[first] = max_move * move_y / length + current_y;
                        }
                    }
                    first++;
                    next++;
                    if (first > last) {
                        break;
                    }
                    current_y = *(s32 *)&frame.text[4];
                    previous_x = original_x;
                    previous_y = last_y;
                }
            }
        }
        for (s32 ring = 0; ring < *(s16 *)(glyph + 52); ring++) {
            s32 ring_last = ((s16 *)*(s32 *)(glyph + 60))[ring];
            s32 point = ((s16 *)*(s32 *)(glyph + 56))[ring];
            if (point <= ring_last) {
                s32 last_offset = ring_last * 2;
                s32 copy_delta = (s32)saved - saved_y;
                while (1) {
                    s32 point_offset = point * 2;
                    s32 x_base_again = *(s32 *)(glyph + 64);
                    if ((*(s16 *)(saved_y + point_offset + copy_delta) - *(s16 *)(last_offset + (s32)saved)) * (*(s16 *)(point_offset + x_base_again) - *(s16 *)(x_base_again + last_offset)) < 0) {
                        *(s16 *)(point_offset + x_base_again) = *(s16 *)(x_base_again + last_offset);
                    }
                    s32 y_base_again = *(s32 *)(glyph + 68);
                    s16 anchor_y = *(s16 *)(y_base_again + last_offset);
                    if ((*(s16 *)(point_offset + saved_y) - *(s16 *)(last_offset + saved_y)) * (*(s16 *)(point_offset + y_base_again) - anchor_y) < 0) {
                        *(s16 *)(point_offset + y_base_again) = anchor_y;
                    }
                    point++;
                    if (point > ring_last) {
                        break;
                    }
                    last_offset = point_offset;
                }
            }
        }
        for (s32 value = 0; value < *(s16 *)(glyph + 52); value++) {
            s32 end_point = ((s16 *)*(s32 *)(glyph + 60))[value];
            s32 sum = ((s16 *)*(s32 *)(glyph + 64))[end_point];
            s32 run = 1;
            s32 point_index = ((s16 *)*(s32 *)(glyph + 56))[value];
            s32 run_end = end_point;
            if (point_index <= end_point) {
                do {
                    if (((s16 *)saved)[point_index] == ((s16 *)saved)[run_end]) {
                        sum += ((s16 *)*(s32 *)(glyph + 64))[point_index];
                        run++;
                    } else {
                        if (run > 1) {
                            s16 average = sum / run;
                            point_index--;
                            ((s16 *)*(s32 *)(glyph + 64))[run_end] = average;
                            ((s16 *)*(s32 *)(glyph + 64))[point_index] = average;
                            s32 remaining = run - 1;
                            if (run > 2) {
                                s32 left = remaining - 1;
                                do {
                                    point_index--;
                                    left--;
                                    ((s16 *)*(s32 *)(glyph + 64))[point_index] = average;
                                } while (left != 0);
                            }
                        }
                        sum = ((s16 *)*(s32 *)(glyph + 64))[point_index];
                        run = 1;
                        run_end = point_index;
                    }
                    point_index++;
                } while (point_index <= end_point);
            }
        }
        check_guarded_memory(memory, saved);
    }
}

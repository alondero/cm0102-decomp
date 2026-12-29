#include "game.h"

void add_curve_edges(s32 raster, s32 start_x, s32 start_y, s32 control_x, s32 control_y, s32 end_x, s32 end_y)
{
    char text[448];
    s32 *stack_top;
    s32 *stack_next;
    s32 depth;
    s32 deviation_x = start_x + end_x - control_x * 2 >> 2;
    if (deviation_x < 0) {
        deviation_x = -deviation_x;
    }
    s32 deviation_y = start_y + end_y - control_y * 2 >> 2;
    if (deviation_y < 0) {
        deviation_y = -deviation_y;
    }
    if (deviation_y > deviation_x) {
        deviation_x = deviation_y;
    }
    s32 limit = *(s32 *)(raster + 0x21fc);
    stack_top = (s32 *)text;
    if (deviation_x > limit) {
        depth = 0;
        do {
            deviation_x = deviation_x >> 2;
            depth++;
            stack_top = (s32 *)text;
        } while (deviation_x > limit);
    } else {
        depth = 0;
    }
    while (1) {
        if (depth > 0) {
            stack_top++;
            stack_top++;
            stack_top++;
            stack_top++;
            s32 middle_x = start_x + control_x * 2 + end_x + 2 >> 2;
            s32 middle_y = start_y + control_y * 2 + end_y + 2 >> 2;
            depth--;
            stack_top[-4] = middle_x;
            stack_top[-3] = middle_y;
            stack_top++;
            stack_next = stack_top + 1;
            stack_next[-4] = end_x + control_x + 1 >> 1;
            stack_next[-3] = control_y + end_y + 1 >> 1;
            stack_next[-2] = end_x;
            *stack_top = end_y;
            *stack_next = depth;
            stack_top = stack_next + 1;
            control_x = start_x + control_x + 1 >> 1;
            control_y = start_y + control_y + 1 >> 1;
            end_x = middle_x;
            end_y = middle_y;
        } else {
            add_line_edges(raster, start_x, start_y, end_x, end_y);
            if ((u32)stack_top > (u32)text) {
                depth = stack_top[-1];
                stack_top--;
                stack_top--;
                end_y = *stack_top;
                end_x = stack_top[-1];
                stack_top--;
                stack_top--;
                control_y = *stack_top;
                control_x = stack_top[-1];
                stack_top--;
                stack_top--;
                start_y = *stack_top;
                start_x = stack_top[-1];
                stack_top--;
            } else {
                break;
            }
        }
    }
}

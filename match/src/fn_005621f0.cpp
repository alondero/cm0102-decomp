#include "game.h"

void __stdcall fn_005621f0(u32 spot, s32 button)
{
    s32 *rect;
    rect = (s32 *)saved_images;
    if (rect != 0) {
        left_button_down = 1;
        input_block_timer = button;
        switch ((s32)spot) {
        case 1:
            mouse_x = *rect + 1;
            mouse_y = rect[1] + 1;
            return;
        case 0:
            mouse_x = *rect + 1;
            mouse_y = rect[5] + 2;
            return;
        case 2:
            mouse_x = *rect + 1;
            mouse_y = rect[10] + 2;
            return;
        case 3:
            mouse_x = *rect + 1;
            mouse_y = rect[4] + 1;
            return;
        default:
            left_button_down = 0;
            input_block_timer = 0;
            break;
        }
    }
}

#include "game.h"
namespace here {
    void fn_005e3b50(s32, s32, s32, s32, s32, s16);
    void fn_005e6d80(s32, s32, s32, s32, s32, s32, s16, s32, s32);
}

u32 show_progress_bar(char *message, s32 step, s32 total)
{
    if (is_display_disabled != 0) {
        return 0;
    }
    pump_messages();
    if (message == 0) {
        return 0;
    }
    if (step == 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->flip_screen_once();
    }
    draw_panel(100, 555, 790, 590, 48, grey_colour, 0);
    if (total > 0 && step <= total) {
        here::fn_005e6d80(120, 565, 250, 580, 12, 1, light_grey_colour, (s32)message, -1);
        draw_panel(270, 565, 770, 580, 96, grey_colour, 0);
        here::fn_005e3b50(272, 567, step * 496 / total + 272, 578, 4, navy_colour);
    } else {
        here::fn_005e6d80(120, 565, 770, 580, 12, 1, light_grey_colour, (s32)message, -1);
    }
    present_screen_area(100, 555, 790, 590);
    return 1;
}

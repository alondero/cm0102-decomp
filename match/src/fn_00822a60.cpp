#include "game.h"

u32 open_take_control_screen(u32 argument)
{
    u32 result = screens.open_page((u32)draw_take_control_confirm, (char *)(u32)run_take_control_input, 0, 0, 0);
    if (result) {
        result = screens.set_page_value(0, argument, 0);
    }
    return result;
}

#include "game.h"

u32 open_manager_status_screen()
{
    s32 result = screens.open_page((u32)draw_manager_status, (char *)(u32)run_manager_status_input, 0, 0, 0);
    if (result != 0) {
        screens.set_page_value(0, 0, 0);
        screens.set_page_value(1, 0, 0);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, 0, 0);
        result = screens.set_page_value(4, 0, 0);
    }
    return result;
}

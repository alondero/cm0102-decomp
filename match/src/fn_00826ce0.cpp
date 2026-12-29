#include "game.h"

u32 open_disk_full_screen_setup(u32 argument)
{
    u32 result = screens.open_page((u32)draw_out_of_memory, (char *)(u32)run_error_screen_input_setup, *(u32 *)&g_00dd7118, 0, 0);
    if (result) {
        result = screens.set_page_value(0, argument, 0);
    }
    return result;
}

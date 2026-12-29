#include "game.h"

u32 open_hall_of_fame_screen()
{
    u32 result = screens.open_page((u32)draw_hall_of_fame, (char *)(u32)run_hall_of_fame_input, 0, 0, 0);
    if (result) {
        screens.set_page_value(0, 0, 0);
        screens.set_page_value(1, 0, 0);
        result = screens.set_page_value(2, 0, 0);
    }
    return result;
}

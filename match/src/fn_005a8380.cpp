#include "game.h"

u32 open_discipline_screen(Person *argument)
{
    u32 result = screens.open_page((u32)draw_discipline_page, (char *)(u32)handle_discipline_pick, 1, (char *)(u32)do_nothing_finland_awards, 0);
    if (result) {
        u32 value = *(u32 *)argument;
        screens.set_page_value(0, value, 0);
        screens.set_page_value(1, 1, 0);
        result = screens.set_page_value(3, 0, 0);
    }
    return result;
}

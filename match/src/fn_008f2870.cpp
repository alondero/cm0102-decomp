#include "game.h"

u32 open_remove_exchange_screen(u32 first, Person *second)
{
    u32 result = screens.open_page((u32)draw_remove_exchange_screen, (char *)(u32)click_remove_exchange_screen, 1, 0, 0);
    if (result) {
        screens.set_page_value(0, first, 0);
        result = screens.set_page_value(1, (s32)second, 0);
    }
    return result;
}

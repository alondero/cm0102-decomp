#include "game.h"

u32 open_list_confirm_screen(Person *first, u32 second)
{
    u32 result = screens.open_page((u32)draw_list_confirm_screen, (char *)(u32)click_list_confirm_screen, 1, 0, 0);
    if (result) {
        screens.set_page_value(0, (s32)first, 0);
        result = screens.set_page_value(1, second, 0);
    }
    return result;
}

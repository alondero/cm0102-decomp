#include "game.h"

void open_offer_confirm_screen(u32 first, u32 second, u32 third)
{
    u64 result = screens.open_page((u32)draw_offer_confirm_screen, (char *)(u32)click_offer_confirm_screen, 1, 0, 0);
    if ((u32)result) {
        screens.set_page_value(0, first, 0);
        screens.set_page_value(1, second, 0);
        result = screens.set_page_value(2, third, 0);
    }
    result;
}

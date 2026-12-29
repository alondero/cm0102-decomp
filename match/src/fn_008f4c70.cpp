#include "game.h"

u32 open_take_control_screen_transfer_screens(u32 argument)
{
    u32 result = screens.open_page((u32)draw_withdraw_bid_screen, (char *)(u32)click_withdraw_bid_screen, 1, 0, 0);
    if (result) {
        result = screens.set_page_value(0, argument, 0);
    }
    return result;
}

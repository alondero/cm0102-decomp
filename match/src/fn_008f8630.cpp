#include "game.h"

u32 open_terminate_contract_page_transfer_screens(Person *argument)
{
    u32 result = screens.open_page((u32)draw_release_confirm_screen, (char *)(u32)click_release_confirm_screen, 1, 0, 0);
    if (result) {
        result = screens.set_page_value(0, (s32)argument, 0);
    }
    return result;
}

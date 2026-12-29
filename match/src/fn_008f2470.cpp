#include "game.h"

u32 open_offer_changed_screen(TransferOffer *first, Person *second)
{
    u32 result = screens.open_page((u32)draw_offer_changed_screen, (char *)(u32)on_okay_click_2, 1, 0, 0);
    if (result) {
        screens.set_page_value(0, (s32)first, 0);
        result = screens.set_page_value(1, (s32)second, 0);
    }
    return result;
}

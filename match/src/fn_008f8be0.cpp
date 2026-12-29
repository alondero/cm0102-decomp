#include "game.h"

void open_trial_offer_screen(Person *argument)
{
    if (!screens.open_page((u32)draw_trial_offer_screen, (char *)(u32)click_trial_offer_screen, 1, 0, 0)) {
        0;
        return;
    }
    screens.set_page_value(0, (s32)argument, 0);
    screens.set_page_value(1, 2, 0);
}

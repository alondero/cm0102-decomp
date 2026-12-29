#include "game.h"

void open_trial_confirm_screen(u32 person, s8 weeks)
{
    if (screens.open_page((u32)draw_loan_confirm_screen, (char *)(u32)click_loan_confirm_screen, 1u, (char *)0u, (char *)0u) != 0u) {
        screens.set_page_value(0, (s32)(s8 *)person, 0);
        screens.set_page_value(1, (s32)(s8 *)(s32)weeks, 0);
        screens.set_page_value(2, (s32)(s8 *)0xffffffffu, 0);
        screens.set_page_value(3, (s32)(s8 *)0xffffffffu, 0);
        screens.set_page_value(4, (s32)(s8 *)0xffffffffu, 0);
        screens.set_page_value(5, (s32)(s8 *)0xffffffffu, 0);
        screens.set_page_value(6, (s32)(s8 *)0xffffffffu, 0);
        screens.set_page_value(7, (s32)(s8 *)0, 0);
    }
}

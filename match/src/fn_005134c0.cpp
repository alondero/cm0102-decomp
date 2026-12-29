#include "game.h"

u32 open_uefa_coefficients_screen_cro_a1()
{
    u32 result = screens.open_page((u32)show_web_sites, (char *)(u32)click_uefa_coefficients_screen, 0, 0, 0);
    if (result) {
        screens.set_page_value(0, 0, 0);
        result = screens.set_page_value(1, 0, 0);
    }
    return result;
}

#include "game.h"

u32 open_holiday_screen()
{
    return screens.open_page((u32)draw_holiday_screen, (char *)(u32)holiday_screen_click, 1, 0, 0);
}

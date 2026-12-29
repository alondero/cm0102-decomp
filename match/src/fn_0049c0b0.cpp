#include "game.h"

u32 open_world_rankings_screen()
{
    s32 result = screens.open_page((u32)draw_world_rankings_screen, (char *)(u32)click_world_rankings_screen, 0, (char *)(u32)free_screen_list, 0);
    if (result != 0) {
        screens.set_page_value(0, 0, 0);
        screens.set_page_value(1, 0, 0);
        screens.set_page_value(2, 1, 0);
        result = screens.set_page_value(3, 1, 0);
    }
    return result;
}

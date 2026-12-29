#include "game.h"

void open_apply_confirm_screen(s32 person, s32 news_index)
{
    if (screens.open_page((u32)draw_apply_confirm_screen, (char *)(u32)click_apply_confirm_screen, 1, 0, 0) != 0) {
        screens.set_page_value(0, person, 0);
        screens.set_page_value(1, news_index, 0);
    }
}

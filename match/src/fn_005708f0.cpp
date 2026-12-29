#include "game.h"

void open_apply_confirm_screen_eng_fa_trophy(s32 person, s32 news_index)
{
    if (screens.open_page((u32)draw_apply_confirm_screen_eng_fa_trophy, (char *)(u32)handle_cup_choice_screen, 1, 0, 0) != 0) {
        screens.set_page_value(0, person, 0);
        screens.set_page_value(1, news_index, 0);
    }
}

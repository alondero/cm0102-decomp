#include "game.h"

void open_past_match_screen(s32 club)
{
    if (screens.open_page((u32)draw_past_match_screen, (char *)(u32)click_past_match_screen, 0, (char *)(u32)close_past_match_screen, 0) != 0) {
        screens.set_page_value(0, 0, 0);
        screens.set_page_value(2, 6, 0);
        screens.set_page_value(9, -1, 0);
        screens.set_page_value(10, 3, 0);
        screens.set_page_value(11, -1, 0);
        screens.set_page_value(12, 0, 0);
        screens.set_page_value(13, -1, 0);
        screens.set_page_value(22, 0, 0);
        screens.set_page_value(23, 0, 0);
        screens.set_page_value(24, 0, 0);
        screens.set_page_value(25, 0, 0);
        screens.set_page_value(26, -1, 0);
        screens.set_page_value(27, 0, 0);
        screens.set_page_value(28, 1, 0);
        screens.set_page_value(29, 0, 0);
        screens.set_page_value(30, club, 0);
        screens.set_page_value(31, 0, 0);
        screens.set_page_value(32, 0, 0);
        screens.set_page_value(33, -1, 0);
        screens.set_page_value(34, 0, 0);
        screens.set_page_value(35, -1, 0);
        screens.set_page_value(45, 0, 0);
    }
}

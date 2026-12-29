#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

void open_search_form_screen(s8 tab)
{
    char text[28];
    if (screens.open_page((u32)draw_search_form_page, (char *)(u32)handle_search_form_pick, 0, (char *)(u32)clear_search_engines, 0) != 0) {
        screens.set_page_value(0, tab, 0);
        memset((s32 *)text, 32, 25);
        text[25] = 0;
        screens.set_page_value(1, (u32)text, 1);
        *(s8 *)screens.get_page_value(1) = 0;
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, 1, 0);
        screens.set_page_value(4, 0, 0);
        screens.set_page_value(5, 0, 0);
        screens.set_page_value(6, 0, 0);
        screens.set_page_value(7, (u32)text, 1);
        *(s8 *)screens.get_page_value(7) = 0;
        screens.set_page_value(8, 0, 0);
        screens.set_page_value(9, 1, 0);
        screens.set_page_value(10, 0, 0);
        screens.set_page_value(11, 0, 0);
        screens.set_page_value(12, 0, 0);
        screens.set_page_value(13, (u32)text, 1);
        *(s8 *)screens.get_page_value(13) = 0;
        screens.set_page_value(14, 0, 0);
        screens.set_page_value(15, 1, 0);
        screens.set_page_value(16, 0, 0);
        screens.set_page_value(17, 0, 0);
        screens.set_page_value(18, 0, 0);
        screens.set_page_value(19, (u32)text, 1);
        *(s8 *)screens.get_page_value(19) = 0;
        screens.set_page_value(20, 0, 0);
        screens.set_page_value(21, 1, 0);
        screens.set_page_value(22, 0, 0);
        screens.set_page_value(23, 0, 0);
        screens.set_page_value(24, 0, 0);
        screens.set_page_value(25, 1, 0);
    }
}

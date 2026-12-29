#include "game.h"

u32 open_squad_change_screen(Person *person, s8 squad_type, s32 is_adding)
{
    s32 result = screens.open_page((u32)draw_squad_change_screen, (char *)(u32)run_squad_change_click, 1, 0, 0);
    if (result != 0) {
        screens.set_page_value(0, (s32)person, 0);
        screens.set_page_value(1, squad_type, 0);
        screens.set_page_value(2, is_adding, 0);
        result = screens.set_page_value(3, -1, 0);
    }
    return result;
}

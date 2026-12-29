#include "game.h"

void free_screen_list()
{
    s32 page_value = screens.get_page_value(0);
    if (page_value != 0) {
        free_memory(page_value);
        screens.set_page_value(0, 0, 0);
        screens.set_page_value(1, 0, 0);
    }
}

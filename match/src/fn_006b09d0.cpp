#include "game.h"

void free_screen_list_manager_screens()
{
    s32 page_value = screens.get_page_value(1);
    if (page_value != 0) {
        free_memory(page_value);
        screens.set_page_value(1, 0, 0);
        screens.set_page_value(2, 0, 0);
    }
}

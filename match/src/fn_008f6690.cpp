#include "game.h"

void free_screen_list_transfer_screens()
{
    s32 page_value = screens.get_page_value(4);
    if (page_value != 0) {
        free_memory(page_value);
        screens.set_page_value(4, 0, 0);
        screens.set_page_value(5, 0, 0);
    }
}

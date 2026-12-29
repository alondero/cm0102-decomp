#include "game.h"

void free_history_records()
{
    if (screens.get_page_value(9) != 0) {
        free_memory(screens.get_page_value(9));
        screens.set_page_value(9, 0, 0);
        screens.set_page_value(10, 0, 0);
    }
}

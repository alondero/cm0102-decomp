#include "game.h"

void free_history_records_nir_charity()
{
    if (screens.get_page_value(2) != 0) {
        free_memory(screens.get_page_value(2));
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, 0, 0);
    }
}

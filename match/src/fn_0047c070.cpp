#include "game.h"

void free_squad_registration()
{
    if (screens.get_page_value(17) != 0) {
        free_memory(screens.get_page_value(17));
        screens.set_page_value(17, 0, 0);
    }
}

#include "game.h"

void close_history_index()
{
    char *page_value;
    page_value = (char *)screens.get_page_value(1);
    if (page_value != 0) {
        delete_object((s32)page_value);
    }
    screens.set_page_value(1, 0, 0);
    screens.set_page_value(2, 0, 0);
}

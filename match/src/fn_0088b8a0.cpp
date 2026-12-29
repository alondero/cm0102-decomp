#include "game.h"

void free_person_screen_data()
{
    CompScreens *history_list;
    history_list = (CompScreens *)screens.get_page_value(3);
    s32 injury_data = screens.get_page_value(6);
    if (history_list != 0) {
        history_list->delete_all_items();
        delete_object((s32)history_list);
        screens.set_page_value(3, 0, 0);
    }
    if (injury_data != 0) {
        free_memory(injury_data);
        screens.set_page_value(6, 0, 0);
    }
}

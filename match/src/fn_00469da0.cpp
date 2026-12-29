#include "game.h"

void free_club_page_data()
{
    CompScreens *list;
    char *second_item;
    char *first_item;
    first_item = (char *)screens.get_page_value(2);
    second_item = (char *)screens.get_page_value(3);
    list = (CompScreens *)screens.get_page_value(13);
    s32 page_value = screens.get_page_value(21);
    if (first_item != 0) {
        delete_object((s32)first_item);
        screens.set_page_value(2, 0, 0);
    }
    if (second_item != 0) {
        delete_object((s32)second_item);
        screens.set_page_value(3, 0, 0);
    }
    if (list != 0) {
        list->delete_all_items();
        delete_object((s32)list);
        screens.set_page_value(13, 0, 0);
    }
    if (page_value != 0) {
        free_memory(page_value);
        screens.set_page_value(21, 0, 0);
        screens.set_page_value(22, 0, 0);
    }
}

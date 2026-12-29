#include "game.h"

void close_competition_screen()
{
    CompScreens *page_value;
    CompScreens *page_value_2;
    CompScreens *page_value_3;
    if (screens.get_page_value(5) != 0) {
        page_value_3 = (CompScreens *)screens.get_page_value(5);
        if (page_value_3 != 0) {
            page_value_3->delete_all_items();
            delete_object((s32)page_value_3);
        }
        screens.set_page_value(5, 0, 0);
    }
    if (screens.get_page_value(14) != 0) {
        page_value_2 = (CompScreens *)screens.get_page_value(14);
        if (page_value_2 != 0) {
            page_value_2->delete_all_items();
            delete_object((s32)page_value_2);
        }
        screens.set_page_value(14, 0, 0);
    }
    if (screens.get_page_value(23) != 0) {
        page_value = (CompScreens *)screens.get_page_value(23);
        if (page_value != 0) {
            page_value->delete_all_items();
            delete_object((s32)page_value);
        }
        screens.set_page_value(23, 0, 0);
    }
    if (screens.get_page_value(26) != 0) {
        free_memory(screens.get_page_value(26));
        screens.set_page_value(26, 0, 0);
        screens.set_page_value(27, 0, 0);
    }
    if (screens.get_page_value(36) != 0) {
        free_memory(screens.get_page_value(36));
        screens.set_page_value(36, 0, 0);
        screens.set_page_value(37, 0, 0);
    }
    if (screens.get_page_value(31) != 0) {
        free_memory(screens.get_page_value(31));
        screens.set_page_value(31, 0, 0);
        screens.set_page_value(32, 0, 0);
    }
}

#include "game.h"

void free_club_history()
{
    CompScreens *fourth_list;
    CompScreens *third_list;
    CompScreens *second_list;
    CompScreens *first_list;
    if (screens.get_page_value(25) != 0) {
        first_list = (CompScreens *)screens.get_page_value(25);
        if (first_list != 0) {
            first_list->delete_all_items();
            delete_object((s32)first_list);
        }
        screens.set_page_value(25, 0, 0);
    }
    if (screens.get_page_value(26) != 0) {
        second_list = (CompScreens *)screens.get_page_value(26);
        if (second_list != 0) {
            second_list->delete_all_items();
            delete_object((s32)second_list);
        }
        screens.set_page_value(26, 0, 0);
    }
    if (screens.get_page_value(27) != 0) {
        third_list = (CompScreens *)screens.get_page_value(27);
        if (third_list != 0) {
            third_list->delete_all_items();
            delete_object((s32)third_list);
        }
        screens.set_page_value(27, 0, 0);
    }
    if (screens.get_page_value(28) != 0) {
        fourth_list = (CompScreens *)screens.get_page_value(28);
        if (fourth_list != 0) {
            fourth_list->delete_all_items();
            delete_object((s32)fourth_list);
        }
        screens.set_page_value(28, 0, 0);
    }
    if (screens.get_page_value(5) != 0) {
        free_memory(screens.get_page_value(5));
        screens.set_page_value(5, 0, 0);
        screens.set_page_value(6, 0, 0);
    }
}

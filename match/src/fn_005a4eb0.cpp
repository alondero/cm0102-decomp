#include "game.h"

void clear_search_engines()
{
    SearchEng *page_value;
    SearchEng *page_value_2;
    SearchEng *page_value_3;
    SearchEng *page_value_4;
    if (screens.get_page_value(2) != 0) {
        page_value_4 = (SearchEng *)screens.get_page_value(2);
        if (page_value_4 != 0) {
            page_value_4->destroy_search_engine();
            delete_object((s32)page_value_4);
        }
        screens.set_page_value(2, 0, 0);
    }
    if (screens.get_page_value(8) != 0) {
        page_value_3 = (SearchEng *)screens.get_page_value(8);
        if (page_value_3 != 0) {
            page_value_3->destroy_search_engine();
            delete_object((s32)page_value_3);
        }
        screens.set_page_value(8, 0, 0);
    }
    if (screens.get_page_value(14) != 0) {
        page_value_2 = (SearchEng *)screens.get_page_value(14);
        if (page_value_2 != 0) {
            page_value_2->destroy_search_engine();
            delete_object((s32)page_value_2);
        }
        screens.set_page_value(14, 0, 0);
    }
    if (screens.get_page_value(20) != 0) {
        page_value = (SearchEng *)screens.get_page_value(20);
        if (page_value != 0) {
            page_value->destroy_search_engine();
            delete_object((s32)page_value);
        }
        screens.set_page_value(20, 0, 0);
    }
}

#include "game.h"
struct T {
    void do_nothing();  // fn_005a53c0
};

void release_offer_page()
{
    TrainingScreens *page_value;
    page_value = (TrainingScreens *)screens.get_page_value(2);
    if (page_value != 0) {
        ((T *)page_value)->do_nothing();
        delete_object((s32)page_value);
        screens.set_page_value(2, 0, 0);
    }
}

#include "game.h"
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void do_nothing();  // fn_005a53c0

void free_friendly_dates()
{
    CompScreens *fixtures;
    if (screens.get_page_value(2) != 0) {
        s32 dates = screens.get_page_value(2);
        if (dates != 0) {
            fn_009462bb(dates, 8, *(s32 *)(dates - 4), (u32)do_nothing);
            delete_object(dates - 4);
        }
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, 0, 0);
    }
    if (screens.get_page_value(6) != 0) {
        fixtures = (CompScreens *)screens.get_page_value(6);
        if (fixtures != 0) {
            fixtures->delete_all_items();
            delete_object((s32)fixtures);
        }
        screens.set_page_value(6, 0, 0);
    }
}

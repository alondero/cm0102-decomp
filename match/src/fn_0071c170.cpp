#include "game.h"
struct T {
    void do_nothing_finland_awards();  // fn_005a8f60
};

void close_past_match_screen()
{
    ClubScreens *stats;
    ClubScreens *popup;
    char *report;
    if (screens.get_page_value(45) != 0) {
        report = (char *)screens.get_page_value(45);
        if (report != 0) {
            ((T *)report)->do_nothing_finland_awards();
            delete_object((s32)report);
        }
        screens.set_page_value(45, 0, 0);
    }
    if (screens.get_page_value(29) != 0) {
        popup = (ClubScreens *)screens.get_page_value(29);
        if (popup != 0) {
            popup->destroy_pages();
            delete_object((s32)popup);
        }
        screens.set_page_value(29, 0, 0);
    }
    if (screens.get_page_value(31) != 0) {
        delete_object(screens.get_page_value(31));
        screens.set_page_value(31, 0, 0);
    }
    if (screens.get_page_value(32) != 0) {
        stats = (ClubScreens *)screens.get_page_value(32);
        if (stats != 0) {
            stats->destroy_pages();
            delete_object((s32)stats);
        }
        screens.set_page_value(32, 0, 0);
    }
}

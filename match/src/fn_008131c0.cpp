#include "game.h"
struct T {
    void fn_00813140();
};

void close_search_screen()
{
    SearchEditSession *session;
    session = (SearchEditSession *)screens.get_page_value(0);
    if (session != 0) {
        session->store_search_session();
        ((T *)session)->fn_00813140();
        delete_object((s32)session);
        screens.set_page_value(0, 0, 0);
        ((ScoutManager *)*(s32 *)&scout_manager)->set_search_session(0, 0);
    }
}

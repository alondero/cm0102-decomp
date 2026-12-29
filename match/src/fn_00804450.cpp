#include "game.h"

s32 SearchEditSession::store_search_session()
{
    PlayerSearch *search;
    ((ScoutManager *)*(s32 *)&scout_manager)->set_manager_flag(this->field_0, 0);
    s8 i = 0;
    search = (PlayerSearch *)((s32)this + 1);
    do {
        ((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(i, 0)->copy_search(search);
        i++;
        search = (PlayerSearch *)((s32)search + 688);
    } while (i < 10);
    return 1;
}

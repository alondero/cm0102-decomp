#include "game.h"

u32 SearchEditSession::refresh_search_people()
{
    ScoutManager *early_1;
    s8 i = 0;
    s32 base = (s32)this + 0x1b0e;
    do {
        early_1 = (ScoutManager *)*(s32 *)&scout_manager;
        if (early_1->get_scout_search(i, 0)->search_type == 4) {
            ((PlayerSearch *)(base + i * 688 - 0x1b0d))->assign_scout(((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(i, 0)->get_scout());
            ((PlayerSearch *)(base + i * 688))->assign_scout(((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(i, 0)->get_scout());
        }
        i++;
    } while (i < 10);
    return 1;
}

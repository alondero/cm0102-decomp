#include "game.h"

void ScoutManager::reset_manager_searches(Person *record)
{
    u32 self = (u32)this;
    PlayerSearch *entry;
    for (s8 i = 0; i < 10; ++i) {
        entry = ((ScoutManager *)self)->get_scout_search(i, record);
        entry->clear_results(1);
    }
    1;
}

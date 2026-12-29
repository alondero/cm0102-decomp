#include "game.h"

void ScoutManager::reset_manager_searches(Person *record)
{
    ScoutManager *self = this;
    PlayerSearch *entry;
    for (s8 i = 0; i < 10; ++i) {
        entry = self->get_scout_search(i, record);
        entry->clear_results(1);
    }
    1;
}

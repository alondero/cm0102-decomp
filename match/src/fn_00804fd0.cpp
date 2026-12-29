#include "game.h"

void SearchEng::destroy_search_engine()
{
    SearchEng *self = this;
    u32 value = self->results;
    if (value) {
        free_memory(value);
        return;
    }
    0;
}

#include "game.h"

void SearchEng::destroy_search_engine()
{
    u32 self = (u32)this;
    u32 value = *(u32 *)(self + 0x34);
    if (value) {
        free_memory(value);
        return;
    }
    0;
}

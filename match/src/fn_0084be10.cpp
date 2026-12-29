#include "game.h"

void SimulatedStats::free_groups()
{
    u32 self = (u32)this;
    char *value;
    value = (char *)*(u32 *)(self + 4);
    if (value) {
        free_memory((s32)value);
        return;
    }
    0;
}

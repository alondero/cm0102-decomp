#include "game.h"

void SimulatedStats::free_groups()
{
    SimulatedStats *self = this;
    char *value;
    value = self->groups;
    if (value) {
        free_memory((s32)value);
        return;
    }
    0;
}

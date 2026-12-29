#include "game.h"

void UefaSeeding::free_groups()
{
    UefaSeeding *self = this;
    char *value;
    value = self->shortlist_clubs;
    if (value) {
        free_memory((s32)value);
        return;
    }
    0;
}

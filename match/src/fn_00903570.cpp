#include "game.h"

void UefaSeeding::free_groups()
{
    u32 self = (u32)this;
    char *value;
    value = (char *)*(u32 *)(self + 0x43b);
    if (value) {
        free_memory((s32)value);
        return;
    }
    0;
}

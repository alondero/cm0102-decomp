#include "game.h"

Club *Fine::clear_fine_flag(Club *entry)
{
    Fine *self = this;
    char *base;
    if (entry != 0) {
        base = self->field_8;
        u32 index = entry->id;
        *(u8 *)((u32)base + index) = 0;
    }
    return entry;
}

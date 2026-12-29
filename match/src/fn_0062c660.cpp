#include "game.h"

void Injury::set_injury_record_level(Person *entry, u32 value)
{
    Injury *self = this;
    char *base;
    u32 index = entry->id;
    base = self->field_0;
    *(u8 *)((u32)base + index * 31u + 0x1eu) = (u8)value;
    base;
}

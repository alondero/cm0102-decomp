#include "game.h"

void Injury::set_injury_record_level(Person *entry, u32 value)
{
    u32 self = (u32)this;
    char *base;
    u32 index = *(u32 *)entry;
    base = (char *)*(u32 *)self;
    *(u8 *)((u32)base + index * 31u + 0x1eu) = (u8)value;
    base;
}

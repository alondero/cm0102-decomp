#include "game.h"

s16 read_word(Club *self)
{
    u8 *address;
    u32 offset = *(u32 *)self->name;
    u32 base = *(u32 *)self;
    address = (u8 *)(base + offset);
    *(u32 *)self->name = offset + 2u;
    u32 high = *address;
    u32 low = address[1];
    return high << 8 | low;
}

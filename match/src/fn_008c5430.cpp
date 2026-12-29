#include "game.h"

u32 TransferManager::clear_person_bit_six(Person *entry)
{
    TransferManager *self = this;
    char *base;
    u32 index = entry->id;
    base = self->person_flags;
    u32 address = (u32)base + index * 8u;
    u8 value = *(u8 *)address;
    *(u8 *)address = value & 0xbfu;
    return address;
}

#include "game.h"

u32 TransferManager::clear_person_bit_six(Person *entry)
{
    u32 self = (u32)this;
    char *base;
    u32 index = *(u32 *)entry;
    base = (char *)*(u32 *)(self + 0x86eu);
    u32 address = (u32)base + index * 8u;
    u8 value = *(u8 *)address;
    *(u8 *)address = value & 0xbfu;
    return address;
}

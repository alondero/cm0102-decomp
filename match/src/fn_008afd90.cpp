#include "game.h"

u32 TeamAward::clear_entries()
{
    TeamAward *self = this;
    u32 address = (u32)self + 0x52u;
    for (u32 i = 0; i < 20u; ++i) {
        *(u32 *)(address - 4u) = 0xffffffffu;
        *(u32 *)address = 0xffffffffu;
        *(u32 *)(address + 4u) = 0xffffffffu;
        *(u32 *)(address + 8u) = 0xffffffffu;
        *(u32 *)(address + 12u) = 0xffffffffu;
        *(u32 *)(address + 17u) = 0;
        address += 25u;
    }
    self->field_252 = 0;
    return address;
}

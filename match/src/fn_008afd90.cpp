#include "game.h"

u32 TeamAward::clear_entries()
{
    u32 self = (u32)this;
    u32 address = self + 0x52u;
    for (u32 i = 0; i < 20u; ++i) {
        *(u32 *)(address - 4u) = 0xffffffffu;
        *(u32 *)address = 0xffffffffu;
        *(u32 *)(address + 4u) = 0xffffffffu;
        *(u32 *)(address + 8u) = 0xffffffffu;
        *(u32 *)(address + 12u) = 0xffffffffu;
        *(u32 *)(address + 17u) = 0;
        address += 25u;
    }
    *(u8 *)(self + 0x252u) = 0;
    return address;
}

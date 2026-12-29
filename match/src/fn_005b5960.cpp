#include "game.h"

u32 Formation::reset_slot_people()
{
    u32 self = (u32)this;
    for (s16 i = 0; i < 11u; ++i) {
        u32 address = self + 0x5b4u + i;
        u8 value = *(u8 *)address;
        if ((value & 4u) != 0 && (value & 8u) != 0) {
            *(u8 *)address = 2;
        }
        *(u32 *)(self + 0x5bfu + i * 4u) = 0xffffffffu;
    }
    return 1;
}

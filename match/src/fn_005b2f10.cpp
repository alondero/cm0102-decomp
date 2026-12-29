#include "game.h"

u8 Formation::find_slot_of_player(s16 value)
{
    u32 self = (u32)this;
    for (u32 i = 0; (s32)i < 11; ++i) {
        if (*(u16 *)(self + 0x12du + i * 2u) == (u16)value) {
            return i;
        }
    }
    return 0xffu;
}

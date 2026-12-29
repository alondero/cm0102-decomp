#include "game.h"

u8 Formation::find_slot_of_player(s16 value)
{
    Formation *self = this;
    for (u32 i = 0; (s32)i < 11; ++i) {
        if ((u16)self->slot_positions[i] == (u16)value) {
            return i;
        }
    }
    return 0xffu;
}

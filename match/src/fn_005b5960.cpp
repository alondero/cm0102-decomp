#include "game.h"

u32 Formation::reset_slot_people()
{
    Formation *self = this;
    for (s16 i = 0; i < 11u; ++i) {
        u32 address = (s32)&self->field_5b4 + i;
        u8 value = *(u8 *)address;
        if ((value & 4u) != 0 && (value & 8u) != 0) {
            *(u8 *)address = 2;
        }
        self->field_5bf[i] = 0xffffffffu;
    }
    return 1;
}

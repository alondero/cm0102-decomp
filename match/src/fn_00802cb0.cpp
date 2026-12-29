#include "game.h"

u32 Scrman::claim_progress_slot(u32 selector, u32 destination)
{
    Scrman *self = this;
    u8 byte = (u8)selector;
    *(u8 *)destination = byte;
    if (byte != 0xff) {
        s32 row = self->current_seat;
        u32 index = (u32)(row * 10 + (s32)(s8)byte);
        self->field_26250a[index] = 1;
        return index;
    }
    return destination;
}

#include "game.h"

u32 Scrman::release_progress_slot(u32 selector)
{
    Scrman *self = this;
    u32 row = (u32)(s32)self->current_seat;
    u32 column = (u32)(s32)(s8)selector;
    u32 index = row * 10u + column;
    self->field_26250a[index] = 0;
    return index;
}

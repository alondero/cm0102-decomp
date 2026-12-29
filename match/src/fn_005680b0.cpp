#include "game.h"

u32 Display::set_current_slot_values(u32 first, u32 second)
{
    Display *self = this;
    u32 index = (u32)(s32)self->field_382a * 768u;
    *(u16 *)((u32)self + index + 0x7f6) = (u16)first;
    index = (u32)(s32)self->field_382a * 768u;
    *(u32 *)((u32)self + index + 0x7f8) = second;
    return index;
}

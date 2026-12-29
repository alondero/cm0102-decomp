#include "game.h"

u32 Scrman::get_progress_value(u32 argument)
{
    Scrman *self = this;
    SpaCup *receiver;
    if ((u8)argument == 0xffu) {
        return 0;
    }
    u32 index = (u32)(s32)(s16)self->current_seat;
    if (!*(u16 *)((u32)self + index * 768u + 0x7d4u)) {
        receiver = sound_manager;
        if (!receiver) {
            return 0;
        }
        return receiver->is_sound_playing(argument);
    }
    return self->field_26250a[index * 10u + (u32)(s32)(s8)argument];
}

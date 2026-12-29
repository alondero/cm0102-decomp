#include "game.h"

u32 Scrman::get_progress_value(u32 argument)
{
    u32 self = (u32)this;
    SpaCup *receiver;
    if ((u8)argument == 0xffu) {
        return 0;
    }
    u32 index = (u32)(s32)(s16)*(u16 *)(self + 0x382au);
    if (!*(u16 *)(self + index * 768u + 0x7d4u)) {
        receiver = sound_manager;
        if (!receiver) {
            return 0;
        }
        return receiver->is_sound_playing(argument);
    }
    return *(u32 *)(self + (index * 10u + (u32)(s32)(s8)argument) * 4u + 0x26250au);
}

#include "game.h"

u32 Scrman::is_sender_ready(s16 arg)
{
    Scrman *self = this;
    for (s16 i = 0; (s32)i < 16; ++i) {
        s16 value = self->page_depths[i];
        if (value > 0) {
            u32 address = (u32)self + i * 0x300u;
            if (*(u16 *)(address + 0x7d4u) == (u16)arg && *(u32 *)(address + 0x7f2u) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
